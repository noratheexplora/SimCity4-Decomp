struct G265St_006DF970 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Get(unsigned short* o); virtual void v8();  virtual void Put(void* p); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();  virtual bool Chk(); };
void __cdecl G265Rd(G265St_006DF970* s, void* dst);
struct G265Ld_006DF970 { char pad[0x14]; int a[2]; int b; bool F(G265St_006DF970* s); };
#pragma code_seg(".text$006DF970")
bool G265Ld_006DF970::F(G265St_006DF970* s) {
	unsigned short n;
	s->Get(&n);
	if (n > 1) return false;
	G265Rd(s, &a[0]);
	s->Put(&b);
	return !s->Chk();
}
#pragma code_seg()
