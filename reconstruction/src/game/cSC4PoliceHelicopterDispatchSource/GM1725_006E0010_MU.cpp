// 006E0010: thiscall to a sibling member on the same this, unsigned result > 0
struct G1725T_6E0010_006E0010 { char pad[0x1c]; int f; unsigned U_6DFC70_006E0010(int a, void *p); /* 0x6DFC70 */ bool Q(int a); };
#pragma code_seg(".text$006E0010")
bool G1725T_6E0010_006E0010::Q(int a) { return U_6DFC70_006E0010(a, &f) > 0; }
#pragma code_seg()
