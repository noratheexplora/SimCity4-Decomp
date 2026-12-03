struct G73E_0063B7F0 { char pad[0x14]; int k; char pad2[0x10]; };
struct G73A_0063B7F0 { char pad[0x78]; int lim; char pad2[0xcc-0x7c]; G73E_0063B7F0 *b; G73E_0063B7F0 *e; void M_0063B130(G73E_0063B7F0 *p, int a); void F(int a); };
#pragma code_seg(".text$0063B7F0")
void G73A_0063B7F0::F(int a) { G73E_0063B7F0 *p = b; G73E_0063B7F0 *x = e; for (; p != x && p->k < lim; p++) M_0063B130(p, a); }
#pragma code_seg()
