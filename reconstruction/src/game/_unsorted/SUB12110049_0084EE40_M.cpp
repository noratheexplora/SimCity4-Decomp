// @place 0084EE40 ?Blit_0084EE40@@YAXPAIHUSurf_0084EE40@@1UPar_0084EE40@@@Z
struct Surf_0084EE40 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084EE40 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0084EE40 { unsigned r, g, b; };
struct ARGB_0084EE40 { unsigned a, r, g, b; };

inline unsigned Conv_0084EE40(unsigned c) { RGB_0084EE40 p; p.r = (c >> 4) & 0xf00; p.g = (c >> 3) & 0xf0; p.b = (c >> 1) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
void __cdecl Blit_0084EE40(unsigned* spans, int n, Surf_0084EE40 dst, Surf_0084EE40 src, Par_0084EE40 p)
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
            if ((v & 0xffff) != p.c)
            *d = (unsigned short)Conv_0084EE40(v);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
