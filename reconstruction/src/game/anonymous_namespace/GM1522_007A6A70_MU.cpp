//@@block 007A6A70
#include <string.h>
#pragma intrinsic(memcpy)
#pragma code_seg(".text$007A6A70")
void G217D_007A6A70_007A6A70(unsigned *dst, int dpitch, unsigned *src, int spitch, unsigned w, int n)
{
    spitch >>= 2;
    dpitch >>= 2;
    do
    {
        memcpy(dst, src, w << 2);
        src += spitch;
        dst += dpitch;
    }
    while (--n);
}
#pragma code_seg()


