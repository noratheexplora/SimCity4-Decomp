extern float G337_00755DD0;
struct V3_337_00755DD0 { float x, y, z; V3_337_00755DD0() { x = G337_00755DD0; y = G337_00755DD0; z = G337_00755DD0; } };
struct Z2_337_00755DD0 { int a, b; Z2_337_00755DD0() { a = 0; b = 0; } }; struct Z4_337_00755DD0 { Z2_337_00755DD0 a, b; };
struct E337_00755DD0 { V3_337_00755DD0 v; int pad; Z4_337_00755DD0 z; };
struct X337_00755DD0 { E337_00755DD0 e[4]; X337_00755DD0(); };
#pragma code_seg(".text$00755DD0")
X337_00755DD0::X337_00755DD0() {}
#pragma code_seg()
