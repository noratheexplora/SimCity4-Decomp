struct S405i_007BFC50 { virtual char v0(float x); int c4; float m8; char pad[0xc]; float m18; char F(float x); };
#pragma code_seg(".text$007BFC50")
char S405i_007BFC50::F(float x) {
	if (x < m8) return 0;
	return v0(m18 / x);
}
#pragma code_seg()
