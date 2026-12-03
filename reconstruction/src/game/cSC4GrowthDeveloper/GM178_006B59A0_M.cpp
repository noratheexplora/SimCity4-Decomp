struct G178_R_006B59A0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G178_L_006B59A0 : G178_R_006B59A0 { virtual void v3(); virtual void v4(); virtual void v5(); virtual void M18(void *p, unsigned id); };
struct G178_T_006B59A0 : G178_R_006B59A0 { virtual void v3(); virtual void M10(); };
struct G178_X_006B59A0 {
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
struct G178_M_006B59A0 {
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
	virtual G178_X_006B59A0 *MC8();
};
struct G178_B_006B59A0 { void *buf; };
void __cdecl G178_Del_005E5620(void *p);
void __cdecl G178_Free_0090CF63(void *p);
extern G178_M_006B59A0 *DAT_00b43cec;
struct G178_C_006B59A0 {
	int vptr_;
	char f4[8];
	char fC;
	char padD[7];
	G178_R_006B59A0 *m14;
	G178_L_006B59A0 *m18;
	G178_R_006B59A0 *m1C;
	G178_R_006B59A0 *m20;
	G178_R_006B59A0 *m24;
	G178_R_006B59A0 *m28;
	G178_R_006B59A0 *m2C;
	G178_R_006B59A0 *m30;
	G178_R_006B59A0 *m34;
	char pad38[16];
	G178_B_006B59A0 *m48;
	G178_B_006B59A0 *m4C;
	G178_B_006B59A0 **m50;
	char pad54[8];
	G178_B_006B59A0 *m5C;
	G178_B_006B59A0 *m60;
	G178_B_006B59A0 *m64;
	G178_B_006B59A0 *m68;
	G178_B_006B59A0 *m6C;
	G178_B_006B59A0 *m70;
	G178_B_006B59A0 *m74;
	G178_B_006B59A0 *m78;
	G178_B_006B59A0 *m7C;
	G178_B_006B59A0 *m80;
	G178_B_006B59A0 *m84;
	G178_B_006B59A0 *m88;
	G178_B_006B59A0 *m8C;
	char pad90[76];
	void *mDC;
	char padE0[44];
	G178_T_006B59A0 *m10C;
	G178_T_006B59A0 *m110;
	G178_T_006B59A0 *m114;
	G178_T_006B59A0 *m118;
	G178_T_006B59A0 *m11C;
	G178_T_006B59A0 *m120;
	char Shutdown();
};
#pragma code_seg(".text$006B59A0")
char G178_C_006B59A0::Shutdown()
{
	G178_B_006B59A0 *b;
	if (fC) {
		fC = 0;
		G178_X_006B59A0 *x = DAT_00b43cec->MC8();
		if (x) x->M50(f4);
		if (m18) {
			void *p = f4;
			m18->M18(p, 0xe8bda2e7);
			m18->M18(p, 0x7699455);
			m18->Release();
			m18 = 0;
		}
		if (mDC) { G178_Del_005E5620(mDC); mDC = 0; }
	if (m10C) { m10C->M10(); m10C->Release(); m10C = 0; }
	if (m110) { m110->M10(); m110->Release(); m110 = 0; }
	if (m114) { m114->M10(); m114->Release(); m114 = 0; }
	if (m118) { m118->M10(); m118->Release(); m118 = 0; }
	if (m11C) { m11C->M10(); m11C->Release(); m11C = 0; }
	if (m120) { m120->M10(); m120->Release(); m120 = 0; }
	if (m30) { m30->Release(); m30 = 0; }
	if (m34) { m34->Release(); m34 = 0; }
	if (m1C) { m1C->Release(); m1C = 0; }
	if (m20) { m20->Release(); m20 = 0; }
	if (m28) { m28->Release(); m28 = 0; }
	if (m2C) { m2C->Release(); m2C = 0; }
	if (m24) { m24->Release(); m24 = 0; }
	if (m14) { m14->Release(); m14 = 0; }
		b = m48;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m4C;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m60;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m64;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m68;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m6C;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m70;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m5C;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m74;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m78;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m7C;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m80;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m84;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m88;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		b = m8C;
		if (b) {
			if (b->buf) G178_Free_0090CF63(b->buf);
			G178_Del_005E5620(b);
		}
		m48 = 0;
		m60 = 0;
		m64 = 0;
		m68 = 0;
		m6C = 0;
		m70 = 0;
		m5C = 0;
		m74 = 0;
		m78 = 0;
		m7C = 0;
		m80 = 0;
		m84 = 0;
		m88 = 0;
		m8C = 0;
		for (int i = 0; i < 4; i++) {
			b = m50[i];
			if (b) {
				if (b->buf) G178_Free_0090CF63(b->buf);
				G178_Del_005E5620(b);
			}
			m50[i] = 0;
		}
	}
	return 1;
}
#pragma code_seg()
