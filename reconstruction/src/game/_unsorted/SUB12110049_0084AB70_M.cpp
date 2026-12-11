// @place 0084AB70 ?Blit_0084AB70@@YAXPAIHUSurf_0084AB70@@1UPar_0084AB70@@@Z
struct Surf_0084AB70 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_0084AB70 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_0084AB70 { unsigned r, g, b; };
struct ARGB_0084AB70 { unsigned a, r, g, b; };

inline unsigned Conv_0084AB70(unsigned c) { ARGB_0084AB70 p; p.a = -((c >> 15) & 1) & 0xf000; p.r = (c >> 3) & 0xf00; p.g = (c >> 2) & 0xf0; p.b = (c >> 1) & 0xf; return p.a + (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) | 0xffff0000; }
void __cdecl Blit_0084AB70(unsigned* spans, int n, Surf_0084AB70 dst, Surf_0084AB70 src, Par_0084AB70 p)
{
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            unsigned v = *sp;
            if ((v & 0x7fff) != p.c)
            *d = (unsigned short)Conv_0084AB70(v);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-a; model opus
