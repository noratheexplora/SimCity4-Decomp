// @place 00838D90 ?Blit_00838D90@@YAXPAIHUSurf_00838D90@@1UPar_00838D90@@@Z
struct Surf_00838D90 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00838D90 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00838D90 { unsigned r, g, b; };
struct ARGB_00838D90 { unsigned a, r, g, b; };

inline unsigned Conv_00838D90(unsigned c) { ARGB_00838D90 p; p.a = (c >> 16) & 0x8000; p.r = (c >> 9) & 0x7c00; p.g = (c >> 6) & 0x3e0; p.b = (c >> 3) & 0x1f; return (p.r & 0x7c00) + (p.g & 0x3e0) + (p.b & 0x1f) + (p.a & 0x8000); }
void __cdecl Blit_00838D90(unsigned* spans, int n, Surf_00838D90 dst, Surf_00838D90 src, Par_00838D90 p)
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
            *d = (unsigned short)Conv_00838D90(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
