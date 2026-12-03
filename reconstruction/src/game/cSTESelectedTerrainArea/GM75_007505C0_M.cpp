struct G75_007505C0_R_007505C0 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G75_007505C0 {
	char pad[0xb4]; G75_007505C0_R_007505C0 *a; char pad2[0xc4-0xb8]; G75_007505C0_R_007505C0 *b;
	bool Shutdown();
};
#pragma code_seg(".text$007505C0")
bool G75_007505C0::Shutdown(){ if (a) { a->Release(); a = 0; } if (b) { b->Release(); b = 0; } return true; }
#pragma code_seg()
