struct G265E_006241B0 { char v; char pad[0xf]; };
struct G265Z_006241B0 { char pad[0xd8]; G265E_006241B0* a; G265E_006241B0* b; char F(); };
#pragma code_seg(".text$006241B0")
char G265Z_006241B0::F() { if (a == b) return 0; G265E_006241B0* e = *(G265E_006241B0* volatile*)&b; return e[-1].v; }
#pragma code_seg()
