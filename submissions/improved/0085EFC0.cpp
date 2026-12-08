struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Fl { int a, b, c, d, e; unsigned col, key; };
#pragma code_seg(".text$0085EFC0")
void FUN_0085efc0(unsigned *r, int n, Surf ds, Surf ss, Fl fl)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p);
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        for (int c = b - a; c; --c) {
            unsigned v = *s;
            if ((v & 0xfff) != fl.key) {
                unsigned t = (v >> 8) & 0xf0;
                *d = (t >> 4) + t;
            }
            ++d; ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0085EFC0
