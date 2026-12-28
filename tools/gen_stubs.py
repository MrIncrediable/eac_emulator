#!/usr/bin/env python3
# tools/gen_stubs.py — reads EOSSDKOrig.dll's export table and emits
# the proxy-DLL export table (kExportNames[]) + forwarding stub bodies.
# Usage: python3 gen_stubs.py EOSSDKOrig.dll > exports
import sys, struct, collections

def exports(path):
    d = open(path, 'rb').read()
    e = struct.unpack('<I', d[0x3c:0x40])[0]
    assert d[e:e+4] == b'PE\0\0'
    opt = e + 0x18
    dd = opt + 0x70
    exp_rva, exp_sz = struct.unpack('<II', d[dd:dd+8])
    if not exp_rva:
        return []
    n_names = struct.unpack('<I', d[exp_rva+24:exp_rva+28])[0]
    a_names = struct.unpack('<I', d[exp_rva+32:exp_rva+36])[0]
    a_ords  = struct.unpack('<I', d[exp_rva+36:exp_rva+40])[0]
    a_funcs = struct.unpack('<I', d[exp_rva+28:exp_rva+32])[0]
    # map RVA->file offset via section table (works for mapped-in-memory dumps too)
    nsec = struct.unpack('<H', d[e+6:e+8])[0]
    optsz = struct.unpack('<H', d[e+0x14:e+0x16])[0]
    secs = []
    for i in range(nsec):
        s = d[e+0x18+optsz+40*i:e+0x18+optsz+40*i+40]
        vsz, va, rsz, rptr = struct.unpack('<IIII', s[8:24])
        secs.append((va, max(vsz, rsz), rptr))
    def rd(rva, n):
        for va, sz, rptr in secs:
            if va <= rva < va+sz:
                o = rptr + (rva - va)
                return d[o:o+n]
        return b''
    out = []
    for k in range(n_names):
        nrva = struct.unpack('<I', d[a_names+4*k:a_names+4*k+4])[0]
        raw = rd(nrva, 128)
        name = raw.split(b'\0')[0].decode(errors='replace')
        fo = struct.unpack('<H', d[a_ords+2*k:a_ords+2*k+2])[0]
        frva = struct.unpack('<I', d[a_funcs+4*fo:a_funcs+4*fo+4])[0]
        out.append((name, frva))
    return out

if __name__ == '__main__':
    exps = exports(sys.argv[1])
    print(f'// {len(exps)} exports')
    print('static const char* kExportNames[] = {')
    for name, _ in exps:
        print(f'    "{name}",')
    print('};')
    print()
    for i, (name, _) in enumerate(exps):
        # Generic forwarder: adjust signature per export before serious use.
        print(f'extern "C" __declspec(dllexport) void {name}() {{')
        print(f'    auto f = reinterpret_cast<void(*)()>(eosdk_dispatch({i}));')
        print('    f();')
        print('}')
