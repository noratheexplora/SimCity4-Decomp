struct Fl { int on; };
struct Surf { int p; int pitch; unsigned w, h; int e, f; };
#pragma code_seg(".text$00847AA0")
void __cdecl G43Fill2(unsigned *r, int n, Surf ds, Surf ss, int, int, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned short *p = (unsigned short*)(ds.pitch * (a >> 16) + ds.p);
        r += 2;
        p += a & 0xffff;
        for (int c = b - a; c != 0; --c) {
            if (flag) *p = 0xffff;
            ++p;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00847AA0
