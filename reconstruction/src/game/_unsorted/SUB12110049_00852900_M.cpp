// @place 00852900 ?Blit_00852900@@YAXPAIHUSurf_00852900@@1UPar_00852900@@@Z
struct Surf_00852900 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00852900 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00852900 { unsigned r, g, b; };
struct ARGB_00852900 { unsigned a, r, g, b; };

inline unsigned Conv_00852900(unsigned c) { RGB_00852900 p; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
void __cdecl Blit_00852900(unsigned* spans, int n, Surf_00852900 dst, Surf_00852900 src, Par_00852900 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* row = (unsigned*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            unsigned v = row[sx >> 16];
            if ((v & 0xffffff) != p.c)
            *d = (unsigned short)Conv_00852900(v);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
