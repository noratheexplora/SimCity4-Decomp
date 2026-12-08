struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Px { unsigned char b, g, r, a; };
#pragma code_seg(".text$00862690")
void FUN_00862690(unsigned *r, int n, Surf ds, Surf ss)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p);
        unsigned *s = (unsigned *)(ss.pitch * y + ss.p);
        r += 2;
        d += x; s += x;
        for (int c = b - a; c; --c) {
            *d++ = *s >> 24;
            ++s;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00862690
