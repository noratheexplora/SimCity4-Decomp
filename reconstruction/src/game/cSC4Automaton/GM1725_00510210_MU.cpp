struct G1725Rc_510210_00510210 { virtual void f0_00510210(); virtual void AddRef(); virtual void Release(); };
struct G1725AR_510210_00510210 { G1725Rc_510210_00510210 *p; operator G1725Rc_510210_00510210*() const { return p; } };
struct G1725V_510210_00510210 { G1725AR_510210_00510210 *b, *e; G1725AR_510210_00510210* begin() const { return b; } bool empty() const { return b == e; } G1725AR_510210_00510210& front() { return *begin(); } };
struct G1725Xa_510210_00510210 { int a, b, c; };
struct G1725C_510210_00510210 { char pad[0x110]; G1725V_510210_00510210 v; bool M(G1725Xa_510210_00510210 *x); void F_00510210(G1725Rc_510210_00510210 *r, G1725Xa_510210_00510210 *x); /* 0x50E620 */ };
#pragma code_seg(".text$00510210")
bool G1725C_510210_00510210::M(G1725Xa_510210_00510210 *x) { if (x->c && !v.empty()) F_00510210(v.front(), x); return true; }
#pragma code_seg()
