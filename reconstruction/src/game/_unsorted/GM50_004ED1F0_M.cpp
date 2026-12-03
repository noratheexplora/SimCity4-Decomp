struct G50I_004ED1F0 { virtual void v0(); virtual void v1(); virtual void R(); };
struct G50_004ED1F0 { char pad[0x20]; G50I_004ED1F0 *p; bool F(); };
#pragma code_seg(".text$004ED1F0")
bool G50_004ED1F0::F() { if (p) { G50I_004ED1F0 *q = p; p = 0; q->R(); } return true; }
#pragma code_seg()
