struct Surf_0085DD40 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$0085DD40")
void G356_0085DD40_0085DD40(unsigned *r, int n, Surf_0085DD40 ds, Surf_0085DD40 ss, int, int, int, int, int, int, int flag)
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
            if (flag) *d = (*s << 24) + 0xffffff;
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
