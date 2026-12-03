struct G229P_X0_005F7F40 { virtual void a0(); void F5f7c80_005F7C80(); };
struct G229P_X1_005F7F40 { virtual void b0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();  virtual void V20(unsigned id); };
struct G229P_X2_005F7F40 { virtual void c0(); };
struct G229P_Eo_005F7F40 { virtual void e0(); virtual void e1(); virtual void Release(); };
struct G229P_X3_005F7F40;
struct G229P_Eff_005F7F40 { virtual void v0(); virtual void v1(); virtual void v2();  virtual bool Test(G229P_X3_005F7F40* x); };
struct G229P_Fx_005F7F40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();  virtual void Get48(G229P_Eff_005F7F40** out); };
struct G229P_Fy_005F7F40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();  virtual bool V28(); };
struct G229P_Ms_005F7F40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();  virtual void Send(G229P_X2_005F7F40* o, unsigned id); };
extern G229P_Fx_005F7F40* DAT_00b43dc4;
extern G229P_Fy_005F7F40* DAT_00b43db8;
extern G229P_Ms_005F7F40* DAT_00b43ccc;
struct G229P_X3_005F7F40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();  virtual bool V14();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();  virtual void V74(int a);
    char pad[0x2e - 4]; unsigned char fl;
    void F5ec940_005EC940();
    bool Init_005F7F40();
};
struct G229P_D_005F7F40 : G229P_X0_005F7F40, G229P_X1_005F7F40, G229P_X2_005F7F40, G229P_X3_005F7F40 {};
#pragma code_seg(".text$005F7F40")
bool G229P_X3_005F7F40::Init_005F7F40()
{
    if (V14()) return true;
    ((G229P_X1_005F7F40*)((char*)this - 8))->V20(0xcb79919b);
    F5ec940_005EC940();
    if (!(fl & 2)) {
        ((G229P_X0_005F7F40*)((char*)this - 0xc))->F5f7c80_005F7C80();
        G229P_Eff_005F7F40* e = 0;
        DAT_00b43dc4->Get48(&e);
        if (e) {
            if (e->Test((G229P_D_005F7F40*)((char*)this - 0xc))) {
                if (DAT_00b43db8->V28()) V74(2);
            }
            ((G229P_Eo_005F7F40*)e)->Release();
        }
    }
    G229P_D_005F7F40* d = (G229P_D_005F7F40*)((char*)this - 0xc);
#define X2P (d ? (G229P_X2_005F7F40*)((char*)this - 4) : (G229P_X2_005F7F40*)0)
    DAT_00b43ccc->Send(X2P, 0xa6b79602);
    DAT_00b43ccc->Send(X2P, 0x06cdb65b);
    DAT_00b43ccc->Send(X2P, 0x26d31ec1);
    return true;
}
#pragma code_seg()
