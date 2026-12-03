struct G1725T3_5CC3E0_005CC3E0 { int c; }; struct G1725T2_5CC3E0_005CC3E0 { G1725T3_5CC3E0_005CC3E0 *b; }; struct G1725T1_5CC3E0_005CC3E0 { G1725T2_5CC3E0_005CC3E0 *a; };
struct G1725AR_5CC3E0_005CC3E0 { G1725T1_5CC3E0_005CC3E0 *p; operator G1725T1_5CC3E0_005CC3E0*() const { return p; } G1725T1_5CC3E0_005CC3E0 *operator->() const { return p; } };
struct G1725V_5CC3E0_005CC3E0 { G1725AR_5CC3E0_005CC3E0 *b, *e; G1725AR_5CC3E0_005CC3E0* begin() const { return b; } bool empty() const { return b == e; } G1725AR_5CC3E0_005CC3E0& front() { return *begin(); } };
struct G1725B1_5CC3E0_005CC3E0 { virtual void F(int *out); };
struct G1725B0_5CC3E0_005CC3E0 { virtual void h(); G1725V_5CC3E0_005CC3E0 v; char pad[0x88 - 0xc]; };
struct G1725D_5CC3E0_005CC3E0 : G1725B0_5CC3E0_005CC3E0, G1725B1_5CC3E0_005CC3E0 { void F(int *out); };
#pragma code_seg(".text$005CC3E0")
void G1725D_5CC3E0_005CC3E0::F(int *out) { if (!v.empty()) *out = v.front()->a->b->c; else *out = 0; }
#pragma code_seg()
