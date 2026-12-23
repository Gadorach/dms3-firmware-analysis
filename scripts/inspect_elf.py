import sys
from elftools.elf.elffile import ELFFile

path = sys.argv[1]
with open(path, 'rb') as f:
    e = ELFFile(f)
    print('Header:', e.header)
    print('\nProgram headers:')
    for p in e.iter_segments():
        print(p.header)
    print('\nSections:')
    for s in e.iter_sections():
        print(f"{s.name:24s} addr={s['sh_addr']:08x} off={s['sh_offset']:08x} size={s['sh_size']:08x} type={s['sh_type']:10s} flags={s['sh_flags']:#x}")
    print('\nSymbols:')
    symtab = e.get_section_by_name('.symtab')
    if symtab:
        for sym in symtab.iter_symbols():
            if sym.name or (sym['st_info']['type'] == 'STT_FUNC' and sym['st_value']):
                print(f"{sym['st_value']:08x} size={sym['st_size']:6d} {sym['st_info']['type']:10s} {sym['st_info']['bind']:8s} {sym.name}")
    else:
        print('No .symtab')
