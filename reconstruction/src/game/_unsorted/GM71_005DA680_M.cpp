struct G71_S_005DA680 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void W(int v); };
#pragma code_seg(".text$005DA680")
G71_S_005DA680 &__cdecl G71_005DA680(G71_S_005DA680 &s, const int (*m)[3])
{
	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 3; j++)
			s.W(m[i][j]);
	return s;
}
#pragma code_seg()
