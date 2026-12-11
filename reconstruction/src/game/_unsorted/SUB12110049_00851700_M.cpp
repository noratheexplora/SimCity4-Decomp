// @place 00851700 ?Blit_00851700@@YAXPAIHUSurf_00851700@@1UPar_00851700@@@Z
struct Surf_00851700 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00851700 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00851700 { unsigned r, g, b; };
struct ARGB_00851700 { unsigned a, r, g, b; };

inline unsigned Conv_00851700(unsigned c) { RGB_00851700 p; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
void __cdecl Blit_00851700(unsigned* spans, int n, Surf_00851700 dst, Surf_00851700 src, Par_00851700 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned* sp = (unsigned*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            *d = (unsigned short)Conv_00851700(*sp);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-a; model opus
