struct G178_Z_007E7EA0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15();
	virtual void M40(void *a);
};
struct G178_Y_007E7EA0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual G178_Z_007E7EA0 *M0C();
};
struct G178_R_007E7EA0 {
	virtual void v0(); virtual void v1();
	virtual void Release();
	virtual void *M0C();
};
struct G178_X_007E7EA0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5();
	virtual void M18(void *a, unsigned id);
};
struct G178_S_007E7EA0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6();
	virtual void M1C();
};
struct G178_RR_007E7EA0 {
	virtual void v0(); virtual void v1();
	virtual void Release();
};
G178_X_007E7EA0 *FUN_00913b97();
G178_Y_007E7EA0 *FUN_00913c46();
struct G178_C_007E7EA0 {
	int vptr;
	int f4;
	char f8;
	char pad[3];
	G178_R_007E7EA0 *m0C;
	G178_RR_007E7EA0 *m10;
	G178_RR_007E7EA0 *m14;
	G178_S_007E7EA0 s18;
	char Shutdown();
};
#pragma code_seg(".text$007E7EA0")
char G178_C_007E7EA0::Shutdown()
{
	if (f8) {
		s18.M1C();
		G178_X_007E7EA0 *x = FUN_00913b97();
		if (x) {
			x->M18(this, 0xca56dd76);
			x->M18(this, 0x22c010d0);
			x->M18(this, 0x22c010d2);
			x->M18(this, 0x22c010d8);
			x->M18(this, 0x22c010d1);
			x->M18(this, 0x22c010d5);
			x->M18(this, 0x22c010d6);
		}
		G178_Y_007E7EA0 *y = FUN_00913c46();
		if (y) {
			G178_R_007E7EA0 *o = m0C;
			if (o) {
				y->M0C()->M40(o->M0C());
			}
			if (m0C) {
				G178_R_007E7EA0 *t = m0C;
				m0C = 0;
				t->Release();
			}
		}
		if (m10) {
			G178_RR_007E7EA0 *t = m10;
			m10 = 0;
			t->Release();
		}
		if (m14) {
			G178_RR_007E7EA0 *t = m14;
			m14 = 0;
			t->Release();
		}
		f8 = 0;
	}
	return 1;
}
#pragma code_seg()
