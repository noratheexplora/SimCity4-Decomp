// @place 0083AAB0 ?Blit_0083AAB0@@YAXPAIHUSurf_0083AAB0@@1UPar_0083AAB0@@@Z
struct Surf_0083AAB0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083AAB0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0083AAB0 { unsigned r, g, b; };
struct ARGB_0083AAB0 { unsigned a, r, g, b; };

inline unsigned Conv_0083AAB0(unsigned c) { RGB_0083AAB0 p; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; return (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) + 0x8000; }
void __cdecl Blit_0083AAB0(unsigned* spans, int n, Surf_0083AAB0 dst, Surf_0083AAB0 src, Par_0083AAB0 p)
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
            *d = (unsigned short)Conv_0083AAB0(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
