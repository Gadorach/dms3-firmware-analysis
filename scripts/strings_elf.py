import sys, re, math, struct
from elftools.elf.elffile import ELFFile
from collections import Counter

path = sys.argv[1]
with open(path, 'rb') as f:
    e = ELFFile(f)
    for name in ['.text', '.data', '.sdata']:
        s = e.get_section_by_name(name)
        d = s.data()
        print(f'\n=== {name} addr={s["sh_addr"]:08x} off={s["sh_offset"]:08x} size={len(d):x} ===')
        ss = [(m.start(), m.group().decode('ascii', 'replace')) for m in re.finditer(rb'[ -~]{4,}', d)]
        for off, st in ss:
            print(f'{s["sh_addr"]+off:08x} (+{off:05x}): {st}')
        # entropy in 256-byte windows
        if name == '.data':
            print('\nEntropy / nonzero map (4KB blocks):')
            for off in range(0, len(d), 0x1000):
                blk = d[off:off+0x1000]
                c = Counter(blk); n = len(blk)
                ent = -sum((v/n)*math.log2(v/n) for v in c.values())
                zeros = blk.count(0)
                print(f'{off:06x}: ent={ent:.3f} zero={zeros:4d}/{n} first={blk[:16].hex()}')
