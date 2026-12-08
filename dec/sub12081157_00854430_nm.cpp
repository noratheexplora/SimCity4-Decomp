struct Surf { int p; int pitch; unsigned w, h; int e, f; };
struct UV { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00854430")
void FUN_00854430(unsigned *r, int n, Surf ds, Surf ss, UV t, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned char *s = (unsigned char *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            if (flag) *d = (unsigned short)((((s[u >> 16] & 0xf0) << 8) & 0xf000) + 0xfff);
            ++d;
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00854430
