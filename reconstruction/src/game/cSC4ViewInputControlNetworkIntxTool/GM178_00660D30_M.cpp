struct G178_A_00660D30 {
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
	virtual void M0A4(unsigned id);
	virtual void v42();
	virtual void v43();
	virtual void M0B0(int a);
};
struct G178_R_00660D30 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G178_B_00660D30 : G178_R_00660D30 { virtual void v3(); virtual void M10(int a); virtual char M14(); };
struct G178_D_00660D30 : G178_R_00660D30 { virtual void v3(); virtual void M10(int a); };
struct G178_Sub_00660D30 { void Clr(); };
struct G178_C_00660D30 {
	char pad0[4]; char f4; char pad5[0x1c - 5];
	G178_A_00660D30 *m1C;
	char pad20[8];
	G178_R_00660D30 *m28;
	char pad2C[0x10];
	G178_B_00660D30 *m3C;
	G178_D_00660D30 *m40;
	G178_Sub_00660D30 s44;
	char pad48[0x78 - 0x44 - 1];
	char *m78;
	char *m7C;
	char Shutdown();
	char Base();
};
#pragma code_seg(".text$00660D30")
char G178_C_00660D30::Shutdown()
{
	if (f4) {
		f4 = 0;
		m1C->M0A4(0xea282ca4);
		m1C->M0B0(0);
		s44.Clr();
		if (m28) {
			m28->Release();
			m28 = 0;
		}
		if (m3C) {
			if (m3C->M14())
				m3C->M10(0);
			if (m3C) {
				G178_B_00660D30 *t = m3C;
				m3C = 0;
				t->Release();
			}
		}
		if (m40) {
			m40->M10(0);
			if (m40) {
				G178_D_00660D30 *t = m40;
				m40 = 0;
				t->Release();
			}
			if (m78 != m7C) {
				*m78 = 0;
				m7C = m78;
			}
		}
		return Base();
	}
	return 1;
}
#pragma code_seg()
