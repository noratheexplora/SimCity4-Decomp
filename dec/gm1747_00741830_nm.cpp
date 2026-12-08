// NM 00741830 HideEvenTriangle: 16-bit bitfield sub-struct at +0x22 gives in-place or/and byte; remaining: test bl,bl scheduled after push edi and pops before the upd test (17 -> 12 diff lines)
struct V_G741 { void F_00752AF0(unsigned z, unsigned x); }; // 0x752AF0
struct B_G741 { unsigned short b0 : 5, even : 1, odd : 1, b7 : 7, lock : 1, b15 : 1; void SetEven(bool f) { if (f) even = 1; else even = 0; } };
struct C_G741 { char p[0x22]; B_G741 bits; };
//@DECL
struct T_G741 { char p[0x28]; unsigned w, h; char q[0x8]; int stride; char r[0x30]; C_G741 *cells; char s[0x78]; V_G741 *view; bool upd; void HideEvenTriangle(unsigned x, unsigned z, bool f); };
#pragma code_seg(".text$00741830")
void T_G741::HideEvenTriangle(unsigned x, unsigned z, bool f)
{
    if (x < w && z < h)
    {
        B_G741 &b = cells[stride * z + x].bits;
        if (f) b.even = 1; else b.even = 0;
        if (upd) view->F_00752AF0(z, x);
    }

}
#pragma code_seg()
