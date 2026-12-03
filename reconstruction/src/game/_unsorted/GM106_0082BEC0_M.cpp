struct G106R_0082BEC0 { int a, b, c, d; };
struct G106C_0082BEC0 {
	char pad[0x34];
	G106R_0082BEC0 cur;
	char pad2[0x10]; G106R_0082BEC0 def;
	void ClipReset();
};
#pragma code_seg(".text$0082BEC0")
void G106C_0082BEC0::ClipReset() { cur = def; }
#pragma code_seg()
