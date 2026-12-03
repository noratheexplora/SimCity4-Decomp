struct G178_O_0068B010 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17();
	virtual void M48(int a, int b);
};
struct G178_P_0068B010 {
	virtual void v0();
	virtual void AddRef();
	virtual void v2(); virtual void v3(); virtual void v4();
	virtual void M14(unsigned a, unsigned b);
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12();
	virtual void M34(void *a);
	virtual void v14(); virtual void v15(); virtual void v16();
	virtual void M44(int a, int b);
	virtual void v18(); virtual void v19();
	virtual G178_O_0068B010 *M50(int a);
};
struct G178_S_0068B010 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
	virtual G178_P_0068B010 *M64(unsigned a, unsigned b);
	virtual void v26(); virtual void v27();
	virtual G178_P_0068B010 *M70(unsigned a);
};
struct G178_L_0068B010 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void M14(void *p, unsigned id);
};
struct G178_Sub_0068B010 {
	char Q();
};
extern char DAT_00b0d148[];
struct G178_C_0068B010 {
	int vptr;
	G178_Sub_0068B010 sub;
	char pad[3];
	char f08[8];
	char f10; char f11; char pad12[0x0e];
	G178_L_0068B010 *m20;
	char pad24[0x0c];
	G178_S_0068B010 *m30;
	G178_P_0068B010 *m34;
	char Init();
};

#pragma code_seg(".text$0068B010")
char G178_C_0068B010::Init()
{
	char r = 1;
	if (f11 == 0 && (r = sub.Q()) != 0) {
		m34 = m30->M70(0x6a4119f0);
		if (m34 == 0) {
			m34 = m30->M64(0x6a4119f0, 0xaa369059);
			m34->AddRef();
			m34->M14(0x6a3ff01c, 0xea493564);
			m34->M34(DAT_00b0d148);
			m34->M44(1, 0);
			m34->M50(1)->M48(1, 0);
		} else {
			m34->AddRef();
		}
		void *p = f08;
		m20->M14(p, 0xea394b74);
		m20->M14(p, 0xcb3be815);
		m20->M14(p, 0xeb3be415);
		m20->M14(p, 0x2b3be44a);
		m20->M14(p, 0x6b3be6d8);
		m20->M14(p, 0xb3be81a);
	}
	return r;
}
#pragma code_seg()
