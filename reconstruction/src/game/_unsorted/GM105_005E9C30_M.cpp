struct G105_S_005E9C30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
 virtual void A(int a); virtual void v8(); virtual void B(int b); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
 virtual void v17(); virtual bool C(); };
struct G105_F_005E9C30 {
	char pad[8];
	int val;
	bool Write(G105_S_005E9C30* s);
};
#pragma code_seg(".text$005E9C30")
bool G105_F_005E9C30::Write(G105_S_005E9C30* s)
{
	s->A(1);
	s->B(val);
	return !s->C();
}
#pragma code_seg()
