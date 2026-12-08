//@@block 007D4340
struct G178_M_007D4340 { unsigned v[16]; __forceinline void Cp(const G178_M_007D4340 *o) { v[0] = o->v[0]; v[1] = o->v[1]; v[2] = o->v[2]; v[3] = o->v[3]; v[4] = o->v[4]; v[5] = o->v[5]; v[6] = o->v[6]; v[7] = o->v[7]; v[8] = o->v[8]; v[9] = o->v[9]; v[10] = o->v[10]; v[11] = o->v[11]; v[12] = o->v[12]; v[13] = o->v[13]; v[14] = o->v[14]; v[15] = o->v[15]; } };
struct G178_G_007D4340 {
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
	virtual void MCC(int idx);
	virtual void v52();
	virtual void MD4(const G178_M_007D4340 *m, int a, int b, int c);
};
struct G178_I_007D4340 { char pad[0x17c]; char f17c; };
struct G178_P_007D4340 { char pad[0xc]; G178_I_007D4340 *m0C; };
struct G178_S_007D4340 { char pad0[0x24]; char f24; char pad25[0x90 - 0x25]; G178_M_007D4340 m90; };
struct G178_C_007D4340 {
	char pad0[0x30];
	G178_G_007D4340 *m30;
	char pad34[4];
	G178_P_007D4340 *m38;
	char pad3C[0xe0 - 0x3c];
	char *mE0;
	void Tex(int a, int b);
	void Set(const G178_M_007D4340 *m, int idx);
};
#pragma code_seg(".text$007D4340")
void G178_C_007D4340::Set(const G178_M_007D4340 *m, int idx)
{
    if (idx == 0 || m38->m0C->f17c)
    {
        Tex(0x10, idx);
        m30->MCC(idx);
        m30->MD4(m, 4, 2, 1);
    }
    ((G178_S_007D4340 *)(mE0 + idx * 0x68))->f24 = 1;
    if (idx == 1)
    {
        ((G178_S_007D4340 *)mE0)->m90.Cp(m);
    }
}
#pragma code_seg()




