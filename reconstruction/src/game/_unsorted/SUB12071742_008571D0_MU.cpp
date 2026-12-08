struct Surf_857_008571D0 { char *base; int stride; };
struct R4_857_008571D0 { int a5, a6, a7, a8; };
struct S6_857_008571D0 { int a9, a10; unsigned a11, a12; int a13, a14; };
struct P6_857_008571D0 { unsigned a15, a16; int a17, a18, a19; unsigned a20; };
unsigned __cdecl FUN_008576b0_008571D0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$008571D0")
void __cdecl FUN_008571d0_008571D0(unsigned *r, int n, Surf_857_008571D0 dst,
  R4_857_008571D0 rc, S6_857_008571D0 src, P6_857_008571D0 p)
{
    unsigned alpha = p.a20 >> 24;
    do
    {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned ax = a & 0xffff;
        unsigned y = a >> 16;
        unsigned *d = (unsigned *)(dst.base + dst.stride * y) + ax;
        unsigned x = (ax + p.a15) % src.a11;
        unsigned short *row = (unsigned short *)(((p.a16 + y) % src.a12) * src.a10 + src.a9);
        unsigned short *s = row + x;
        for (unsigned c = b - a; c != 0; --c)
        {
            unsigned v = *s;
            unsigned e = (-(v >> 15 & 1) & 0xff000000) + ((((v & 0x7c00) * 8 + (v & 0x3e0)) * 8 + (v & 0x1f)) * 8);
            *d = FUN_008576b0_008571D0(*d, ((e >> 5) & 0x70707) + e, alpha);
            ++d;
            ++s;
            if (++x >= src.a11)
            {
                x = 0;
                s = row;
            }
        }
    }
    while (--n != 0);
}
#pragma code_seg()
// submitted: l3-a; model claude-opus-5-5
