struct G91R_00432BA0 { int a, b, c; };
struct G91I_00432BA0 {
    G91R_00432BA0 *cur, *first, *last; G91R_00432BA0 **node;
    G91I_00432BA0 &PlusEq_00431AF0(int n);
    G91I_00432BA0 operator+(int n) const { G91I_00432BA0 t = *this; t.PlusEq_00431AF0(n); return t; }
    G91R_00432BA0 &Idx(int n) const;
    G91R_00432BA0 &operator*() const { return *cur; }
};
#pragma code_seg(".text$00432BA0")
G91R_00432BA0 &G91I_00432BA0::Idx(int n) const
{ return *(*this + n); }
#pragma code_seg()
