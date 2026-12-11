struct G91R_00A6CD10_00A6CD10 { int a, b, c; };
struct G91I_00A6CD10_00A6CD10 {
    G91R_00A6CD10_00A6CD10 *cur, *first, *last; G91R_00A6CD10_00A6CD10 **node;
    G91I_00A6CD10_00A6CD10 &PlusEq_00431AF0(int n);
    G91I_00A6CD10_00A6CD10 operator+(int n) const { G91I_00A6CD10_00A6CD10 t = *this; t.PlusEq_00431AF0(n); return t; }
    G91R_00A6CD10_00A6CD10 &Idx(int n) const;
    G91R_00A6CD10_00A6CD10 &operator*() const { return *cur; }
};
#pragma code_seg(".text$00A6CD10")
G91R_00A6CD10_00A6CD10 &G91I_00A6CD10_00A6CD10::Idx(int n) const
{ return *(*this + n); }
#pragma code_seg()
// submitted: c1-a; model opus
