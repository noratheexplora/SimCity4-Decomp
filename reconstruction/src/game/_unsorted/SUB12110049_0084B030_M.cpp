// @place 0084B030 ?Blit_0084B030@@YAXPAIHUSurf_0084B030@@1UPar_0084B030@@@Z
struct Surf_0084B030 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084B030 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0084B030 { unsigned r, g, b; };
struct ARGB_0084B030 { unsigned a, r, g, b; };

inline unsigned Conv_0084B030(unsigned c) { ARGB_0084B030 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
void __cdecl Blit_0084B030(unsigned* spans, int n, Surf_0084B030 dst, Surf_0084B030 src, Par_0084B030 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* row = (unsigned short*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            unsigned v = row[sx >> 16];
            if ((v & 0x7fff) != p.c)
            *d = (unsigned short)Conv_0084B030(v);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
