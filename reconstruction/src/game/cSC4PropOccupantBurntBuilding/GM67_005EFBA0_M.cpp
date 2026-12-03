struct G67S_005EFBA0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void V7(unsigned short *a);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual bool V18();
};
void __cdecl G67Sub_005DA5B0(G67S_005EFBA0 *s, void *p);
struct G67_005EFBA0 {
	char pad[0x94]; char f94[8];
	bool Sub_005EF360(G67S_005EFBA0 *s);
	bool F(G67S_005EFBA0 *s);
};
#pragma code_seg(".text$005EFBA0")
bool G67_005EFBA0::F(G67S_005EFBA0 *s)
{
	unsigned short v;
	s->V7(&v);
	if (v != 3) return false;
	if (Sub_005EF360(s))
		G67Sub_005DA5B0(s, f94);
	return !s->V18();
}
#pragma code_seg()
