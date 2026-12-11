// @place 0083DFB0 ?Fill_0083DFB0@@YGXPAIHPAUSurf_0083DFB0@@II@Z
struct Surf_0083DFB0 { char* base; int pitch; };
void __stdcall Fill_0083DFB0(unsigned* spans, int n, Surf_0083DFB0* dst, unsigned color, unsigned alpha)
{
    int a = ((alpha >> 24) * 0x818180) >> 26;
    unsigned srb = color & 0xf81f;
    unsigned sg = color & 0x7e0;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        int i = s - e;
        unsigned short* end = (unsigned short*)(dst->base + (s >> 16) * dst->pitch) + ((s & 0xffff) - i);
        for (; i; i++) {
            unsigned dv = end[i];
            unsigned drb = dv & 0xf81f;
            unsigned dg = dv & 0x7e0;
            end[i] = (unsigned short)(((((sg - dg) * a + (dg + 0x10) * 32) & 0xfc00) + (((srb - drb) * a + drb * 32 + 0x8010) & 0x1f03e0)) >> 5);
        }
    } while (--n);
}
// submitted: g3-a; model opus
