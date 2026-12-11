// @place 008456E0 ?Blit_008456E0@@YAXPAIHUSurf_008456E0@@1UPar_008456E0@@@Z
struct Surf_008456E0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008456E0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_008456E0 { unsigned r, g, b; };
struct ARGB_008456E0 { unsigned a, r, g, b; };

inline unsigned Conv_008456E0(unsigned c) { RGB_008456E0 p; p.r = (c >> 8) & 0xf800; p.g = (c >> 5) & 0x7e0; p.b = (c >> 3) & 0x1f; return (p.r & 0xfffff800) + (p.g & 0x7e0) + (p.b & 0x1f); }
void __cdecl Blit_008456E0(unsigned* spans, int n, Surf_008456E0 dst, Surf_008456E0 src, Par_008456E0 p)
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
            *d = (unsigned short)Conv_008456E0(v);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g2-a; model opus
