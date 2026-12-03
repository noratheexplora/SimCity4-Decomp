// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Region_VT_004A45A0 {        // vtable 00a8fa40, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstances_004A45A0();   // +0xc
    virtual int SetName_004A45A0();   // +0x10
    virtual int GetDirectoryName_004A45A0();   // +0x14
    virtual int SetDirectoryName_004A45A0();   // +0x18
    virtual int LoadConfig_004A45A0();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity_004A45A0(int, int);   // +0x2c
    virtual int InsertCity_004A45A0(int);   // +0x30
    virtual int RemoveCity_004A45A0(int);   // +0x34
    virtual int DeleteCity_004A45A0(int);   // +0x38
    virtual int ReloadCity_004A45A0(int);   // +0x3c
    virtual int MoveCity_004A45A0(int, int, int, int);   // +0x40
    virtual int GetAllCities_004A45A0(int);   // +0x44
    virtual int GetLua_004A45A0();   // +0x48
    virtual int SetBaseTerrainType_004A45A0(int);   // +0x4c
    virtual int GetBaseTerrainHeight_004A45A0();   // +0x50
    virtual int GetWaterPrefs_004A45A0(int, int);   // +0x54
    virtual int ResetTutorialCity_004A45A0(int);   // +0x58
    virtual int GetCityLocations_004A45A0(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
    virtual int slot25_004A45A0(int);   // +0x64
};
struct cISC4Region_VT_004A45A0 {        // interface of cSC4Region, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetName_004A45A0();   // +0xc
    virtual int SetName_004A45A0(int);   // +0x10
    virtual int GetDirectoryName_004A45A0();   // +0x14
    virtual int SetDirectoryName_004A45A0(int);   // +0x18
    virtual int LoadConfig_004A45A0();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity_004A45A0(int, int);   // +0x2c
    virtual int InsertCity_004A45A0(int);   // +0x30
    virtual int RemoveCity_004A45A0(int);   // +0x34
    virtual int DeleteCity_004A45A0(int);   // +0x38
    virtual int ReloadCity_004A45A0(int);   // +0x3c
    virtual int MoveCity_004A45A0(int, int, int, int);   // +0x40
    virtual int GetAllCities_004A45A0(int);   // +0x44
    virtual int GetBaseTerrainType_004A45A0();   // +0x48
    virtual int SetBaseTerrainType_004A45A0(int);   // +0x4c
    virtual int GetBaseTerrainHeight_004A45A0();   // +0x50
    virtual int GetWaterPrefs_004A45A0(int, int);   // +0x54
    virtual int ResetTutorialCity_004A45A0(int);   // +0x58
    virtual int GetCityLocations_004A45A0(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
};
// ---- end generated types ----
//@@block 004A45A0
#include <vector>
#include <algorithm>
struct Pt_4A4_004A45A0 { long x, y, z; };
struct Rect_4A4_004A45A0 { int x0, y0, x1, y1; };
struct Region_4A4_004A45A0 {
    char p[0x44]; std::vector<Pt_4A4_004A45A0> pts;
    void GetBoundingRect(Rect_4A4_004A45A0 *r);
};
#pragma code_seg(".text$004A45A0")
void Region_4A4_004A45A0::GetBoundingRect(Rect_4A4_004A45A0 *r)
{
    std::vector<Pt_4A4_004A45A0>::iterator p = pts.begin();
    std::vector<Pt_4A4_004A45A0>::iterator e = pts.end();
    r->y0 = 0x7fffffff;
    r->x0 = 0x7fffffff;
    r->x1 = (int)0x80000000;
    r->y1 = (int)0x80000000;
    for (; p != e; ++p)
    {
        r->x0 = std::min(r->x0, (int)p->x);
        r->y0 = std::min(r->y0, (int)p->y);
        r->x1 = std::max(r->x1, (int)p->x);
        r->y1 = std::max(r->y1, (int)p->y);
    }
    if (r->x1 - r->x0 <= 0 || r->y1 - r->y0 <= 0)
    {
        r->x0 = 0;
        r->y0 = 0;
        r->x1 = 0;
        r->y1 = 0;
    }
}
#pragma code_seg()



