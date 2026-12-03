//@@block 005DBEA0
struct G1519Str_005DBEA0_005DBEA0;
struct G1519Key_005DBEA0_005DBEA0 {
    unsigned type, group, instance;
    G1519Key_005DBEA0_005DBEA0(unsigned t, unsigned g, unsigned i) : type(t), group(g), instance(i) {}
};
struct G1519St_005DBEA0_005DBEA0 {
    virtual bool QueryInterface(unsigned iid, void **out); virtual int AddRef(); virtual int Release();
    virtual void v0c_005DBEA0(); virtual void v10_005DBEA0(); virtual void v14_005DBEA0(); virtual void v18_005DBEA0(); virtual void v1c_005DBEA0();
    virtual void v20_005DBEA0(); virtual void v24_005DBEA0(); virtual void v28_005DBEA0(); virtual void v2c_005DBEA0(); virtual void v30_005DBEA0(); virtual void v34_005DBEA0(); virtual void v38_005DBEA0(); virtual void v3c_005DBEA0();
    virtual void v40_005DBEA0(); virtual void v44_005DBEA0(); virtual void v48_005DBEA0(); virtual void v4c_005DBEA0(); virtual void v50_005DBEA0(); virtual void v54_005DBEA0(); virtual void v58_005DBEA0(); virtual void v5c_005DBEA0();
    virtual void v60_005DBEA0(); virtual void v64_005DBEA0(); virtual void v68_005DBEA0(); virtual void v6c_005DBEA0(); virtual void v70_005DBEA0(); virtual void v74_005DBEA0(); virtual void v78_005DBEA0(); virtual void v7c_005DBEA0();
    virtual void v80_005DBEA0(); virtual void v84_005DBEA0(); virtual void v88_005DBEA0(); virtual void v8c_005DBEA0(); virtual void v90_005DBEA0(); virtual void v94_005DBEA0(); virtual void v98_005DBEA0(); virtual void v9c_005DBEA0();
    virtual void va0_005DBEA0(); virtual void va4_005DBEA0(); virtual void va8_005DBEA0(); virtual void vac_005DBEA0(); virtual void vb0_005DBEA0(); virtual void vb4_005DBEA0(); virtual void vb8_005DBEA0(); virtual void vbc_005DBEA0();
    virtual bool SetGZStr(G1519Str_005DBEA0_005DBEA0 *s);
};
struct G1519Rec_005DBEA0_005DBEA0 {
    virtual bool QueryInterface(unsigned iid, void **out); virtual int AddRef(); virtual int Release();
    virtual void v0c_005DBEA0(); virtual void v10_005DBEA0(); virtual void Close();
};
struct G1519Seg_005DBEA0_005DBEA0 {
    virtual void v00_005DBEA0(); virtual void v04_005DBEA0(); virtual void v08_005DBEA0(); virtual void v0c_005DBEA0(); virtual void v10_005DBEA0(); virtual void v14_005DBEA0(); virtual void v18_005DBEA0(); virtual void v1c_005DBEA0();
    virtual void v20_005DBEA0(); virtual void v24_005DBEA0(); virtual void v28_005DBEA0(); virtual void v2c_005DBEA0(); virtual void v30_005DBEA0(); virtual void v34_005DBEA0(); virtual void v38_005DBEA0(); virtual void v3c_005DBEA0();
    virtual void v40_005DBEA0(); virtual void v44_005DBEA0(); virtual void v48_005DBEA0(); virtual void v4c_005DBEA0(); virtual void v50_005DBEA0();
    virtual bool OpenRecord(const G1519Key_005DBEA0_005DBEA0 *key, G1519Rec_005DBEA0_005DBEA0 **rec, unsigned mode);
};
#pragma code_seg(".text$005DBEA0")
bool __cdecl SC4WriteStringRecord_005DBEA0(G1519Seg_005DBEA0_005DBEA0 *seg, unsigned group, unsigned instance, G1519Str_005DBEA0_005DBEA0 *s)
{
    bool ok = false;
    G1519Key_005DBEA0_005DBEA0 key(0x2026960b, group, instance);
    G1519Rec_005DBEA0_005DBEA0 *rec;
    if (seg->OpenRecord(&key, &rec, 3))
    {
        G1519St_005DBEA0_005DBEA0 *st;
        if (rec->QueryInterface(0xc56b8f08, (void **)&st))
        {
            ok = st->SetGZStr(s);
            st->Release();
        }
        rec->Close();
        rec->Release();
    }
    return ok;
}
#pragma code_seg()
