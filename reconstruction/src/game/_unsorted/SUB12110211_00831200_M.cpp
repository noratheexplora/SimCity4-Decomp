// @place 00831200 ?Fill_00831200@@YGXPAIHPAUSurf_00831200@@II@Z
struct Surf_00831200 { char* base; int pitch; };
void __stdcall Fill_00831200(unsigned* spans, int n, Surf_00831200* dst, unsigned color, unsigned alpha)
{
    int a = ((alpha >> 24) * 0x818180) >> 26;
    unsigned srb = color & 0x7c1f;
    unsigned sg = color & 0x3e0;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        int i = s - e;
        unsigned short* end = (unsigned short*)(dst->base + (s >> 16) * dst->pitch) + ((s & 0xffff) - i);
        for (; i; i++) {
            unsigned dv = end[i];
            unsigned drb = dv & 0x7c1f;
            unsigned dg = dv & 0x3e0;
            end[i] = (unsigned short)(((((sg - dg) * a + (dg + 0x10) * 32) >> 5) | 0xfc1f) & ((((srb - drb) * a + drb * 32 + 0x4010) >> 5) | 0x83e0));
        }
    } while (--n);
}
// submitted: g3-a; model opus
