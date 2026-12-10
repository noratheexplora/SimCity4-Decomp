struct Surf_0085D470 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0085D470")
void FUN_0085d470_0085D470(unsigned *r, int n, Surf_0085D470 ds, Surf_0085D470 ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(ss.pitch * y + ss.p);
        r += 2;
        s += x;
        int c = b - a;
        if (c) do {
            *d = (*s << 24) + 0xffffff;
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
