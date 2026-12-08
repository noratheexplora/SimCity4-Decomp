struct Surf_00861E70 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00861E70")
void F861E70_00861E70(unsigned *r, int n, Surf_00861E70 ds, Surf_00861E70 ss, int, int, int, int, int, int, unsigned key)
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
            if (v != key) *d = 0xff;
            ++d; ++s;
        } while (--c);
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
