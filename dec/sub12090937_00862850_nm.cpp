struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct Px { unsigned char b, g, r, a; };
struct UV { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00862850")
void FUN_00862850(unsigned *r, int n, Surf ds, Surf ss, UV t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned x = a & 0xffff;
        unsigned y = a >> 16;
        unsigned char *d = (unsigned char *)(ds.pitch * y + ds.p) + x;
        unsigned *s = (unsigned *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            *d++ = s[u >> 16] >> 24;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00862850
