// @place 008533A0 ?Blit_008533A0@@YAXPAIHUSurf_008533A0@@1UPar_008533A0@@@Z
struct Surf_008533A0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008533A0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_008533A0 { unsigned r, g, b; };
struct ARGB_008533A0 { unsigned a, r, g, b; };

inline unsigned Conv_008533A0(unsigned c) { ARGB_008533A0 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + p.r + p.g + p.b; }
void __cdecl Blit_008533A0(unsigned* spans, int n, Surf_008533A0 dst, Surf_008533A0 src, Par_008533A0 p)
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
            *d = (unsigned short)Conv_008533A0(*sp);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-a; model opus
