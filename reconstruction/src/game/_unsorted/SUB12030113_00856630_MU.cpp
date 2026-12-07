//@@block 00856630
struct Surf_856_00856630 { char *base; int stride; };
struct R4_856_00856630 { int a5, a6, a7, a8; };
struct S6_856_00856630 { int a9, a10; unsigned a11, a12; int a13, a14; };
struct P6_856_00856630 { unsigned a15, a16; int a17, a18, a19; unsigned a20; };
unsigned __cdecl FUN_008576b0_00856630(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00856630")
void __cdecl FUN_00856630_00856630(unsigned *r, int n, Surf_856_00856630 dst,
  R4_856_00856630 rc, S6_856_00856630 src, P6_856_00856630 p, unsigned key)
{
    unsigned alpha = p.a20 >> 24;
    do
    {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned y = a >> 16;
        unsigned ax = a & 0xffff;
        unsigned *d = (unsigned *)(dst.base + dst.stride * y) + ax;
        unsigned x = (ax + p.a15) % src.a11;
        unsigned short *row = (unsigned short *)(((p.a16 + y) % src.a12) * src.a10 + src.a9);
        unsigned short *s = row + x;
        for (unsigned c = b - a; c != 0; --c)
        {
            unsigned v = *s;
            if ((v & 0xfff) != key)
            {
                unsigned e = ((((((v & 0xfffff000) << 4) + (v & 0xf00)) << 4) + (v & 0xf0)) << 4) + (v & 0xf);
                e <<= 4;
                *d = FUN_008576b0_00856630(*d, ((e >> 4) & 0xf0f0f0f) + e, alpha);
            }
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
// submitted: wave11-c; model claude-opus-5-5
