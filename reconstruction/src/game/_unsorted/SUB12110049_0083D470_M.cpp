// @place 0083D470 ?Blit_0083D470@@YAXPAIHUSurf_0083D470@@1UPar_0083D470@@@Z
struct Surf_0083D470 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083D470 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0083D470 { unsigned r, g, b; };
struct ARGB_0083D470 { unsigned a, r, g, b; };

inline unsigned Conv_0083D470(unsigned c) { ARGB_0083D470 p; p.a = (c & 0x80) << 8; p.r = 0x7c00; p.g = 0x3e0; p.b = 0x1f; return (p.a & 0x8000) + p.r + p.g + p.b; }
void __cdecl Blit_0083D470(unsigned* spans, int n, Surf_0083D470 dst, Surf_0083D470 src, Par_0083D470 p)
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
            *d = (unsigned short)Conv_0083D470(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
