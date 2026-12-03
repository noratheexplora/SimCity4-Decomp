struct G56S_007C22B0 { void F007CDC50(float f); };
struct G56C_007C22B0 { char pad[0x8c]; G56S_007C22B0 *s; void F007C22B0(int a); };
#pragma code_seg(".text$007C22B0")
void G56C_007C22B0::F007C22B0(int a) { s->F007CDC50((float)a); }
#pragma code_seg()
