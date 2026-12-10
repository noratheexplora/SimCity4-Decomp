#include <string.h>
#pragma code_seg(".text$0085FCB0")
void FUN_0085fcb0(unsigned *r, int n, unsigned char *base, int pitch)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned char *d = base + (a >> 16) * pitch + (a & 0xffff);
        r += 2;
        if (b - a) memset(d, 0xff, b - a);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0085FCB0
