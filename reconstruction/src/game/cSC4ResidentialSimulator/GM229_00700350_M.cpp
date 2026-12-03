struct G229O_Bld_00700350 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G229O_Svc_00700350 { virtual bool QI(unsigned id, G229O_Bld_00700350** out); };
struct G229O_Msg_00700350 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();  virtual unsigned GetType();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();  virtual G229O_Svc_00700350* GetSvc();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();  virtual unsigned Get4C();
};
struct G229O_Pri_00700350 {
    virtual void p0();
    bool Daily_006FF520(int n);
    void Changed_006FB120(G229O_Bld_00700350* b, bool f);
};
struct G229O_Sec_00700350 {
    virtual void s0();
    char pad[0x90 - 4]; int cnt; char pad2[0x9c - 0x94]; bool flag;
    bool Do_00700350(G229O_Msg_00700350* m);
};
#pragma code_seg(".text$00700350")
bool G229O_Sec_00700350::Do_00700350(G229O_Msg_00700350* m)
{
    unsigned t = m->GetType();
    bool r = true;
    switch (t) {
    case 0x66956810:
        return r;
    case 0x66956814:
        r = ((G229O_Pri_00700350*)((char*)this - 4))->Daily_006FF520(5);
        break;
    case 0x66956816:
        if (cnt == 10) { flag = false; cnt = 0; }
        else flag = r;
        break;
    case 0x99ef1142:
    case 0x99ef1143:
        if (m->Get4C() == 0x278128a0) {
            G229O_Svc_00700350* sv = m->GetSvc();
            G229O_Bld_00700350* b = 0;
            if (sv->QI(0x87dda3a9, &b)) {
                ((G229O_Pri_00700350*)((char*)this - 4))->Changed_006FB120(b, t == 0x99ef1142);
                b->Release();
            }
        }
        break;
    }
    return r;
}
#pragma code_seg()

