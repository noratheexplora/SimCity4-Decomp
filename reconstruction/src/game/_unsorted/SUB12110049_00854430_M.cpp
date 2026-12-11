// @place 00854430 ?Blit_00854430@@YAXPAIHUSurf_00854430@@1UPar_00854430@@@Z
struct Surf_00854430 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00854430 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00854430 { unsigned r, g, b; };
struct ARGB_00854430 { unsigned a, r, g, b; };

inline unsigned Conv_00854430(unsigned c) { ARGB_00854430 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + p.r + p.g + p.b; }
void __cdecl Blit_00854430(unsigned* spans, int n, Surf_00854430 dst, Surf_00854430 src, Par_00854430 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned char* row = (unsigned char*)(src.base + ((y * p.a3 + p.y) >> 16) * src.pitch);
        unsigned sx = x * p.a2 + p.x;
        for (unsigned len = e - s; len; --len) {
            if (p.c)
            *d = (unsigned short)Conv_00854430(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
