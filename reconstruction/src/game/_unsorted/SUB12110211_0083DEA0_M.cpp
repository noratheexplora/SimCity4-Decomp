// @place 0083DEA0 ?Fill_0083DEA0@@YGXPAIHPAUSurf_0083DEA0@@PAUGrad_0083DEA0@@@Z
struct Surf_0083DEA0 { char* base; int pitch; };
struct Grad_0083DEA0 { int r, g, b, a; int dxr, dxg, dxb, dxa; int dyr, dyg, dyb, dya; };
void __stdcall Fill_0083DEA0(unsigned* spans, int n, Surf_0083DEA0* dst, Grad_0083DEA0* g)
{
    int ir = g->dxr >> 3;
    int ig = g->dxg << 3;
    int ib = g->dxb << 8;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst->base + y * dst->pitch) + x;
        unsigned r = (unsigned)(g->dyr * y + g->dxr * x + g->r) >> 3;
        unsigned gg = (g->dyg * y + g->dxg * x + g->g) << 3;
        unsigned b = (g->dyb * y + g->dxb * x + g->b) << 8;
        for (unsigned len = e - s; len; --len) {
            *d++ = (unsigned short)(((b & 0xf8000000) + (gg & 0x7e00000) + (r & 0x1f0000)) >> 16);
            r += ir;
            gg += ig;
            b += ib;
        }
    } while (--n);
}
// submitted: g3-a; model opus
