//@@block 006F1F30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *FUN_005e55e0(unsigned n);
void FUN_0090cf63(void *p);
extern char vt_00a80810;
extern char PTR_PTR_00a80784;
extern char PTR_FUN_00ab29b0;
extern char PTR_FUN_00ab2998;
struct cRZString_6f1f30 {
    void *vt; char *p; int pad[3];
    cRZString_6f1f30(const char *);
    __forceinline ~cRZString_6f1f30() { vt = &vt_00a80810; if (p) FUN_0090cf63(p); }
};
struct IRef_6f1f30 { V1 virtual void AddRef(); virtual void Release(); };
struct ICity_6f1f30 {
    V16 V16 V4 V4 V1 V1 virtual IRef_6f1f30 *GetX();
    V16 V16 V16 V1 V1 virtual unsigned SizeX(); virtual unsigned SizeZ();
};
struct ISim_6f1f30 { V16 V1 V1 V1 virtual void Add(void *t, int kind, cRZString_6f1f30 *name, int pri); };
struct IMs_6f1f30 { V4 V1 virtual void Add(void *t, unsigned long id); };
IMs_6f1f30 *FUN_00602600();
extern IRef_6f1f30 *DAT_00b43d08;
extern IRef_6f1f30 *DAT_00b43d10;
extern IRef_6f1f30 *DAT_00b43da0;
extern ICity_6f1f30 *DAT_00b43cec;
extern ISim_6f1f30 *DAT_00b43d5c;
extern IMs_6f1f30 *DAT_00b43ccc;
struct cB4_6f1f30 { void *vt4; cB4_6f1f30() { vt4 = &PTR_PTR_00a80784; } };
struct cSC4WealthRequester_6f1f30 {
    void *vt0; cB4_6f1f30 b4; int m8;
    static __forceinline void *operator new(unsigned n) { return FUN_005e55e0(n); }
    cSC4WealthRequester_6f1f30() { vt0 = &PTR_FUN_00ab29b0; b4.vt4 = &PTR_FUN_00ab2998; m8 = 0; }
};
struct cRect_6f1f30 {
    int x0, y0, x1, y1;
    cRect_6f1f30() {}
    cRect_6f1f30(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {}
};
struct ScanningIterator_6f1f30 {
    unsigned char state; int cx; int cy; int pad; cRect_6f1f30 r;
    __forceinline void SetClipRect(const cRect_6f1f30 &rc) {
        r = rc;
        if (r.x1 < r.x0) r.x1 = r.x0;
        if (r.y1 < r.y0) r.y1 = r.y0;
        cx = 0; cy = 0; state = 0;
        if (r.x0 > 0 || r.y0 > 0 || r.x1 < 0 || r.y1 < 0) state = 2;
    }
};
struct cSC4PropDeveloper_6f1f30 {
    V4 V1 virtual void AddRequester(IRef_6f1f30 *r);
    char tgt[8];
    bool mbInit;
    char p0d[7];
    bool mbIterInit;
    char p15[3];
    ScanningIterator_6f1f30 mIter;
    char p38[0xa00 - 0x38];
    bool mbRequester;
    char pa01[0xf];
    IRef_6f1f30 *mpLotManager;
    IRef_6f1f30 *mpPropManager;
    IRef_6f1f30 *mpPowerSim;
    IRef_6f1f30 *mpCityX;
    bool Init();
};
#pragma code_seg(".text$006F1F30")
bool cSC4PropDeveloper_6f1f30::Init()
{
    if (!mbInit) {
        mbInit = true;
        if (mpLotManager == 0) {
            mpLotManager = DAT_00b43d08;
            mpLotManager->AddRef();
        }
        if (mpPropManager == 0) {
            mpPropManager = DAT_00b43d10;
            mpPropManager->AddRef();
        }
        if (mpCityX == 0) {
            mpCityX = DAT_00b43cec->GetX();
            mpCityX->AddRef();
        }
        if (mpPowerSim == 0) {
            mpPowerSim = DAT_00b43da0;
            mpPowerSim->AddRef();
        }
        if (!mbRequester) {
            IRef_6f1f30 *r = (IRef_6f1f30 *)new cSC4WealthRequester_6f1f30;
            r->AddRef();
            AddRequester(r);
            r->Release();
            mbRequester = true;
        }
        if (!mbIterInit) {
            mbIterInit = true;
            ICity_6f1f30 *c = DAT_00b43cec;
            int z = (c->SizeZ() >> 3) - 1;
            int x = (c->SizeX() >> 3) - 1;
            mIter.SetClipRect(cRect_6f1f30(0, 0, x, z));
        }
        ISim_6f1f30 *sim = DAT_00b43d5c;
        cRZString_6f1f30 name("cSC4PropDeveloper");
        if (sim) {
            sim->Add(tgt, 10, &name, 2);
            sim->Add(tgt, 4, &name, 2);
        }
        IMs_6f1f30 *ms = DAT_00b43ccc;
        if (ms) {
            void *t = tgt;
            ms->Add(t, 0x99ef1142);
            ms->Add(t, 0x99ef1143);
            ms->Add(t, 0xc9da96e8);
            ms->Add(t, 0xc9da96e9);
            ms->Add(t, 0x44778231);
            ms->Add(t, 0x44778234);
            ms->Add(t, 0x26d31ec1);
            ms->Add(t, 0xe8bda2e7);
            ms->Add(t, 0x8a07ae00);
            ms->Add(t, 0xaa375fe8);
            ms->Add(t, 0xca5e5027);
            ms->Add(t, 0x278e6003);
            ms->Add(t, 0x678e6e3a);
        }
        FUN_00602600()->Add(tgt, 0xc0);
    }
    return true;
}
#pragma code_seg()







// submitted: wave15-a; model claude-opus-5-5
// improves: 006F1F30
