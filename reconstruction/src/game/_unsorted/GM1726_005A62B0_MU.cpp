struct R5A62B0_005A62B0 { virtual void r0_005A62B0(); virtual void r1_005A62B0(); virtual void Rel(); };
struct A5A62B0_005A62B0 { void F(); };  // 0x8090E0
struct E5A62B0_005A62B0 { ~E5A62B0_005A62B0(); }; // 0x5EC6E0
struct M58_005A62B0 { void H(); };      // 0x5B1C80
struct P24_005A62B0 { M58_005A62B0* p; ~P24_005A62B0() { if (p) p->H(); } };
struct P6C_005A62B0 { A5A62B0_005A62B0* p; ~P6C_005A62B0() { if (p) p->F(); } };
struct PR_005A62B0 { R5A62B0_005A62B0* p; ~PR_005A62B0() { if (p) p->Rel(); } };
struct B5A62B0_005A62B0 { char d[0x20]; ~B5A62B0_005A62B0(); }; // 0x5B9F40
struct V0_005A62B0 { int x; }; struct T5A62B0_005A62B0 : V0_005A62B0, B5A62B0_005A62B0 { P24_005A62B0 m24; E5A62B0_005A62B0 m28; char pad2[0x6c-0x29]; P6C_005A62B0 a6c; char pad3[0x1ec-0x70]; PR_005A62B0 r1ec; PR_005A62B0 r1f0; ~T5A62B0_005A62B0(); };
#pragma code_seg(".text$005A62B0")
T5A62B0_005A62B0::~T5A62B0_005A62B0()
{
}
#pragma code_seg()
