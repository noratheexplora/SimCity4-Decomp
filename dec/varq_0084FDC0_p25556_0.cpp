// @place 0084FDC0 ?Blit_0084FDC0@@YAXPAIHUSurf_0084FDC0@@1UPar_0084FDC0@@@Z
struct Surf_0084FDC0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084FDC0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0084FDC0 { unsigned r, g, b; };
struct ARGB_0084FDC0 { unsigned a, r, g, b; };

struct Fmt_0084FDC0 { unsigned m[8]; };
inline unsigned CV_0084FDC0(unsigned c, const Fmt_0084FDC0& f) { ARGB_0084FDC0 p; p.a = (c >> 16) & 0xf000; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) + (p.a & 0xf000); }
inline unsigned Conv_0084FDC0(unsigned c) { Fmt_0084FDC0 f; f.m[0] = 0xf000; f.m[1] = 0xf00; f.m[2] = 0xf0; f.m[3] = 0xf; f.m[4] = 0xf00; f.m[5] = 0xf0; f.m[6] = 0xf; f.m[7] = 0xf000; return CV_0084FDC0(c, f); }
void __cdecl Blit_0084FDC0(unsigned* spans, int n, Surf_0084FDC0 dst, Surf_0084FDC0 src, Par_0084FDC0 p)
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
            *d = (unsigned short)Conv_0084FDC0(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}

