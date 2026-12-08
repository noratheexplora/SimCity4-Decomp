struct Surf_00834EE0 { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00834EE0")
void FUN_00834ee0_00834EE0(unsigned *r, int n, Surf_00834EE0 ds, Surf_00834EE0 ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        r += 2;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        int c = b - a;
        if (c) {
            unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
            for (int i = c; i; --i) {
                unsigned v = *s;
                *d = (unsigned short)((v & 0x7fff) + 0x8000);
                ++d; ++s;
            }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
