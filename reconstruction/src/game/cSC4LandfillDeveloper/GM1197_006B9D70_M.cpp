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
//@@block 006B9D70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern char PTR_FUN_00a80810[];
void __cdecl FUN_0090cf63(void*);
struct RZS {
    void* vt; char *b, *e, *c; int x;
    RZS(const char*);
    __forceinline ~RZS() { vt = PTR_FUN_00a80810; if (b) FUN_0090cf63(b); }
};
struct IGZ { virtual int QI(int, int); virtual int AddRef(); virtual int Release(); V1 V1 virtual void Reg(void*, uint); };
struct IReg { V16 V1 V1 V1 virtual void Register(void*, int, const RZS&, int); };
extern IReg* DAT_00b43d5c;
extern IGZ* DAT_00b43cec; extern IGZ* DAT_00b43cf4; extern IGZ* DAT_00b43d9c; extern IGZ* DAT_00b43d64; extern IGZ* DAT_00b43ccc;
struct LandfillDev {
    void* vt; char m04[8]; bool m0c; char p0d[0x18 - 0xd];
    IGZ* m18; IGZ* m1c; IGZ* m20; IGZ* m24; IGZ* m28; char p2c[0x48 - 0x2c]; bool m48;
    void ReadTuningParams();
    bool Init();
};
#pragma code_seg(".text$006B9D70")
bool LandfillDev::Init()
{
    if (!m0c) {
        m0c = true;
        if (!m48) {
            ReadTuningParams();
            m48 = true;
        }
        IReg* reg = DAT_00b43d5c;
        reg->Register(m04, 6, RZS("cSC4LandfillDeveloper"), 2);
        if (!m1c) { m1c = DAT_00b43cec; m1c->AddRef(); }
        if (!m24) { m24 = DAT_00b43cf4; m24->AddRef(); }
        if (!m20) { m20 = DAT_00b43d9c; m20->AddRef(); }
        if (!m28) { m28 = DAT_00b43d64; m28->AddRef(); }
        if (!m18) {
            m18 = DAT_00b43ccc; m18->AddRef();
            m18->Reg(m04, 0x7699455);
            m18->Reg(m04, 0x26d31ec1);
            m18->Reg(m04, 0x772fad4);
            m18->Reg(m04, 0x278e6003);
            m18->Reg(m04, 0xc6cdbf1a);
        }
    }
    return true;
}
#pragma code_seg()









