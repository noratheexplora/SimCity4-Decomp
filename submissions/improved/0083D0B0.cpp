struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0083D0B0")
void FUN_0083d0b0(unsigned *r, int n, Surf ds, Surf ss, int, int, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p);
        r += 2;
        s += x;
        int c = b - a;
        if (c) do {
            if (flag) *d = (unsigned short)((((*s & 0x80) << 8) & 0x8000) + 0x7fff);
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 0083D0B0
