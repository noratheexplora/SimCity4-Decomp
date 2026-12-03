struct G178_R_00437B80 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G178_S_00437B80 {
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
	virtual void M40(void *p);
};
struct G178_O2_00437B80 {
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
	virtual void M44(int a, int b);
};
struct G178_O3_00437B80 {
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
	virtual void v50();
	virtual void v51();
	virtual void v52();
	virtual void v53();
	virtual void v54();
	virtual void v55();
	virtual void v56();
	virtual void v57();
	virtual void v58();
	virtual void v59();
	virtual void v60();
	virtual void v61();
	virtual void v62();
	virtual void v63();
	virtual void v64();
	virtual void v65();
	virtual void v66();
	virtual void v67();
	virtual void v68();
	virtual void v69();
	virtual void M118();
};
struct G178_H_00437B80 : G178_R_00437B80 { virtual void M0C_(); };
struct G178_A_00437B80 : G178_R_00437B80 { virtual G178_O2_00437B80 *M0C(); };
struct G178_B_00437B80 : G178_R_00437B80 { virtual G178_O3_00437B80 *M0C(); };
struct G178_W_00437B80 : G178_R_00437B80 { virtual G178_R_00437B80 *M0C(); };
struct G178_Mgr_00437B80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual G178_S_00437B80 *M0C(); };
union G178_U_00437B80 { void *p; void (G178_S_00437B80::*pmf)(void *); };
struct G178_C_00437B80 {
	char pad0[0x1c];
	G178_Mgr_00437B80 *m1C;
	char pad20[8];
	G178_R_00437B80 *m28;
	G178_A_00437B80 *m2C;
	int m30;
	G178_R_00437B80 *m34;
	G178_B_00437B80 *m38;
	G178_W_00437B80 *m3C;
	G178_W_00437B80 *m40;
	char Base();
	char Shutdown();
};
#pragma code_seg(".text$00437B80")
char G178_C_00437B80::Shutdown()
{
	if (m28) { G178_R_00437B80 *t = m28; m28 = 0; t->Release(); }
	if (m2C) {
		m2C->M0C()->M44(m30, 0);
		if (m2C) { G178_A_00437B80 *t = m2C; m2C = 0; t->Release(); }
	}
	if (m34) { G178_R_00437B80 *t = m34; m34 = 0; t->Release(); }
	if (m38) {
		m38->M0C()->M118();
		G178_B_00437B80 *w = m38;
		G178_S_00437B80 *sv = m1C->M0C();
		sv->M40(w->M0C());
		if (m38) { G178_B_00437B80 *t = m38; m38 = 0; t->Release(); }
	}
	G178_W_00437B80 *w3 = m3C;
	if (w3) {
		G178_S_00437B80 *sv = m1C->M0C();
		sv->M40(w3->M0C());
		if (m3C) { G178_W_00437B80 *t = m3C; m3C = 0; t->Release(); }
	}
	if (m40) {
		m1C->M0C()->M40(m40);
		if (m40) { G178_W_00437B80 *t = m40; m40 = 0; t->Release(); }
	}
	Base();
	return 1;
}
#pragma code_seg()
