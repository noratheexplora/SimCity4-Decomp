struct Surf { int p; int pitch; unsigned w, h; int e, f; };
unsigned FUN_00845450(unsigned a, unsigned b, int t);
#pragma code_seg(".text$00846060")
void FUN_00846060(unsigned *r, int n, Surf ds, Surf ss, int a0, int a1, int a2, int a3, int a4, unsigned alpha)
{
    int t = alpha >> 27;
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned short *p = (unsigned short *)(ds.pitch * (a >> 16) + ds.p);
        r += 2;
        p += a & 0xffff;
        for (int c = b - a; c != 0; --c) {
            *p = (unsigned short)FUN_00845450(*p, 0xffffffff, t);
            ++p;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00846060
