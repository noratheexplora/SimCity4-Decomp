struct G50R_005BE8F0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G50_005BE8F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void M(int);
  char pad[0x24 - 4]; bool b; char pad2[0x148 - 0x25]; G50R_005BE8F0 *p; void F(); };
#pragma code_seg(".text$005BE8F0")
void G50_005BE8F0::F() { if (b) M(1); if (p) { G50R_005BE8F0 *q = p; p = 0; q->Rel(); } }
#pragma code_seg()
