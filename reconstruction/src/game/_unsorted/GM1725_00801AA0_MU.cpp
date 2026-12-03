// 00801AA0: destructor of an object holding 2 ref-holding elements (0x14 B each) at +0x10
struct G1725R_801AA0_00801AA0 { void F(); /* 0x8090E0 */ };
struct G1725E_801AA0_00801AA0 { G1725R_801AA0_00801AA0 *p; int x[4]; ~G1725E_801AA0_00801AA0() { if (p) p->F(); } };
struct G1725S_801AA0_00801AA0 { char pad[0x10]; G1725E_801AA0_00801AA0 e[2]; ~G1725S_801AA0_00801AA0(); };
#pragma code_seg(".text$00801AA0")
G1725S_801AA0_00801AA0::~G1725S_801AA0_00801AA0() {}
#pragma code_seg()
