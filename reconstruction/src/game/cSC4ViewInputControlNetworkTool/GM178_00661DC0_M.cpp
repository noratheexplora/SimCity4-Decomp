struct G178_A_00661DC0 {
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
struct G178_R_00661DC0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G178_B_00661DC0 : G178_R_00661DC0 { virtual void v3(); virtual void M10(int a); virtual char M14(); };
struct G178_E_00661DC0 : G178_R_00661DC0 { virtual void v3(); virtual void M10(); };
struct G178_F_00661DC0 : G178_R_00661DC0 { virtual void M0C(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void M20();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual void v12();
	virtual void v13();
	virtual void v14();
	virtual void v15();
	virtual void M40(int a); };
struct G178_M_00661DC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void M18(void *p, unsigned id); };
struct G178_Sub_00661DC0 { int x; void Clr(); };
struct G178_C_00661DC0 {
	char pad0[4]; char f4; char pad5[0x1c - 5];
	G178_A_00661DC0 *m1C;
	char pad20[8];
	int m28;
	G178_R_00661DC0 *m2C;
	char pad30[0xc];
	G178_B_00661DC0 *m3C_;
	G178_B_00661DC0 *m40;
	G178_Sub_00661DC0 s44;
	G178_E_00661DC0 *m48;
	G178_F_00661DC0 *m4C;
	char Shutdown();
	char Base();
};
extern G178_M_00661DC0 *DAT_00b43ccc;
#pragma code_seg(".text$00661DC0")
char G178_C_00661DC0::Shutdown()
{
	if (f4) {
		m1C->M0A4(0xe9c87f80);
		m1C->M0B0(0);
		s44.Clr();
		if (m2C) {
			m2C->Release();
			m2C = 0;
		}
		if (m40) {
			if (m40->M14())
				m40->M10(0);
			if (m40) {
				G178_B_00661DC0 *t = m40;
				m40 = 0;
				t->Release();
			}
		}
		DAT_00b43ccc->M18(&m28, 0x9c8b8ea);
		m4C->M20();
		m4C->M40(0);
		m48->M10();
		if (m48) {
			G178_E_00661DC0 *t = m48;
			m48 = 0;
			t->Release();
		}
		m4C->M0C();
		if (m4C) {
			G178_F_00661DC0 *t = m4C;
			m4C = 0;
			t->Release();
		}
		return Base();
	}
	return 1;
}
#pragma code_seg()
