import re
t = open(r'C:\dms3-analysis\DMS3.vhd', encoding='latin1').read()
start = t.index('case scex_counter is')
seg = t[start:t.index('process(clk, reset_n) is', start)]
bits = {}
for m in re.finditer(r'when "([01]{6})" => scex_bit <= \'([01])\';', seg):
    bits[int(m.group(1), 2)] = int(m.group(2))
print('explicit bits:', len(bits))
for reg, name in ((0, 'JAP'), (1, 'USA'), (2, 'EUR')):
    b = []
    for i in range(62):
        v = bits.get(i, 0)
        if i == 54:
            v = 1 if reg in (0, 1) else 0
        if i == 55:
            v = 0 if reg == 0 else 1
        b.append(str(v))
    s = ''.join(b)
    print(name, 'msb-first', s, 'lsb-first', s[::-1])
