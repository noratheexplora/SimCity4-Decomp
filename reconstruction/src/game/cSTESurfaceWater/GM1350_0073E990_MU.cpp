//@@block 0073E990
#include <vector>
struct Info_1350_0073E990 { int a, b, c, d; };
struct Tgt_1350_0073E990 { virtual void t0_0073E990(); };
struct Atm_1350_0073E990 { virtual void a0_0073E990(); virtual void a1_0073E990(); virtual void a2(); virtual void a3_0073E990(); virtual void a4_0073E990(); virtual void a5_0073E990();
    virtual bool Remove(Tgt_1350_0073E990 *t, unsigned id); };
struct MsgSrv_1350_0073E990 { virtual void a0_0073E990(); virtual void a1_0073E990(); virtual void a2(); virtual void a3_0073E990(); virtual void a4_0073E990(); virtual void a5_0073E990();
    virtual bool Remove(Tgt_1350_0073E990 *t, unsigned id); };
struct Sub_1350_0073E990 {
    virtual void a0_0073E990(); virtual void a1_0073E990(); virtual void a2(); virtual void a3_0073E990(); virtual void a4_0073E990(); virtual void a5_0073E990(); virtual void a6_0073E990(); virtual void a7_0073E990();
    virtual void a8(); virtual void a9_0073E990(); virtual void a10_0073E990(); virtual void a11_0073E990(); virtual void a12_0073E990(); virtual void a13_0073E990(); virtual void a14_0073E990(); virtual void a15_0073E990();
    virtual void a16_0073E990(); virtual void a17_0073E990(); virtual void a18_0073E990(); virtual void a19_0073E990();
    virtual bool Remove(Tgt_1350_0073E990 *t);
};
struct App_1350_0073E990 {
#define S10_1350 virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)(); virtual void VP_1350(a,__COUNTER__)();
#define VPX_1350(a,b) a##b
#define VP_1350(a,b) VPX_1350(a,b)
    S10_1350 S10_1350 S10_1350 S10_1350 S10_1350
    virtual Sub_1350_0073E990 *GetSub();
};
struct Ref_1350_0073E990 { virtual void r0_0073E990(); virtual void AddRef(); virtual void Release(); };
struct Svc_1350_0073E990 { virtual void r0_0073E990(); virtual void AddRef(); virtual void Release(); virtual void r3_0073E990(); virtual void Shutdown(); };
struct CellMap_1350_0073E990 {
    virtual void c0_0073E990();
    ~CellMap_1350_0073E990() { Free(); }
    void Free();
};
struct CellHolder_1350_0073E990 { int a[4]; CellMap_1350_0073E990 map; };
extern Atm_1350_0073E990 *FUN_00602600_0073E990();
extern App_1350_0073E990 *DAT_00b43cec_0073E990;
extern MsgSrv_1350_0073E990 *DAT_00b43ccc_0073E990;
struct Water_1350_0073E990 {
    void *vt0, *vt4;
    Tgt_1350_0073E990 tgt;
    bool mInit;
    int m10;
    Ref_1350_0073E990 *m14;
    std::vector<Info_1350_0073E990> mWaters;
    int m24, m28, m2c, m30, m34, m38;
    CellHolder_1350_0073E990 *m3c;
    int m40, m44, m48;
    Svc_1350_0073E990 *m4c;
    bool Shutdown();
};
#pragma code_seg(".text$0073E990")
bool Water_1350_0073E990::Shutdown()
{
    if (mInit) {
        mInit = false;
        Atm_1350_0073E990 *atm = FUN_00602600_0073E990();
        if (atm)
            atm->Remove(&tgt, 0xc0);
        Sub_1350_0073E990 *sub = DAT_00b43cec_0073E990->GetSub();
        if (sub)
            sub->Remove(&tgt);
        MsgSrv_1350_0073E990 *ms = DAT_00b43ccc_0073E990;
        if (ms) {
            ms->Remove(&tgt, 0x26d31ec1);
            ms->Remove(&tgt, 0x26d31ec4);
            ms->Remove(&tgt, 0x26d31ec5);
            ms->Remove(&tgt, 0x89d3e9f3);
            ms->Remove(&tgt, 0x99ef1142);
            ms->Remove(&tgt, 0x99ef1143);
        }
        mWaters.clear();
        if (m14) {
            Ref_1350_0073E990 *r = m14;
            m14 = 0;
            r->Release();
        }
        if (m4c) {
            m4c->Shutdown();
            m4c->Release();
            m4c = 0;
        }
        if (m3c) {
            delete m3c;
            m3c = 0;
        }
    }
    return true;
}
#pragma code_seg()



