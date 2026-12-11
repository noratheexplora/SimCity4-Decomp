// @place 008524C0 ?Blit_008524C0@@YAXPAIHUSurf_008524C0@@1UPar_008524C0@@@Z
struct Surf_008524C0 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_008524C0 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_008524C0 { unsigned r, g, b; };
struct ARGB_008524C0 { unsigned a, r, g, b; };

inline unsigned Conv_008524C0(unsigned c) { RGB_008524C0 p; p.r = (c >> 12) & 0xf00; p.g = (c >> 8) & 0xf0; p.b = (c >> 4) & 0xf; return (p.r & 0xf00) + (p.g & 0xf0) + (p.b & 0xf) - 0x1000 | 0xffff0000; }
void __cdecl Blit_008524C0(unsigned* spans, int n, Surf_008524C0 dst, Surf_008524C0 src, Par_008524C0 p)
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
            unsigned v = *sp;
            if ((v & 0xffffff) != p.c)
            *d = (unsigned short)Conv_008524C0(v);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g2-a; model opus
