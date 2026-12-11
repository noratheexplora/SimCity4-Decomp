// @place 0083D130 ?Blit_0083D130@@YAXPAIHUSurf_0083D130@@1UPar_0083D130@@@Z
struct Surf_0083D130 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0083D130 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct ARGB_0083D130 { unsigned a, r, g, b; };
unsigned __cdecl XB83c490_0083D130(unsigned d, unsigned s, int a);
inline unsigned Conv_0083D130(unsigned char c) { ARGB_0083D130 p; p.a = (c & 0x80) << 8; return (p.a & 0x8000) + 0x7fff | 0xffff0000; }
void __cdecl Blit_0083D130(unsigned* spans, int n, Surf_0083D130 dst, Surf_0083D130 src, Par_0083D130 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned char* sp = (unsigned char*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            if (p.c) {
                unsigned dv = *d;
                *d = (unsigned short)XB83c490_0083D130(dv, Conv_0083D130(*sp), a);
            }
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g5-a; model opus
