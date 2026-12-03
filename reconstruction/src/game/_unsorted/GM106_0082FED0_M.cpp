struct G106R_0082FED0 { int a, b, c, d, e, f; };
struct G106D_0082FED0 {
	char pad[0x78];
	G106R_0082FED0 r;
	bool LockTarget(G106R_0082FED0* out, int unused);
};
#pragma code_seg(".text$0082FED0")
bool G106D_0082FED0::LockTarget(G106R_0082FED0* out, int unused) { *out = r; return true; }
#pragma code_seg()
