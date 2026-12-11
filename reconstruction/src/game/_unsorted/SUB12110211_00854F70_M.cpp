// @place 00854F70 ?Fill_00854F70@@YGXPAIHPAUSurf_00854F70@@II@Z
struct Surf_00854F70 { char* base; int pitch; };
void __stdcall Fill_00854F70(unsigned* spans, int n, Surf_00854F70* dst, unsigned color, unsigned alpha)
{
    unsigned a = (alpha >> 24) + (alpha >> 31);
    do {
        unsigned s = spans[0];
        unsigned e = spans[1];
        spans += 2;
        unsigned* d = (unsigned*)(dst->base + (s >> 16) * dst->pitch) + (s & 0xffff);
        for (unsigned len = e - s; len; --len) {
            unsigned v = *d;
            unsigned rb = v & 0xff00ff;
            unsigned g = v & 0xff00;
            *d++ = ((((color & 0xff00) - g) >> 8) * a + g + 0x80 | 0xffff00ff) & ((((color & 0xff00ff) - rb) * a + 0x800080 >> 8) + rb | 0xff00ff00);
        }
    } while (--n);
}
// submitted: g3-a; model opus
