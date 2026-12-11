// @place 00849C50 ?Blit_00849C50@@YAXPAIHUSurf_00849C50@@1UPar_00849C50@@@Z
struct Surf_00849C50 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00849C50 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00849C50 { unsigned r, g, b; };
struct ARGB_00849C50 { unsigned a, r, g, b; };

inline unsigned Conv_00849C50(unsigned c) { ARGB_00849C50 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
void __cdecl Blit_00849C50(unsigned* spans, int n, Surf_00849C50 dst, Surf_00849C50 src, Par_00849C50 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            *d = (unsigned short)Conv_00849C50(*sp);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-a; model opus
