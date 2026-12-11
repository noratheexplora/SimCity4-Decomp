// @place 00853720 ?Blit_00853720@@YAXPAIHUSurf_00853720@@1UPar_00853720@@@Z
struct Surf_00853720 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00853720 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00853720 { unsigned r, g, b; };
struct ARGB_00853720 { unsigned a, r, g, b; };

inline unsigned Conv_00853720(unsigned c) { ARGB_00853720 p; p.a = (c & 0xf0) << 8; p.r = 0xf00; p.g = 0xf0; p.b = 0xf; return (p.a & 0xf000) + p.r + p.g + p.b; }
void __cdecl Blit_00853720(unsigned* spans, int n, Surf_00853720 dst, Surf_00853720 src, Par_00853720 p)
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
            *d = (unsigned short)Conv_00853720(row[sx >> 16]);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
