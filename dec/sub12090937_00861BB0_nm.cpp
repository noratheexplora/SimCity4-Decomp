#include <string.h>
struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00861BB0")
void FUN_00861bb0(unsigned *r, int n, Surf ds, Surf ss, unsigned uo)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned char *d = (unsigned char *)ds.p + (a >> 16) * ds.pitch + (a & 0xffff);
        unsigned u = ((a & 0xffff) + uo) % ss.w;
        r += 2;
        if (b - a) {
            memset(d, 0xff, b - a);
            for (int i = b - a; i; --i)
                if (++u >= ss.w) u = 0;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00861BB0
