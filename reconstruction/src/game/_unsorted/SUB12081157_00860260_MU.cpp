struct Surf_00860260 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00860260")
void F860260_00860260(unsigned *r, int n, Surf_00860260 ds, Surf_00860260 ss, int, int, int, int, int, int, unsigned key)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        r += 2;
        int c = b - a;
        if (c) do {
            unsigned v = *s;
            if ((v & 0x7fff) != key) *d = 0xff;
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
