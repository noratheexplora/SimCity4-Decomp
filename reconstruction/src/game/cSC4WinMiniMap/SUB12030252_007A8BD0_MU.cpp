//@@block 007A8BD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct IUnk_007A8BD0 { virtual int QI_007A8BD0(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct IFw_007A8BD0 : IUnk_007A8BD0 { V1 V1 virtual char GetSystemService(unsigned, unsigned, void*); };
struct Fmt_007A8BD0 { int a, b; Fmt_007A8BD0(int x, int y) : a(x), b(y) {} Fmt_007A8BD0(const Fmt_007A8BD0& o) : a(o.a), b(o.b) {} };
struct ITex_007A8BD0 : IUnk_007A8BD0 {
    virtual char Create(int, int, Fmt_007A8BD0);
    V1 V1 virtual char Lock(int);
    virtual void Unlock(int);
    V4 V4 V1 V1 virtual void SetColor(unsigned);
    V4 V4 V1 V1 V1 virtual unsigned MakeColor(int, int, int, int);
};
struct TexRef_007A8BD0 {
    ITex_007A8BD0* p;
    ITex_007A8BD0* operator->() const { return p; }
    void Reset() { if (p) { ITex_007A8BD0* t = p; p = 0; t->Release(); } }
    ITex_007A8BD0** AsPP() { Reset(); return &p; }
};
struct IFactory_007A8BD0 : IUnk_007A8BD0 { virtual char CreateTex(ITex_007A8BD0**); };
struct IMsgSrv_007A8BD0 { V4 V1 virtual void Sub(void*, unsigned); };
struct IPal_007A8BD0 { V4 V1 virtual void SetBg(unsigned); V1 virtual void SetEntry(int, unsigned); };
IFw_007A8BD0* FUN_008793ec_007A8BD0();
extern IMsgSrv_007A8BD0* DAT_00b43ccc_007A8BD0;
void* FUN_0090ffb1_007A8BD0(void*, int, unsigned);
struct SPFactory_007A8BD0 { IFactory_007A8BD0* p; void FUN_004495c0(); };
struct cSC4WinMiniMap_007A8BD0 {
    V4 V1 virtual void Shutdown();
    char p4[0xd8 - 4];
    char mD8[4];
    char mDC[8];
    int mE4;
    char pE8[8];
    TexRef_007A8BD0 mF0;
    char pF4[0x160 - 0xf4];
    char m160[0x400];
    char m560[0x400];
    char FUN_0099bc31_007A8BD0();
    char FUN_0099c2c3_007A8BD0();
    void FUN_007a7450_007A8BD0();
    void FUN_007a8b40_007A8BD0();
    bool Init();
};
#pragma code_seg(".text$007A8BD0")
bool cSC4WinMiniMap_007A8BD0::Init() {
    if (!FUN_0099bc31_007A8BD0()) {
        SPFactory_007A8BD0 sp;
        sp.p = 0;
        IFw_007A8BD0* f = FUN_008793ec_007A8BD0();
        if (f) f->GetSystemService(0xc416025c, 0x73283c, &sp.p);
        IFactory_007A8BD0* fac = sp.p;
        sp.FUN_004495c0();
        if (!fac->CreateTex(mF0.AsPP())) return false;
        if (!mF0->Create(mE4, mE4, Fmt_007A8BD0(9, 0x20))) {
            mF0.Reset();
            return false;
        }
        if (mF0->Lock(0x8001)) {
            mF0->SetColor(mF0->MakeColor(100, 100, 0x7f, 0));
            mF0->Unlock(0x8001);
        }
        if (!FUN_0099c2c3_007A8BD0()) {
            Shutdown();
            return false;
        }
        IMsgSrv_007A8BD0* ms = DAT_00b43ccc_007A8BD0;
        ms->Sub(mDC, 0x89171496);
        ms->Sub(mDC, 0x678e6e3a);
        ms->Sub(mDC, 0x278e6003);
        ms->Sub(mDC, 0x07699455);
        ms->Sub(mDC, 0xa6b79602);
        ms->Sub(mDC, 0xa6b79612);
        ms->Sub(mDC, 0x26d31ec1);
        ms->Sub(mDC, 0x26d31ec2);
        ms->Sub(mDC, 0xc53d10aa);
        FUN_0090ffb1_007A8BD0(m160, 0, 0x400);
        FUN_0090ffb1_007A8BD0(m560, 0, 0x400);
        IPal_007A8BD0* pal = (IPal_007A8BD0*)mD8;
        pal->SetBg(0xe57300);
        pal->SetEntry(1, 0xec00);
        pal->SetEntry(2, 0xec00);
        pal->SetEntry(3, 0xec00);
        pal->SetEntry(4, 0x7979ff);
        pal->SetEntry(5, 0x7979ff);
        pal->SetEntry(6, 0x7979ff);
        pal->SetEntry(7, 0xc7bc00);
        pal->SetEntry(8, 0xc7bc00);
        pal->SetEntry(9, 0xc7bc00);
        FUN_007a7450_007A8BD0();
        FUN_007a8b40_007A8BD0();
    }
    return true;
}
#pragma code_seg()
// submitted: wave14-c; model claude-opus-5-5
