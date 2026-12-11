// @place 00854E60 ?Fill_00854E60@@YGXPAIHPAUSurf_00854E60@@PAUGrad_00854E60@@@Z
struct Surf_00854E60 { char* base; int pitch; };
struct Grad_00854E60 { int r, g, b, a; int dxr, dxg, dxb, dxa; int dyr, dyg, dyb, dya; };
void __stdcall Fill_00854E60(unsigned* spans, int n, Surf_00854E60* dst, Grad_00854E60* g)
{
    int ir = g->dxr;
    int ig = g->dxg;
    int ib = g->dxb;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned* d = (unsigned*)(dst->base + y * dst->pitch) + x;
        unsigned r = g->dyr * y + g->dxr * x + g->r;
        unsigned gg = g->dyg * y + g->dxg * x + g->g;
        unsigned b = (g->dyb * y + g->dxb * x + g->b) | 0xff000000;
        for (unsigned len = e - s; len; --len) {
            *d++ = ((r >> 16) & 0xff) + ((gg >> 8) & 0xff00) + (b & 0xffff0000);
            r += ir;
            gg += ig;
            b += ib;
        }
    } while (--n);
}
// submitted: g3-a; model opus
