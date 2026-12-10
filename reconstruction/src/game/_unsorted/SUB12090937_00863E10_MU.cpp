struct Surf_00863E10 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00863E10")
void FUN_00863e10_00863E10(unsigned *r, int n, Surf_00863E10 ds, Surf_00863E10 ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p) + x;
            do {
                *d++ = *s++;
            } while (--c);
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
