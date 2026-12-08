struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned FUN_0083c490(unsigned a, unsigned b, int t);
#pragma code_seg(".text$008333E0")
void FUN_008333e0(unsigned *r, int n, Surf ds, Surf ss, int a0, int a1, int a2, int a3, int a4, unsigned alpha)
{
    a0 = alpha >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff, y = a >> 16;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(ss.pitch * y + ss.p) + x;
        r += 2;
        for (int c = b - a; c != 0; --c) {
            *d = (unsigned short)FUN_0083c490(*d, *s | 0xffff0000, a0);
            d++; s++;
        }
    } while (--n);
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
// improves: 008333E0
