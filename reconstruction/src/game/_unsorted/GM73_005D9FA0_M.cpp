struct G73S_005D9FA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();  virtual int Rd(char *p); };
#pragma code_seg(".text$005D9FA0")
G73S_005D9FA0 *F73_005D9FA0(G73S_005D9FA0 *s, bool *out)
{
	char c;
	s->Rd(&c);
	*out = c != 0;
	return s;
}
#pragma code_seg()
