struct Surf_00833730 { int p; int pitch; unsigned w, h; int e, f; };
struct UV_00833730 { unsigned u0, v0, du, dv; };
#pragma code_seg(".text$00833730")
void G311Fill_00833730_00833730(unsigned *r, int n, Surf_00833730 ds, Surf_00833730 ss, UV_00833730 t)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        unsigned y = a >> 16;
        unsigned x = a & 0xffff;
        unsigned short *d = (unsigned short *)(ds.pitch * y + ds.p) + x;
        unsigned short *s = (unsigned short *)(((t.dv * y + t.v0) >> 16) * ss.pitch + ss.p);
        r += 2;
        unsigned u = t.du * x + t.u0;
        for (int c = b - a; c; --c) {
            *d++ = s[u >> 16];
            u += t.du;
        }
    } while (--n);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
