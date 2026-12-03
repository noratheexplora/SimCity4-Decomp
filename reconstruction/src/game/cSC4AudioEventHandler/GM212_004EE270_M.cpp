struct G212_S_004EE270 { int a, b; };
struct G212_L_004EE270 { int a; G212_S_004EE270 s; };
struct G212_P_004EE270 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); 
    virtual void Get(G212_L_004EE270* l);
    virtual int Q2c(int id);
    virtual int Q30(int a);
    virtual void Set(int id, G212_S_004EE270* l);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); 
    virtual void Z78(int z);
};
struct G212_C_004EE270 {
    char pad[0x10];
    G212_P_004EE270* p;
    void F(int id, int val, bool flag);
};
#pragma code_seg(".text$004EE270")
void G212_C_004EE270::F(int id, int val, bool flag)
{
G212_P_004EE270* q = p; if (q) { G212_L_004EE270 l; q->Get(&l); p->Z78(0); int r = p->Q30(l.a);
        if (r && r == p->Q2c(id)) return;
        if (flag) { l.s.b = val; l.s.a = 0; p->Set(id, &l.s); } else p->Set(id, 0); }
}
#pragma code_seg()
