struct Surf_0085A3A0 { int p; int pitch; unsigned w, h; int e, f; };
struct Fl_0085A3A0 { int a, b, c, d, e; unsigned col, key; };
#pragma code_seg(".text$0085A3A0")
void FUN_0085a3a0_0085A3A0(unsigned *r, int n, Surf_0085A3A0 ds, Surf_0085A3A0 ss, Fl_0085A3A0 fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p);
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        int c = b - a;
        if (c) for (int i = c; i; --i) {
            unsigned v = *s;
            if ((v & 0xffff) != fl.key) {
                unsigned rb = (((v & 0xf800) + 0xff0000) << 5) + (v & 0x1f);
                unsigned g = (v & 0x7e0) << 5;
                unsigned t = (((g >> 6) + g) & 0xff00) + rb * 8;
                *d = ((t >> 5) & 0x70007) + t;
            }
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
