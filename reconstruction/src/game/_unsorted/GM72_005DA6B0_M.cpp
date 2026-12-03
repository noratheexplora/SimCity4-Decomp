struct G72_S_005DA6B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void Rd(float *p); };
#pragma code_seg(".text$005DA6B0")
G72_S_005DA6B0 *__cdecl G72_005DA6B0(G72_S_005DA6B0 *s, float (*m)[4])
{
	for (int i = 0; i < 4; i++)
		for (int j = 0; j < 4; j++)
			s->Rd(&m[i][j]);
	return s;
}
#pragma code_seg()
