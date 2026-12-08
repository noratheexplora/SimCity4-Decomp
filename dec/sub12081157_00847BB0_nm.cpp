struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00847BB0")
void FUN_00847bb0(unsigned *r, int n, Surf ds, Surf ss, int off, int, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned short *p = (unsigned short*)(ds.pitch * (a >> 16) + ds.p);
        unsigned x = a & 0xffff;
        p += x;
        unsigned u = (x + off) % ss.w;
        r += 2;
        for (int c = b - a; c != 0; --c) {
            if (flag) *p = 0xffff;
            ++p;
            if (++u >= ss.w) u = 0;
        }
    } while (--n);

}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00847BB0
