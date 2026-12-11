// @place 00836B80 ?Blit_00836B80@@YAXPAIHUSurf_00836B80@@1UPar_00836B80@@@Z
struct Surf_00836B80 { char* base; int pitch; unsigned w; unsigned h; int a4; int a5; };
struct Par_00836B80 { unsigned x; unsigned y; int a2; int a3; int k; unsigned alpha; unsigned c; unsigned char t; char p[3]; };
struct RGB_00836B80 { unsigned r, g, b; };
unsigned __cdecl Blend555_0083C490(unsigned d, unsigned s, int a);
struct Fmt_00836B80 { unsigned r, g, b; };
inline unsigned CV_00836B80(unsigned c, const Fmt_00836B80& f) { RGB_00836B80 p; unsigned t = c >> 1; p.r = t & f.r; p.g = t & f.g; p.b = c; return (p.r & f.r) + (p.g & f.g) + (p.b & f.b) + 0xffff8000 | 0xffff0000; }
inline unsigned Conv_00836B80(unsigned c) { Fmt_00836B80 f; f.r = 0x7c00; f.g = 0x3e0; f.b = 0x1f; return CV_00836B80(c, f); }
void __cdecl Blit_00836B80(unsigned* spans, int n, Surf_00836B80 dst, Surf_00836B80 src, Par_00836B80 p)
{
    int a = p.alpha >> 27;
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned x = s & 0xffff;
        unsigned y = s >> 16;
        unsigned short* d = (unsigned short*)(dst.base + y * dst.pitch) + x;
        unsigned short* sp = (unsigned short*)(src.base + y * src.pitch) + x;
        for (unsigned len = e - s; len; --len) {
            unsigned dv = *d;
            *d = (unsigned short)Blend555_0083C490(dv, Conv_00836B80(*sp), a);
            d++;
            sp++;
        }
    } while (--n);
}
// submitted: g4-a; model opus
