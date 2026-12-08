// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct IBuf86 { virtual long __stdcall a0(); virtual long __stdcall a1(); virtual long __stdcall a2(); virtual long __stdcall a3();
                virtual long __stdcall GetPos(unsigned long *play, unsigned long *write); };
struct B111_0086CA20 { char pad[0x30]; int m30; int m34; char pad38[4]; IBuf86 *buf; };
#pragma code_seg(".text$0086CA20")
int F111_0086CA20(B111_0086CA20 *b)
{
    unsigned long pos;
    b->buf->GetPos(0, &pos);
    int v = ((pos >> 1) & 0x0ffffff0) + (b->m30 - b->m34);
    if (v >= 0x4000) v -= 0x4000;
    if (v < 0) v = 0;
    return v;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
// improves: 0086CA20
