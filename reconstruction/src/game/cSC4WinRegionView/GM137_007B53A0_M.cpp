struct G137G_007B53A0 { virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11(); virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17(); virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23(); virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29(); virtual void t30(); virtual void t31(); virtual void t32();
	virtual void Unreg(void* p);
};
extern G137G_007B53A0* DAT_00b43dd0;
struct G137R_007B53A0 { virtual void s0(); virtual void s1(); virtual void Release(); void Fn_007B5350(); };
struct G137V_007B53A0 { void Fn_00527180(void* a, void* b); };
struct G137W_007B53A0 {
	char pad[0xe0];
	G137R_007B53A0* r0;
	char pad2[0x10c - 0xe4];
	G137R_007B53A0* r1;
	char pad3[0x11c - 0x110];
	void* vs; void* ve;
	bool Base_0099BC31();
	void Fn_007B3C10();
	void Base2_0099D2FE();
	bool Shutdown();
};
#pragma code_seg(".text$007B53A0")
bool G137W_007B53A0::Shutdown()
{
	if (Base_0099BC31()) {
		Fn_007B3C10();
		((G137V_007B53A0*)&vs)->Fn_00527180(vs, ve);
		if (r1) {
			DAT_00b43dd0->Unreg(r1);
			r1->Fn_007B5350();
			G137R_007B53A0* p = r1;
			if (p) { r1 = 0; p->Release(); }
		}
		G137R_007B53A0* q = r0;
		if (q) { r0 = 0; q->Release(); }
		Base2_0099D2FE();
	}
	return true;
}
#pragma code_seg()
