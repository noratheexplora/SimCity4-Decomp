// NM 007418F0 Hide: 16-bit bitfield sub-struct at +0x22 (tri:2 = 3/0) gives in-place or/and byte; remaining: test bl,bl after push edi and pops before the upd test (19 -> 12 diff lines)
struct V_G74B { void F_00752AF0(unsigned z, unsigned x); }; // 0x752AF0
struct B_G74B { unsigned short b0 : 5, tri : 2, b7 : 7, lock : 1, b15 : 1; };
struct C_G74B { char p[0x22]; B_G74B bits; };

struct T_G74B { char p[0x28]; unsigned w, h; char q[0x8]; int stride; char r[0x30]; C_G74B *cells; char s[0x78]; V_G74B *view; bool upd; void Hide(unsigned x, unsigned z, bool f); C_G74B &Cell(unsigned x, unsigned z) { return cells[stride * z + x]; } };
#pragma code_seg(".text$007418F0")
void T_G74B::Hide(unsigned x, unsigned z, bool f)
{
    if (x < w && z < h)
    {
        B_G74B &b = cells[stride * z + x].bits;
        if (f) b.tri = 3; else b.tri = 0;
        if (upd) view->F_00752AF0(z, x);
    }

}
#pragma code_seg()
