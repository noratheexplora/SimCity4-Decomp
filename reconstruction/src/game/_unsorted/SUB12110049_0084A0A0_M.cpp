// @place 0084A0A0 ?Blit_0084A0A0@@YAXPAIHUSurf_0084A0A0@@1UPar_0084A0A0@@@Z
struct Surf_0084A0A0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084A0A0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0084A0A0 { unsigned r, g, b; };
struct ARGB_0084A0A0 { unsigned a, r, g, b; };

inline unsigned Conv_0084A0A0(unsigned c) { ARGB_0084A0A0 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
void __cdecl Blit_0084A0A0(unsigned* spans, int n, Surf_0084A0A0 dst, Surf_0084A0A0 src, Par_0084A0A0 p)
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
            *d = (unsigned short)Conv_0084A0A0(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
