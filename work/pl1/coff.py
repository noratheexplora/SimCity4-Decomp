"""Minimal COFF object reader (MSVC x86) with full symbol and relocation info."""
import struct

IMAGE_SCN_CNT_CODE = 0x20
IMAGE_SCN_CNT_INITIALIZED_DATA = 0x40
IMAGE_SCN_CNT_UNINITIALIZED_DATA = 0x80
IMAGE_SCN_LNK_COMDAT = 0x1000
IMAGE_SCN_LNK_REMOVE = 0x800
IMAGE_SCN_LNK_INFO = 0x200
IMAGE_SCN_MEM_WRITE = 0x80000000

REL_DIR32 = 0x06
REL_DIR32NB = 0x07
REL_SECTION = 0x0A
REL_SECREL = 0x0B
REL_REL32 = 0x14


class Section:
    def __init__(self, index, name, size, data, relocs, chars):
        self.index = index          # 1-based section number
        self.name = name
        self.size = size
        self.data = data            # b'' for uninitialized sections
        self.relocs = relocs        # [(offset, symbol index, type)]
        self.chars = chars
        self.comdat_sel = None
        self.assoc = None
        self.symbols = []           # [Symbol] defined in this section

    @property
    def is_code(self):
        return bool(self.chars & IMAGE_SCN_CNT_CODE)

    @property
    def is_comdat(self):
        return bool(self.chars & IMAGE_SCN_LNK_COMDAT)

    @property
    def is_bss(self):
        return bool(self.chars & IMAGE_SCN_CNT_UNINITIALIZED_DATA)

    @property
    def is_meta(self):
        return bool(self.chars & (IMAGE_SCN_LNK_REMOVE | IMAGE_SCN_LNK_INFO)) or \
            self.name.startswith('.debug') or self.name == '.drectve'

    @property
    def kind(self):
        if self.is_code:
            return 'text'
        if self.is_bss:
            return 'bss'
        if self.chars & IMAGE_SCN_MEM_WRITE:
            return 'data'
        return 'rdata'

    def label(self):
        ext = [s.name for s in self.symbols if s.external]
        return (ext or [s.name for s in self.symbols] or [self.name])[0]


class Symbol:
    def __init__(self, index, name, value, secnum, typ, cls):
        self.index = index
        self.name = name
        self.value = value
        self.secnum = secnum
        self.type = typ
        self.cls = cls
        self.weak_default = None    # weak external: index of the default symbol

    @property
    def external(self):
        return self.cls == 2

    @property
    def defined(self):
        return self.secnum > 0


class Obj:
    def __init__(self, path):
        self.path = path
        data = open(path, 'rb').read()
        machine, nsec, _ts, symptr, nsym, optsz, _ch = struct.unpack_from('<HHIIIHH', data, 0)
        strtab = symptr + 18 * nsym

        def name_at(raw):
            if raw[:4] == b'\0\0\0\0':
                p = strtab + struct.unpack_from('<I', raw, 4)[0]
                return data[p:data.index(b'\0', p)].decode('latin1')
            return raw.rstrip(b'\0').decode('latin1')

        self.sections = []
        for i in range(nsec):
            off = 20 + optsz + 40 * i
            raw_name = data[off:off + 8]
            if raw_name[:1] == b'/':
                p = strtab + int(raw_name[1:].rstrip(b'\0'))
                name = data[p:data.index(b'\0', p)].decode('latin1')
            else:
                name = raw_name.rstrip(b'\0').decode('latin1')
            _vs, _va, size, raw, relptr, _ln, nrel, _nln, chars = struct.unpack_from('<IIIIIIHHI', data, off + 8)
            relocs = [struct.unpack_from('<IIH', data, relptr + 10 * r) for r in range(nrel)]
            body = data[raw:raw + size] if raw else b''
            self.sections.append(Section(i + 1, name, size, body, relocs, chars))

        self.symbols = {}
        i = 0
        while i < nsym:
            off = symptr + 18 * i
            name = name_at(data[off:off + 8])
            value, secnum, typ, cls, naux = struct.unpack_from('<IhHBB', data, off + 8)
            sym = Symbol(i, name, value, secnum, typ, cls)
            self.symbols[i] = sym
            if cls == 105 and naux:
                # weak external (e.g. a vector deleting destructor the compiler
                # did not generate, which defaults to the scalar one)
                sym.weak_default = struct.unpack_from('<I', data, symptr + 18 * (i + 1))[0]
            if cls == 3 and naux and value == 0 and secnum > 0 and \
                    name == self.sections[secnum - 1].name:
                # section definition symbol: aux record holds COMDAT selection
                aux = symptr + 18 * (i + 1)
                _len, _nr, _nl, _ck, number, sel = struct.unpack_from('<IHHIHB', data, aux)
                sec = self.sections[secnum - 1]
                if sec.is_comdat:
                    sec.comdat_sel = sel
                    if sel == 5:
                        sec.assoc = number
            elif secnum > 0 and cls in (2, 3, 6) and not name.startswith(('$', '.')):
                # (function symbols of assembler objects carry aux records too)
                self.sections[secnum - 1].symbols.append(sym)
            i += 1 + naux
