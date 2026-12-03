#include <string.h>
#pragma intrinsic(memcmp)
#pragma code_seg(".text$004973C0")
int F4973C0(const unsigned char *a, const unsigned char *ae, const unsigned char *b, const unsigned char *be) {
    int la = ae - a;
    int lb = be - b;
    const int *m = &lb;
    if (!(lb < la)) m = &la;
    int r = memcmp(a, b, *m);
    if (r) return r;
    if (la < lb) return -1;
    return la > lb;
}
#pragma code_seg()
