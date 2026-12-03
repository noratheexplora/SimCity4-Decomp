struct G178_R_006BDF70 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G178_L_006BDF70 : G178_R_006BDF70 { virtual void v3(); virtual void v4(); virtual void v5(); virtual void M18(void *p, unsigned id); };
struct G178_T_006BDF70 : G178_R_006BDF70 { virtual void v3(); virtual void M10(); };
struct G178_X_006BDF70 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void M50(void *p);
};
struct G178_M_006BDF70 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual void v22();
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void v26();
	virtual void v27();
	virtual void v28();
	virtual void v29();
	virtual void v30();
	virtual void v31();
	virtual void v32();
	virtual void v33();
	virtual void v34();
	virtual void v35();
	virtual void v36();
	virtual void v37();
	virtual void v38();
	virtual void v39();
	virtual void v40();
	virtual void v41();
	virtual void v42();
	virtual void v43();
	virtual void v44();
	virtual void v45();
	virtual void v46();
	virtual void v47();
	virtual void v48();
	virtual void v49();
	virtual G178_X_006BDF70 *MC8();
};
struct G178_B_006BDF70 { void *buf; };
void __cdecl G178_Del_005E5620(void *p);
void __cdecl G178_Free_0090CF63(void *p);
extern G178_M_006BDF70 *DAT_00b43cec;
struct G178_C_006BDF70 {
	char pad0[4];
	char f4[8];
	char fC;
	char padD[7];
	G178_L_006BDF70 *m14;
	G178_R_006BDF70 *m18;
	G178_R_006BDF70 *m1C;
	G178_R_006BDF70 *m20;
	G178_T_006BDF70 *m24;
	G178_T_006BDF70 *m28;
	G178_T_006BDF70 *m2C;
	G178_T_006BDF70 *m30;
	char pad34[8];
	void *m3C;
	void *m40;
	char pad44[0x84 - 0x44];
	G178_B_006BDF70 *m84;
	G178_B_006BDF70 *m88;
	char Shutdown();
};
#pragma code_seg(".text$006BDF70")
char G178_C_006BDF70::Shutdown()
{
	if (fC) {
		fC = 0;
		G178_X_006BDF70 *x = DAT_00b43cec->MC8();
		if (x) x->M50(f4);
		if (m14) {
			void *p = f4;
			m14->M18(p, 0x99ef1142);
			m14->M18(p, 0x99ef1143);
			m14->M18(p, 0x678e6e3a);
			m14->M18(p, 0x278e6003);
			m14->M18(p, 0x7699455);
			m14->Release();
			m14 = 0;
		}
		if (m1C) { m1C->Release(); m1C = 0; }
		if (m20) { m20->Release(); m20 = 0; }
		if (m18) { m18->Release(); m18 = 0; }
		if (m24) { m24->M10(); m24->Release(); m24 = 0; }
		if (m28) { m28->M10(); m28->Release(); m28 = 0; }
		if (m2C) { m2C->M10(); m2C->Release(); m2C = 0; }
		if (m30) { m30->M10(); m30->Release(); m30 = 0; }
		if (m3C) { G178_Del_005E5620(m3C); m3C = 0; }
		if (m40) { G178_Del_005E5620(m40); m40 = 0; }
		G178_B_006BDF70 *b = m84;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
			m84 = 0;
		}
		b = m88;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
			m88 = 0;
		}
	}
	return 1;
}
#pragma code_seg()
