struct G50I_008302C0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void M(int); };
struct G50_008302C0 { char pad[8]; G50I_008302C0 *p; char pad2[0x69]; bool b; void F(); };
#pragma code_seg(".text$008302C0")
void G50_008302C0::F() { if (!b) { p->M(0x8040); b = true; } }
#pragma code_seg()
