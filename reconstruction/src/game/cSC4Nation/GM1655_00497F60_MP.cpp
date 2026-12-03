// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Nation_00a8eed4_VT {        // vtable 00a8eed4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Nation_00a8ef00_VT {        // vtable 00a8ef00, 18 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetRegionDirectory();   // +0x14
    virtual int GetRegionCount();   // +0x18
    virtual int GetTractCountX();   // +0x1c
    virtual int GetActiveRegion();   // +0x20
    virtual int SetActiveRegion(int);   // +0x24
    virtual int GetIndexOfCurrentRegionSettingInPreferences(int);   // +0x28
    virtual int GetRegion(int);   // +0x2c
    virtual int DeleteRegion(int);   // +0x30
    virtual int AddNewRegion(int);   // +0x34
    virtual int ResetTutorialCities();   // +0x38
    virtual int GetRegionDownloadDirectory();   // +0x3c
    virtual int GetEconomyModifier(int);   // +0x40
    virtual int slot17(int);   // +0x44
};
struct cISC4Nation_VT {        // interface of cSC4Nation, 18 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef__shared_();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetRegionDirectory();   // +0x14
    virtual int GetRegionCount();   // +0x18
    virtual int GetActiveRegionIndex__folded_getter___0x20_();   // +0x1c
    virtual int GetActiveRegion();   // +0x20
    virtual int SetActiveRegion_index_(int);   // +0x24
    virtual int GetIndexOfCurrentRegionSettingInPreferences(int);   // +0x28
    virtual int GetRegion_index_(int);   // +0x2c
    virtual int DeleteRegion(int);   // +0x30
    virtual int AddNewRegion(int);   // +0x34
    virtual int ResetTutorialCities();   // +0x38
    virtual int GetRegionDownloadDirectory();   // +0x3c
    virtual int GetEconomyModifier_demandID_(int);   // +0x40
    virtual int slot17(int);   // +0x44
};
// ---- end generated types ----
//@@block 00497F60
#include <string>
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
extern char PTR_FUN_00a80810[];
struct RZS2 {
    void *vt;
    std::string s;
    int x;
    __forceinline RZS2(const std::string &o) : s(o) { vt = PTR_FUN_00a80810; x = 0; }
    __forceinline ~RZS2() { vt = PTR_FUN_00a80810; }
};
extern std::string DAT_00b2170c;
bool __cdecl FUN_0091bf93(const RZS2 &, bool);
struct IName { V1 V1 V1 V1 V1 virtual const char *Name(); };
struct IRegion { virtual int QI(int, int); virtual int AddRef(); virtual int Release(); V1 V1 virtual IName *Info(); V4 virtual void Detach(); };
struct RefR {
    IRegion *p;
    RefR(const RefR &o) : p(o.p) { if (p) p->AddRef(); }
    ~RefR() { if (p) p->Release(); }
    RefR &operator=(const RefR &o);
    IRegion *operator->() const { return p; }
};
struct Nation {
    V4 V4 V1 virtual void SetCurrent(uint);
    char p04[0x10];
    std::vector<RefR> regions;
    uint m20;
    void DeleteRegion(uint idx);
};
#pragma code_seg(".text$00497F60")
void Nation::DeleteRegion(uint idx)
{
    SetCurrent(idx);
    regions[idx]->Detach();
    if (m20 == idx)
    {
        if (m20 == regions.size() - 1)
            SetCurrent(m20 - 1);
        else
            SetCurrent(m20 + 1);
    }
    FUN_0091bf93(RZS2(DAT_00b2170c + regions[idx]->Info()->Name()), false);
    regions.erase(regions.begin() + idx);
    if (m20 > idx)
        m20--;
}
#pragma code_seg()




