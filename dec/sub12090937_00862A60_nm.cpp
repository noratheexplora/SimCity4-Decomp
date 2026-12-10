struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00862A60")
void FUN_00862A60(unsigned *r, int n, Surf ds, Surf ss, unsigned uo, unsigned vo)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned u = (x + uo) % ss.w;
        unsigned v = (y + vo) % ss.h;
        unsigned *row = (unsigned *)(v * ss.pitch + ss.p);
        unsigned *s = row + u;
        for (int c = b - a; c; --c) {
            *d = *s >> 24;
            ++d; ++s;
            if (++u >= ss.w) { u = 0; s = row; }
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00862A60
