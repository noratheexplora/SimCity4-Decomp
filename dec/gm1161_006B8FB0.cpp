//@@block 006B8FB0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LandfillDeveloper_VT {        // vtable 00ab157c, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetEfficiency(int);   // +0x14
    virtual int GetSimulatorType();   // +0x18
    virtual int GetTotalBorrowed();   // +0x1c
    virtual int GetCurrentBudget();   // +0x20
    virtual int GetZoningCost(int);   // +0x24
    virtual int GetLandfillUsage(int, int);   // +0x28
    virtual int GetLandfillTileCount();   // +0x2c
    virtual int GetLandfillZoneFromCell(int, int);   // +0x30
};
struct cISC4LandfillDeveloper_VT {        // interface of cSC4LandfillDeveloper, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetEfficiency(int);   // +0x14
    virtual int GetSimulatorType();   // +0x18
    virtual int GetTotalBorrowed();   // +0x1c
    virtual int GetCurrentBudget();   // +0x20
    virtual int GetZoningCost(int);   // +0x24
    virtual int GetLandfillUsage(int, int);   // +0x28
    virtual int GetLandfillTileCount();   // +0x2c
    virtual int GetLandfillZoneFromCell(int, int);   // +0x30
};
// ---- end generated types ----
struct G168Item_006B8FB0 { long long Cost(); };
struct G168Node_006B8FB0 { G168Node_006B8FB0 *next; G168Node_006B8FB0 *prev; G168Item_006B8FB0 *item; };
struct G168List_006B8FB0 { G168Node_006B8FB0 *head; };
struct G168T_006B8FB0 {
    virtual void v0(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void Set(long long v);
};
struct G168U_006B8FB0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void Set(long long v);
};
struct G168R_006B8FB0 { G168T_006B8FB0 *p; ~G168R_006B8FB0() { if (p) p->Release(); } };
struct G168S_006B8FB0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual G168T_006B8FB0 *Get(int id);
};
struct G168_006B8FB0 {
    char pad[0x2c];
    G168S_006B8FB0 *svc;
    G168Node_006B8FB0 *list;
    long long total;
    void F();
};
#pragma code_seg(".text$006B8FB0")
void G168_006B8FB0::F()
{
    long long sum = 0;
        for (G168Node_006B8FB0 *n = list->next; n != list; n = n->next) {
        long long s = sum + n->item->Cost();
        if (s >= sum) sum = s;
        else sum = 0x7fffffffffffffffLL;
    }
    G168T_006B8FB0 *t = svc->Get(0x1e);
    if (t != 0) t->AddRef();
    ((G168U_006B8FB0*)t)->Set(sum);
    if (t != 0) t->Release();
    total = sum;
}
#pragma code_seg()





