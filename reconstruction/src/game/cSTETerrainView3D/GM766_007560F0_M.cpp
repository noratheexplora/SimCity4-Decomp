//@@block 007560F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IUnk { virtual int QI(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct Base2 { void* vt2; };
struct OverlayMgr : IUnk, Base2 { void FUN_0073ac90(); };
struct WaterWave : IUnk { char FUN_00762300(); };
struct WaterRipple : IUnk { char FUN_0075fbb0(); };
struct SelArea : IUnk { char FUN_007505c0(); };
struct Tail88 { void FUN_008090e0(); };
struct IView { V16 V16 V1 virtual void Remove(void*); };
struct IMsgSrv { V4 V1 V1 virtual void Unsub(void*, unsigned); };
struct Flags { char b0; char b1; };
extern IView* DAT_00b43dd0;
extern IMsgSrv* DAT_00b43ccc;
extern Flags* DAT_00b43cd8;
extern char DAT_00b4c741;
struct cSTETerrainView3D {
    char p0[0x10];
    char m10[8];
    char m18;
    char p19[3];
    IUnk* m1c;
    IUnk* m20;
    IUnk* m24;
    IUnk* m28;
    IUnk* m2c;
    char p30[0x6c - 0x30];
    SelArea* m6c;
    WaterRipple* m70;
    WaterWave* m74;
    OverlayMgr* m78;
    OverlayMgr* m7c;
    OverlayMgr* m80;
    OverlayMgr* m84;
    Tail88* m88;
    void Shutdown();
};
#pragma code_seg(".text$007560F0")
void cSTETerrainView3D::Shutdown() {
    if (m18) {
        m18 = 0;
        IView* v = DAT_00b43dd0;
        if (v) {
            v->Remove((Base2*)m78);
            v->Remove((Base2*)m7c);
            v->Remove((Base2*)m80);
            v->Remove((Base2*)m84);
            if (m74) v->Remove(m74);
            if (m70) v->Remove(m70);
            v->Remove(m6c);
            v->Remove(this);
        }
        IMsgSrv* ms = DAT_00b43ccc;
        if (ms) {
            ms->Unsub(m10, 0x678e6e3a);
            ms->Unsub(m10, 0x278e6003);
            ms->Unsub(m10, 0x277a9364);
            ms->Unsub(m10, 0xa6b79601);
            ms->Unsub(m10, 0xa6b79611);
            ms->Unsub(m10, 0xc9da96ea);
        }
        if (m78) {
            m78->FUN_0073ac90();
            m7c->FUN_0073ac90();
            m80->FUN_0073ac90();
            m84->FUN_0073ac90();
            if (m78) { OverlayMgr* t = m78; m78 = 0; t->Release(); }
            if (m7c) { OverlayMgr* t = m7c; m7c = 0; t->Release(); }
            if (m80) { OverlayMgr* t = m80; m80 = 0; t->Release(); }
            if (m84) { OverlayMgr* t = m84; m84 = 0; t->Release(); }
        }
        if (m74) { m74->FUN_00762300(); m74->Release(); m74 = 0; }
        if (m70) { m70->FUN_0075fbb0(); m70->Release(); m70 = 0; }
        if (m6c) { m6c->FUN_007505c0(); m6c->Release(); m6c = 0; }
        if (m28) { m28->Release(); m28 = 0; }
        if (m2c) { m2c->Release(); m2c = 0; }
        if (m24) { m24->Release(); m24 = 0; }
        if (m20) { m20->Release(); m20 = 0; }
        if (m1c) { m1c->Release(); m1c = 0; }
        if (DAT_00b43cd8) DAT_00b43cd8->b1 = DAT_00b4c741 != 0;
        if (m88) { Tail88* t = m88; m88 = 0; t->FUN_008090e0(); }
    }
}
#pragma code_seg()
