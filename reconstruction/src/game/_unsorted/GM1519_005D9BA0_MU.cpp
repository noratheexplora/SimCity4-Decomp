//@@block 005D9BA0
struct G1519DB_005D9BA0_005D9BA0;
struct G1519X_005D9BA0_005D9BA0 { virtual void v00_005D9BA0(); virtual void v04_005D9BA0(); virtual void v08_005D9BA0(); virtual G1519DB_005D9BA0_005D9BA0 *GetDB(); };
struct G1519U_005D9BA0_005D9BA0 {
    virtual bool QueryInterface(unsigned iid, void **out); virtual int AddRef(); virtual int Release();
    virtual void v0c_005D9BA0(); virtual void v10_005D9BA0(); virtual void v14_005D9BA0(); virtual void v18_005D9BA0(); virtual void v1c_005D9BA0();
    virtual void v20_005D9BA0(); virtual void v24_005D9BA0(); virtual void v28_005D9BA0(); virtual void v2c_005D9BA0(); virtual void v30_005D9BA0(); virtual void v34_005D9BA0(); virtual void v38_005D9BA0(); virtual void v3c_005D9BA0();
    virtual void v40_005D9BA0(); virtual void v44_005D9BA0(); virtual void v48_005D9BA0(); virtual void v4c_005D9BA0(); virtual void v50_005D9BA0(); virtual void v54_005D9BA0(); virtual void v58_005D9BA0(); virtual void v5c_005D9BA0();
    virtual void v60_005D9BA0(); virtual G1519X_005D9BA0_005D9BA0 *v64();
};
struct G1519Rec_005D9BA0_005D9BA0 {
    virtual void v00_005D9BA0();
    int m4_005D9BA0;
    int m8_005D9BA0;
    unsigned short mc_005D9BA0;
    G1519Rec_005D9BA0_005D9BA0(G1519U_005D9BA0_005D9BA0 *src, unsigned a, unsigned b, unsigned c, unsigned short d);
    bool openRecord_005D9BA0(G1519DB_005D9BA0_005D9BA0 *db, unsigned a, unsigned b, unsigned c, unsigned short d);
};
inline G1519DB_005D9BA0_005D9BA0 *GetDB_005D9BA0_005D9BA0(G1519U_005D9BA0_005D9BA0 *app)
{
    if (!app)
        return 0;
    app->Release();
    G1519X_005D9BA0_005D9BA0 *x = app->v64();
    if (x)
        return x->GetDB();
    return 0;
}
#pragma code_seg(".text$005D9BA0")
G1519Rec_005D9BA0_005D9BA0::G1519Rec_005D9BA0_005D9BA0(G1519U_005D9BA0_005D9BA0 *src, unsigned a, unsigned b, unsigned c, unsigned short d)
    : m4_005D9BA0(0), m8_005D9BA0(0), mc_005D9BA0(0xffff)
{
    G1519U_005D9BA0_005D9BA0 *app = 0;
    src->QueryInterface(0x6999a8fb, (void **)&app);
    openRecord_005D9BA0(GetDB_005D9BA0_005D9BA0(app), a, b, c, d);
}
#pragma code_seg()

