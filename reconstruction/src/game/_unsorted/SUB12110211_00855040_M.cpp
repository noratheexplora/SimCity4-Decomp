// @place 00855040 ?Fill_00855040@@YGXPAIHPAUSurf_00855040@@PAUGrad_00855040@@@Z
struct Surf_00855040 { char* base; int pitch; };
struct Grad_00855040 { int r, g, b, a; int dxr, dxg, dxb, dxa; int dyr, dyg, dyb, dya; };
void __stdcall Fill_00855040(unsigned* spans, int n, Surf_00855040* dst, Grad_00855040* g)
{
    int ir = g->dxr;
    int ig = g->dxg;
    int ib = g->dxb;
    int ia = g->dxa;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned* d = (unsigned*)(dst->base + y * dst->pitch) + x;
        unsigned r = g->dyr * y + g->dxr * x + g->r;
        unsigned gg = g->dyg * y + g->dxg * x + g->g;
        unsigned b = (g->dyb * y + g->dxb * x + g->b) + 0xff000000;
        unsigned a = g->dya * y + g->dxa * x + g->a;
        for (unsigned len = e - s; len; --len) {
            unsigned c = ((r >> 16) & 0xff) + ((gg >> 8) & 0xff00) + (b & 0xffff0000);
            unsigned al = a >> 16;
            unsigned v = *d;
            unsigned rb = v & 0xff00ff;
            unsigned dg = v & 0xff00;
            unsigned rb2 = (((c & 0xff00ff) - rb) * al + 0x800080 >> 8) + rb;
            unsigned g2 = (((c & 0xff00) - dg) >> 8) * al + dg + 0x80;
            *d++ = (rb2 | 0xff00ff00) & (g2 | 0xffff00ff);
            r += ir;
            gg += ig;
            b += ib;
            a += ia;
        }
    } while (--n);
}
// submitted: g3-a; model opus
