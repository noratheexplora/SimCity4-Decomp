struct G175_Sv_0069EEB0 { virtual void d0(); virtual void d1(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual int *Val(); };
struct G175_Svc_0069EEB0 { virtual bool QI(unsigned id, G175_Sv_0069EEB0 **out); };
struct G175_M_0069EEB0 {
	virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
	virtual unsigned Type();
	virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
	virtual G175_Svc_0069EEB0 *Svc();
	virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18();
	virtual unsigned Data();
};
struct G175_P_0069EEB0 { void H(int v); };
struct G175_T_0069EEB0 {
	int pad[6]; char pad2[4]; char flag;
	bool F(G175_M_0069EEB0 *m);
};
#pragma code_seg(".text$0069EEB0")
bool G175_T_0069EEB0::F(G175_M_0069EEB0 *m)
{
	switch (m->Type()) {
	case 0x66956810:
	case 0x66956816:
		return true;
	case 0x66956814:
		((G175_P_0069EEB0 *)((char *)this - 4))->H(5);
		return true;
	case 0x6695681a:
		((G175_P_0069EEB0 *)((char *)this - 4))->H(m->Data());
		return true;
	case 0x99ef1142:
	case 0x99ef1143:
		if (m->Data() == 0x278128a0) {
			G175_Svc_0069EEB0 *sv = m->Svc();
			G175_Sv_0069EEB0 *s = 0;
			if (sv->QI(0x87dda3a9, &s)) {
				if (*s->Val() == 3) flag = 1;
				s->Release();
			}
		}
		return true;
	}
	return true;
}
#pragma code_seg()
