struct S64_0064F0F0 { char pad[0x384]; unsigned a; unsigned b; char pad2[0x20]; int c; float d; int F(); };
#pragma code_seg(".text$0064F0F0")
int S64_0064F0F0::F() {
	unsigned n = b;
	if (n > 1) return (int)((float)a * d) + c * n;
	return 0;
}
#pragma code_seg()
