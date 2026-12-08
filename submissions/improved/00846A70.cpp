struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Fl { unsigned uo, vo; int c, d, e; unsigned col, key; };
#pragma code_seg(".text$00846A70")
void FUN_00846a70(unsigned *r, int n, Surf ds, Surf ss, Fl fl)
{
    unsigned al = fl.col >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + fl.uo) % ss.w;
        for (int c = b - a; c; --c) {
            if (fl.key) {
                unsigned v = *d;
                unsigned g = (0x7e0 - (v & 0x7e0)) * al + (((v & ~0x1fu) + 0x10) << 5);
                unsigned rb = (0xf81f - (v & 0xf81f)) * al + ((v & ~0x7e0u) << 5) + 0x8010;
                *d = (unsigned short)(((g & 0xfc00) + (rb & 0x1f03e0)) >> 5);
            }
            ++d;
            if (++u >= ss.w) u = 0;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00846A70
