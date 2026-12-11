// @place 00854070 ?Blit_00854070@@YAXPAIHUSurf_00854070@@1UPar_00854070@@@Z
struct Surf_00854070 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00854070 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00854070 { unsigned r, g, b; };
struct ARGB_00854070 { unsigned a, r, g, b; };

inline unsigned Conv_00854070(unsigned c) { ARGB_00854070 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + p.r + p.g + p.b; }
void __cdecl Blit_00854070(unsigned* spans, int n, Surf_00854070 dst, Surf_00854070 src, Par_00854070 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned char* sp = (unsigned char*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            if (p.c)
            *d = (unsigned short)Conv_00854070(*sp);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-a; model opus
