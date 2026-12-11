// @place 00832870 ?Blit_00832870@@YAXPAIHUSurf_00832870@@1UPar_00832870@@@Z
struct Surf_00832870 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00832870 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00832870 { unsigned r, g, b; };
struct ARGB_00832870 { unsigned a, r, g, b; };
struct BGR_00832870 { unsigned b, g, r; };
struct GBR_00832870 { unsigned g, b, r; };

inline unsigned Conv_00832870(unsigned c) { unsigned t = ((c & 0xf00) << 3) + ((c & 0xf0) << 2) + ((c & 0xf) << 1) + (c & 0x8000); return t + ((t >> 4) & 0x421); }
void __cdecl Blit_00832870(unsigned* spans, int n, Surf_00832870 dst, Surf_00832870 src, Par_00832870 p)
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
            unsigned v = row[sx >> 16];
            if ((v & 0xfff) != p.c)
            *d = (unsigned short)Conv_00832870(v);
            d++;
            sx += p.a2;
        }
    } while (--n);
}
// submitted: g3-a; model opus
