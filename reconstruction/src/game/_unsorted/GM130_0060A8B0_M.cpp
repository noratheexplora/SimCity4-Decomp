struct G130V_0060A8B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void Rm(void *p); };
struct G130O_0060A8B0 { virtual void v0(); virtual void v1(); virtual void Release(); void F_0053C940(); };
struct G130P_0060A8B0 { virtual void v0(); virtual void v1(); virtual void Release(); char pad[0x14]; char flag; };
extern G130V_0060A8B0 *DAT_00b43dd0;
struct G130C_0060A8B0 {
    int a, b, c;
    G130P_0060A8B0 *p0c;
    G130O_0060A8B0 *p10;
    bool Shut_0060A8B0();
};
#pragma code_seg(".text$0060A8B0")
bool G130C_0060A8B0::Shut_0060A8B0()
{
    G130V_0060A8B0 *sv = DAT_00b43dd0;
    if (p10) {
        sv->Rm(p10);
        p10->F_0053C940();
        if (p10) {
            G130O_0060A8B0 *t = p10;
            p10 = 0;
            t->Release();
        }
    }
    if (p0c) {
        sv->Rm(p0c);
        if (p0c->flag) p0c->flag = 0;
        if (p0c) {
            G130P_0060A8B0 *t = p0c;
            p0c = 0;
            t->Release();
        }
    }
    return true;
}
#pragma code_seg()
