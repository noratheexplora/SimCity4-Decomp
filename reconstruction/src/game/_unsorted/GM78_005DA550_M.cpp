struct G78S_005DA550 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11();
	virtual void V12(int *);
};
#pragma code_seg(".text$005DA550")
G78S_005DA550 *__cdecl G78Rd_005DA550(G78S_005DA550 *s, int *p)
{
	s->V12(p);
	s->V12(p + 1);
	s->V12(p + 2);
	return s;
}
#pragma code_seg()
