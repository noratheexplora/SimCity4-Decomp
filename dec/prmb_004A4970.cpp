// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Region_VT {        // vtable 00a8fa40, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstances();   // +0xc
    virtual int SetName();   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName();   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetLua();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
struct cISC4Region_VT {        // interface of cSC4Region, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetName();   // +0xc
    virtual int SetName(int);   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName(int);   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetBaseTerrainType();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
};
// ---- end generated types ----
//@@block 004A4970
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct City4A { V4 V1 virtual void GetPosition(int* x, int* z); V1 virtual void GetSize(int* x, int* z); };
struct HN4A { HN4A* next; int x; int z; };
struct Reg4A {
    char pad[0x84]; HN4A** bb; HN4A** be;
    __forceinline HN4A* Find(int x, unsigned char z) {
        unsigned h = (unsigned)((z & 0xf) | ((x & 0xf) << 4));
        HN4A* n = bb[h % (unsigned)(be - bb)];
        for (; n; n = n->next)
            if (n->x == x && n->z == z) break;
        return n;
    }
    bool IsCitySpaceOccupied(City4A* c);
};
#pragma code_seg(".text$004A4970")
bool Reg4A::IsCitySpaceOccupied(City4A* c)
{
    int px;
    int pz;
    int sx;
    int sz;
    City4A* c_185 = c;
    c_185->GetPosition(&px, &pz);
    c->GetSize(&sx, &sz);
    for (int i = 0; i < sx; i++)
    {
        for (int j = 0; j < sz; j++)
        {
            j = pz + j;
            if (Find(px + i, j))
            {
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
