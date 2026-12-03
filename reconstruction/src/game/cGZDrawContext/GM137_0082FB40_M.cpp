struct G137D_0082FB40 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20();
	virtual int Query(int k, unsigned a, unsigned b);
};
struct G137C_0082FB40 {
	char pad[0x28];
	G137D_0082FB40* dev;
	void A_0082E5C0(unsigned a, unsigned b);
	void B_0082F5D0(unsigned a, unsigned b);
	void Fill(unsigned a, unsigned b);
};
#pragma code_seg(".text$0082FB40")
void G137C_0082FB40::Fill(unsigned a, unsigned b)
{
	switch (dev->Query(7, a, b)) {
	case 0: return;
	case 1: B_0082F5D0(a, b); return;
	case 2: A_0082E5C0(a, b); return;
	}
}
#pragma code_seg()
