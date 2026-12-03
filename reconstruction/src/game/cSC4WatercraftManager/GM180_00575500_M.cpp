struct G180_X_00575500 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Has(unsigned k); };
struct G180_Ob_00575500 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual G180_X_00575500 *Get();
};
struct G180_Msg_00575500 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual unsigned Type();
	virtual void v5(); virtual void v6(); virtual void v78(); virtual void v8(); virtual void v9();
	virtual G180_Ob_00575500 *Obj();
};
struct G180_Pri_00575500 {
	char pad[0xa7c + 0xc];
	void A(G180_Ob_00575500 *o);   // 0x00574520
	void B(G180_Ob_00575500 *o);   // 0x00575170
};
struct G180_Sec_00575500 {
	char pad[0xa7c];
	char flag;
	bool Base(G180_Msg_00575500 *m);   // 0x00506970
	int F(G180_Msg_00575500 *m);
};
#pragma code_seg(".text$00575500")
int G180_Sec_00575500::F(G180_Msg_00575500 *m)
{
	bool b = false;
	switch (m->Type()) {
	case 0x2c06ba82:
		flag = 1;
		b = true;
		break;
	case 0x99ef1142: {
		G180_Ob_00575500 *o = m->Obj();
		if (o) {
			if (!o->Get()->Has(0x29244db))
				((G180_Pri_00575500 *)((char *)this - 0xc))->B(o);
		}
		b = true;
		break;
	}
	case 0x99ef1143: {
		G180_Ob_00575500 *o = m->Obj();
		if (!o->Get()->Has(0x29244db))
			((G180_Pri_00575500 *)((char *)this - 0xc))->A(o);
		b = true;
		break;
	}
	}
	if (Base(m) || b) return 1;
	return 0;
}
#pragma code_seg()
