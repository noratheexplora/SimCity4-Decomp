struct G80D_00854E10 { unsigned base; unsigned pitch; };
void __cdecl G80Fill_00910003(unsigned dst, unsigned color, unsigned n);
struct G80X_00854E10 { void RenderSolid(const unsigned *spans, unsigned count, G80D_00854E10 &d, unsigned color); };
#pragma code_seg(".text$00854E10")
void G80X_00854E10::RenderSolid(const unsigned *spans, unsigned count, G80D_00854E10 &d, unsigned color)
{
    do {
        unsigned a = spans[0];
        unsigned b = spans[1];
        spans += 2;
        G80Fill_00910003((a >> 16) * d.pitch + (a & 0xffff) * 4 + d.base, color, b - a);
    } while (--count != 0);
}
#pragma code_seg()
