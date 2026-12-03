struct G50S_005B21E0 { void G(bool a, bool b); };
struct G50_005B21E0 { char pad[0x4]; G50S_005B21E0 sub; char pad2[0x187]; int v; void F(int a); };
#pragma code_seg(".text$005B21E0")
void G50_005B21E0::F(int a) { v = a; sub.G(a == 0, false); }
#pragma code_seg()
