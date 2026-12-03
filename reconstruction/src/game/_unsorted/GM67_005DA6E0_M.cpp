struct G67W_005DA6E0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void V12(unsigned v);
};
#pragma code_seg(".text$005DA6E0")
G67W_005DA6E0 *__cdecl G67F_005DA6E0(G67W_005DA6E0 *w, const unsigned *m)
{
	for (int i = 0; i < 4; i++)
		for (int j = 0; j < 4; j++)
			w->V12(m[i * 4 + j]);
	return w;
}
#pragma code_seg()
