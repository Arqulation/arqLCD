#!/usr/bin/env python3
# Makes src/games/games.inc, the list of games, from MAME's mame/handheld/hh_sm510.cpp and rzone.cpp:
#   tools/games.py path/to/hh_sm510.cpp path/to/rzone.cpp > src/games/games.inc
# It takes the data only: names, files, checksums, which chip, how the buttons, piezo and screens are wired.
import re
import sys

source = ''

ROLES = {
    'JOYSTICK_UP': 'UP', 'JOYSTICK_DOWN': 'DOWN', 'JOYSTICK_LEFT': 'LEFT', 'JOYSTICK_RIGHT': 'RIGHT',
    'JOYSTICKLEFT_UP': 'UP', 'JOYSTICKLEFT_DOWN': 'DOWN', 'JOYSTICKLEFT_LEFT': 'LEFT', 'JOYSTICKLEFT_RIGHT': 'RIGHT',
    'JOYSTICKRIGHT_UP': 'UP_2', 'JOYSTICKRIGHT_DOWN': 'DOWN_2', 'JOYSTICKRIGHT_LEFT': 'LEFT_2', 'JOYSTICKRIGHT_RIGHT': 'RIGHT_2',
    'START1': 'GAME_A', 'START2': 'GAME_B', 'SELECT': 'SELECT', 'SERVICE2': 'ALARM', 'START': 'START', 'POWER_ON': 'POWER_ON',
    'POWER_OFF': 'POWER_OFF', 'VOLUME_DOWN': 'SOUND', 'SERVICE1': 'RESET', 'SERVICE3': 'HOUR', 'SERVICE4': 'MINUTE', 'KEYPAD': 'KEY',
}
ROLES.update({'BUTTON%d' % i: 'BUTTON_%d' % i for i in range(1, 9)})
NAMES = {
    'UP': 'Up', 'DOWN': 'Down', 'LEFT': 'Left', 'RIGHT': 'Right', 'UP_2': 'Right Side Up', 'DOWN_2': 'Right Side Down',
    'LEFT_2': 'Right Side Left', 'RIGHT_2': 'Right Side Right', 'GAME_A': 'Game A', 'GAME_B': 'Game B', 'SELECT': 'Select',
    'ALARM': 'Alarm', 'START': 'Start', 'POWER_OFF': 'Power Off', 'POWER_ON': 'Power On', 'SOUND': 'Sound', 'RESET': 'ACL (Reset)', 'HOUR': 'Hour', 'MINUTE': 'Minute',
}
KEYS = {
    'ENTER': '\\r', 'BACKSPACE': '\\b', 'DEL': '\\b', 'SPACE': ' ', 'PLUS_PAD': '+', 'MINUS_PAD': '-', 'MINUS': '-', 'EQUALS': '=',
    'ASTERISK': '*', 'SLASH_PAD': '/', 'SLASH': 'p', 'STOP': '.', 'COMMA': ',', 'DEL_PAD': '.',
}


def text(s):
    out = ''.join(c if ' ' <= c < '\x7f' and c not in '"\\' else ''.join('\\%03o' % b for b in c.encode()) for c in s)
    return '"%s"' % out


def body(kind, name):
    m = re.search(r'%s\(\s*%s\s*\)(.*?)(?:INPUT_PORTS_END|ROM_END)' % (kind, name), source, re.S)
    return m[1]


def ports(name):
    """{port: [(mask, default, what, the rest of the line)]}, in the order MAME has them"""
    found, at = {}, None
    for line in body('INPUT_PORTS_START', name).splitlines():
        line, _, note = line.strip().partition(' //')
        line = line.strip()
        # (the driver's notes name some buttons better than "Button 1")
        if 'IPT_BUTTON' in line and 'PORT_NAME' not in line and re.fullmatch(r'\s*([A-Za-z][A-Za-z /]{2,18}|[A-Z])', note):
            line += ' PORT_NAME("%s")' % (note.strip()[0].upper() + note.strip()[1:])
        if m := re.match(r'PORT_INCLUDE\(\s*(\w+)', line):
            for k, v in ports(m[1]).items():
                found[k] = list(v)
        elif m := re.match(r'PORT_(START|MODIFY)\("([^"]+)"\)', line):
            at = found.setdefault(m[2], [])
        elif m := re.match(r'PORT_(BIT|CONFNAME)\(\s*(\w+),\s*(\w+),\s*("[^"]*"|\w+)\s*\)(.*)', line):
            mask = int(m[2], 0)
            default = {'IP_ACTIVE_HIGH': 0, 'IP_ACTIVE_LOW': mask}.get(m[3])
            default = int(m[3], 0) if default is None else default
            at[:] = [e for e in at if not e[0] & mask]      # (a changed port's bits replace the old)
            at.append((mask, default, m[4], m[5]))
    return found


def buttons(name):
    found, out = ports(name), []
    rows = sorted(k for k in found if k.startswith('IN.'))
    for port, entries in found.items():
        if port == 'FAKE':
            continue
        line = {'BA': 'HH_BA', 'B': 'HH_B', 'ACL': 'HH_ACL'}.get(port) or port[3:]
        for mask, default, what, rest in entries:
            # (a port of more than eight bits is the R-Zone's, on a shift register: eight to a row)
            row = line if mask < 256 else str(int(line) + 1)
            mask = mask if mask < 256 else mask >> 8
            sources = [(what, rest)]
            condition = re.search(r'PORT_CONDITION\("FAKE", (\w+), NOTEQUALS, 0x00\)', rest)
            if condition:      # (buttons that are apart on the case and one to the chip)
                sources = [(w, r) for m, _, w, r in found['FAKE'] if m & int(condition[1], 0)]
            elif what.startswith('"'):
                out.append((row, mask, 'HH_CHEAT', 0, "0", what.strip('"').replace(' (Cheat)', ''), default != 0))
                continue
            if what == 'IPT_UNUSED':
                continue
            for w, r in sources:
                role = ROLES.get(w[4:])
                if w == 'IPT_DIAL':
                    role = 'DIAL'
                assert role, (name, w)
                role = 'RESET' if port == 'ACL' else role
                label = re.search(r'PORT_NAME\((?:u8)?"([^"]*)"\)', r)
                label = re.sub(r'^P\d (Left Stick/|Right Stick/)?', '', label[1]) if label else NAMES.get(role) or role.replace('_', ' ').capitalize()
                code = re.search(r'PORT_CODE\(KEYCODE_(\w+?)\)', r)
                code = code[1] if code else ''
                key = KEYS.get(code) or (code.lower() if len(code) == 1 else '') or (code[0] if re.fullmatch(r'\d_PAD', code) else '')
                player = re.search(r'PORT_PLAYER\((\d)\)', r)
                # (the dial sets bits and isn't pressed)
                low = bool(default) and not condition
                out.append((row, mask, 'HH_' + role, int(player[1]) - 1 if player else 0, "'%s'" % key if key else '0', label, low))
    return rows, out


CALLS = {
    'sm5a': ('SM5_SM5A', 'SM5_R_DIRECT', 'HH_ON_R1', 'HH_ROWS_ON_R'), 'sm510': ('SM5_SM510', '2', 'HH_ON_R1', 'HH_ROWS_ON_S'),
    'sm511': ('SM5_SM511', '0', 'HH_ON_R1', 'HH_ROWS_ON_S'), 'sm512': ('SM5_SM512', '0', 'HH_ON_R1', 'HH_ROWS_ON_S'),
    'sm530': ('SM5_SM530', '0', 'HH_ON_R1', 'HH_ROWS_ON_S'),
}


def machine(state, config):
    m = re.search(r'^void %s::%s\(machine_config ?& ?config\)\n\{(.*?)^\}' % (state, config), source, re.M | re.S)
    b = re.sub(r'//.*', '', m[1])
    call = re.search(r'(sm\d\w*?)_(common|tiger\w*|dualv|dualh|tripleh)\(config((?:,\s*[\d/ ]+)*)\)', b)
    if console := re.search(r'(SM51\d)\(config, m_maincpu\)', b):      # (an R-Zone cartridge, of one of two kinds)
        size = re.search(r'screen.set_size\((\d+), (\d+)\)', b)
        first = 't1_write_s' in b
        return (['SM5_' + console[1], 'SM5_R_DIRECT' if 'RMASK_DIRECT' in b else '0', 'HH_ON_R1' if first else 'HH_ON_R1_OR_S3',
            'HH_ROWS_RZONE_1' if first else 'HH_ROWS_RZONE_2'], 'HH_ONE', [(int(size[1]), int(size[2]))])
    if not call:
        inner = re.search(r'^\t(\w+)\(config\);', b, re.M)      # (another game's, with another screen)
        chip, shape, sizes = machine(state_of[inner[1]], inner[1]) if inner else (list(CALLS['sm5a']), 'HH_ONE', [])
        size = re.search(r'mcfg_svg_screen\(config, (\d+), (\d+)\)', b)
        return chip, shape, [(int(size[1]), int(size[2]))] if size else sizes
    chip = list(CALLS[call[1]])
    if call[2] == 'tiger':
        chip[1] = 'SM5_R_DIRECT'
    if call[2] == 'tiger2bit':
        chip[2:] = 'HH_ON_R1_S1', 'HH_ROWS_FROM_S2'
    if 'piezo_r2_w' in b:
        chip[2] = 'HH_ON_R2'
    if r := re.search(r'set_r_mask_option\((.*?)\)', b):
        chip[1] = 'SM5_R_DIRECT' if 'DIRECT' in r[1] else r[1]
    numbers = [eval(n) for n in re.findall(r'[\d/]+', call[3])]
    sizes = [(int(numbers[i]), int(numbers[i + 1])) for i in range(0, len(numbers), 2)]
    shape = {'dualv': 'HH_OVER_UNDER', 'dualh': 'HH_SIDE_BY_SIDE', 'tripleh': 'HH_SIDE_BY_SIDE'}.get(call[2], 'HH_ONE')
    return chip, shape, sizes


KINDS = {
    'maincpu': 'HH_PROGRAM', 'maincpu:melody': 'HH_MELODY', 'screen': 'HH_DRAWING_1', 'screen_top': 'HH_DRAWING_1', 'screen_left': 'HH_DRAWING_1',
    'screen_bottom': 'HH_DRAWING_2', 'screen_middle': 'HH_DRAWING_2', 'screen_right': 'HH_DRAWING_2',
}

print('''// Made by tools/games.py from MAME 0.289's hh_sm510.cpp and rzone.cpp (BSD-3-Clause, copyright hap and Henrik Algestam, with
// thanks to Sean Riddle, Igor, Lee Robson and Milan Galcik): the list of its games, not its code. Change the tool, not this file.''')
table, lists = [], {}
for path in sys.argv[1:]:
    source = open(path, encoding='utf8').read()
    state_of = {m[2]: m[1] for m in re.finditer(r'^void (\w+)::(\w+)\(machine_config ?& ?config\)', source, re.M)}
    for m in re.finditer(r'^SYST\(\s*([\d?]+)\s*,\s*(\w+)\s*,\s*(\w+)\s*,\s*\w+\s*,\s*(\w+)\s*,\s*(\w+)\s*,\s*(\w+)\s*,\s*\w+\s*,\s*"([^"]*)",\s*"([^"]*)"', source, re.M):
        year, name, parent, config, inputs, state, maker, title = m.groups()
        chip, shape, sizes = machine(state_of[config], config)
        if inputs not in lists:
            lists[inputs] = buttons(inputs)
            print('\nstatic const struct GameButton buttons_%s[] = {' % inputs)
            for row, mask, role, player, key, label, low in lists[inputs][1]:
                print('\t{ %s, 0x%02x, %s, %d, %s, %d, %s },' % (row, mask, role, low, key, player, text(label)))
            print('\t{ 0 },\n};')
        rows = lists[inputs][0]
        constructor = re.search(r'class %s\b.*?hh_sm510_state\(mconfig, type, tag\)(.*?)\n\t\}' % state, source, re.S)
        fixed = 'HH_NO_LINE'
        if constructor and 'inp_fixed_last();' in constructor[1].split('void ')[0]:
            fixed = str(len(rows) - 1)
        if state == 'tnmarebc_state':
            chip[3] = 'HH_ROWS_S5_S6_TIED'
        files, kind = [], None
        for line in re.search(r'ROM_START\(\s*%s\s*\)(.*?)ROM_END' % name, source, re.S)[1].splitlines():
            if r := re.search(r'ROM_REGION\(\s*\w+,\s*"([^"]+)"', line):
                kind = KINDS.get(r[1])
                if r[1] == 'screen_right' and 'screen_middle' in source[source.index('ROM_START( %s )' % name):][:2500]:
                    kind = 'HH_DRAWING_3'
            elif r := re.search(r'ROM_LOAD\(\s*"([^"]+)",\s*(\w+),\s*(\w+),\s*(?:BAD_DUMP )?CRC\((\w+)\)', line):
                assert int(r[2], 0) == 0
                if kind:
                    files.append((kind, r[1], int(r[3], 0), r[4]))
        print('\nstatic const struct GameFile files_%s[] = {' % name)
        for f in files:
            print('\t{ %s, %s, %d, 0x%s },' % (f[0], text(f[1]), f[2], f[3]))
        print('\t{ 0 },\n};')
        drawings = sum(f[0].startswith('HH_DRAWING') for f in files)
        if drawings != len(sizes):
            assert not drawings, (name, sizes, drawings)
            sizes = []
        table.append('\t{ %s, %s, %s, %s, %s,\n\t\t{ %s, %s }, %s, %d, { %s }, files_%s, buttons_%s },' % (
            text(name), text(parent if parent != '0' else ''), text(title), text(maker), text(year), ', '.join(chip), fixed, shape, len(sizes),
            ', '.join('{ %d, %d }' % s for s in sizes) or '{ 0, 0 }', name, inputs))
print('\nstatic const struct Game games[] = {\n' + '\n'.join(table) + '\n};')
print(len(table), 'games', file=sys.stderr)
