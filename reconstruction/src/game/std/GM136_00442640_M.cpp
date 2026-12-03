struct G136Sub_00442640 { void Init_004422A0(int w, int h, int* p); };
struct G136R_00442640 { int l, t, r, b; 
   G136R_00442640& operator=(const G136R_00442640& o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; } };
struct G136C_00442640 {
    G136R_00442640 rc;
    G136Sub_00442640 sub;
    G136C_00442640(const G136R_00442640* src, int x);
};
#pragma code_seg(".text$00442640")
G136C_00442640::G136C_00442640(const G136R_00442640* s, int x)
:rc(*s)
{
    sub.Init_004422A0(s->r - s->l + 1, s->b - s->t + 1, &x);
}
#pragma code_seg()
