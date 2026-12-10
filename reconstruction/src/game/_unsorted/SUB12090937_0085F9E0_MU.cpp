struct Surf_0085F9E0 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0085F9E0")
void FUN_0085f9e0_0085F9E0(unsigned *r, int n, Surf_0085F9E0 ds, Surf_0085F9E0 ss)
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
            *d++ = -(unsigned char)((*s++ >> 15) & 1);
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
