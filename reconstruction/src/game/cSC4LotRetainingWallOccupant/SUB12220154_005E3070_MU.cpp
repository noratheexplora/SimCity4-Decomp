//@@block 005E3070
typedef unsigned long u32_005E3070;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Rect833f_005E3070 { int x0, z0, x1, z1; };
struct V3_833f_005E3070 { float x, y, z; };
struct ILot833f_005E3070 {
    V4 V4 V4 virtual u32_005E3070 GetFlags();     // slot 12
    virtual void SetFlags(u32_005E3070 f);        // slot 13
    virtual void GetRect(Rect833f_005E3070 *r);   // slot 14
    V1 virtual float GetH();             // slot 16
    V4 virtual void GetCell(int *x, int *z);   // slot 21
};
struct IUnk833f_005E3070 { V1 virtual void AddRef(); virtual void Release(); };
struct IBox833f_005E3070 { V1 V1 V1 virtual void Commit(); V4 V1 virtual void SetPos(V3_833f_005E3070 *p); };
struct Occ833f_005E3070 {
    V1 virtual void AddRef(); virtual void Release(); virtual void *Get(int i);
    virtual void SetSize(V3_833f_005E3070 *s); V1 virtual void SetLot(ILot833f_005E3070 *l);
    V1 virtual void SetEdges(u32_005E3070 m); V1 virtual void SetEdgeArr(int *e); V1 virtual void SetType(u32_005E3070 t);
    IBox833f_005E3070 box;
    Occ833f_005E3070 *Init();   // 0x005E2F40
};
struct cISC4OccupantManager_005E3070 {
    V16 V4 virtual void Add(void *o);                       // slot 20
    virtual void Remove(IUnk833f_005E3070 *o, int a, int b);         // slot 21
    V4 V4 V1 V1 V1 virtual bool Find(IUnk833f_005E3070 **o, int x, int z, u32_005E3070 id);   // slot 33
};
struct cISC4BuildingDevelopmentSimulator_005E3070 { V16 V4 V4 V4 V1 virtual bool LoadLotRetainingWallProperties(Occ833f_005E3070 *o, u32_005E3070 t); };   // slot 29
extern cISC4OccupantManager_005E3070 *gOccupantManager_005E3070;   // 0x00B43D0C
extern cISC4BuildingDevelopmentSimulator_005E3070 *gBuildingDevelopmentSimulator_005E3070;   // 0x00B43D68
bool __cdecl GetLotWallEdgeFlags833f_005E3070(ILot833f_005E3070 *l, float h, Rect833f_005E3070 *r, int *e, float *top);   // 0x005E2CE0
void *__cdecl OccAlloc833f_005E3070(u32_005E3070 n);   // 0x005E2A50
u32_005E3070 __cdecl GetRetainingWallType833f_005E3070(ILot833f_005E3070 *l);   // 0x005E2ED0
#pragma code_seg(".text$005E3070")
bool __cdecl AddRetainingWallOccupant833f_005E3070(ILot833f_005E3070 *lot, bool add)
{
    bool removed = false;
    if (add)
    {
        if (lot->GetFlags() & 1)
        {
            Rect833f_005E3070 rect;
            lot->GetRect(&rect);
            float top = 0;
            float height = lot->GetH();
            int edges[4];
            if (GetLotWallEdgeFlags833f_005E3070(lot, height, &rect, edges, &top))
            {
                cISC4OccupantManager_005E3070 *occupantManager = gOccupantManager_005E3070;
                void *memory = OccAlloc833f_005E3070(0x6c);
                Occ833f_005E3070 *wall = memory ? ((Occ833f_005E3070 *)memory)->Init() : 0;
                wall->AddRef();
                u32_005E3070 type = GetRetainingWallType833f_005E3070(lot);
                cISC4BuildingDevelopmentSimulator_005E3070 *developmentSimulator = gBuildingDevelopmentSimulator_005E3070;
                if (type == 0 || developmentSimulator->LoadLotRetainingWallProperties(wall, type))
                {
                    struct { u32_005E3070 edge0, edge1, edge2, edge3; } used = { edges[0] != 0, edges[1] != 0, edges[2] != 0, edges[3] != 0 };
                    wall->SetEdges(((used.edge3 << 1 | used.edge2) << 1 | used.edge1) << 1 | used.edge0);
                    V3_833f_005E3070 pos, size;
                    pos.x = (float)((rect.x0 + rect.x1 + 1) * 16) * 0.5f;
                    pos.y = height;
                    pos.z = (float)((rect.z1 + rect.z0 + 1) * 16) * 0.5f;
                    size.x = (float)((rect.x1 - rect.x0 + 1) * 16);
                    size.y = top - height;
                    size.z = (float)((rect.z1 - rect.z0 + 1) * 16);
                    wall->box.SetPos(&pos);
                    wall->SetSize(&size);
                    wall->SetLot(lot);
                    wall->SetEdgeArr(edges);
                    wall->SetType(type);
                    wall->box.Commit();
                    occupantManager->Add(wall->Get(0));
                    u32_005E3070 flags = lot->GetFlags() | 4;
                    lot->SetFlags(flags);
                }
                wall->Release();
            }
        }
    }
    else
    {
        cISC4OccupantManager_005E3070 *occupantManager = gOccupantManager_005E3070;
        IUnk833f_005E3070 *occupant;
        int cellX, cellZ;
        occupant = 0;
        lot->GetCell(&cellX, &cellZ);
        if (occupantManager->Find(&occupant, cellX, cellZ, 0x895d1169) && occupant)
        {
            occupantManager->Remove(occupant, 1, 0);
            occupant->Release();
            removed = true;
        }
        u32_005E3070 flags = lot->GetFlags() & ~4u;
        lot->SetFlags(flags);
    }
    return removed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
