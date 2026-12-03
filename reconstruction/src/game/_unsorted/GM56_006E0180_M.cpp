struct G56S_006E0180 { void F006DFC70(int a, void *b); };
struct G56C_006E0180 { char pad[8]; G56S_006E0180 s; void F006E0180(int a); };
#pragma code_seg(".text$006E0180")
void G56C_006E0180::F006E0180(int a) { s.F006DFC70(a, (char*)this + 0x88); }
#pragma code_seg()
