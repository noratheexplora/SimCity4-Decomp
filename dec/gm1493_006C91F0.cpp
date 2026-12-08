// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotDeveloper_VT {        // vtable 00ab1b98, 66 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int StartConstruction(int, int, int, int);   // +0x18
    virtual int ConstructDefaultLot(int, int, int, int);   // +0x1c
    virtual int AbandonBuilding(int, int);   // +0x20
    virtual int ReoccupyBuilding(int, int);   // +0x24
    virtual int ChangeBuilding(int, int);   // +0x28
    virtual int RemoveBuildingZotProp(int);   // +0x2c
    virtual int StartDemolishLot(int);   // +0x30
    virtual int EndDemolishLot(int);   // +0x34
    virtual int ExplodeLot(int, int);   // +0x38
    virtual int GetTerrainAltitudeByVertex(int, int, int);   // +0x3c
    virtual int GetLowestOrHighestAreaAltitude(int, int, int);   // +0x40
    virtual int GetLowestOrHighestAreaAltitude_17(int, int, int);   // +0x44
    virtual int GetAverageAreaAltitude(int, int);   // +0x48
    virtual int LevelAreaInternalVertices(int, int, int, int, int);   // +0x4c
    virtual int LevelBorderingVertices(int, int, int, int);   // +0x50
    virtual int AttemptAreaLevelling(int, int, int, int, int, int);   // +0x54
    virtual int GetOccupantCellCoverage(int, int);   // +0x58
    virtual int CanHandleOccupant(int);   // +0x5c
    virtual int IsLotDeveloped(int);   // +0x60
    virtual int IsAreaFlat(int, int);   // +0x64
    virtual int IsLotFlat(int, int);   // +0x68
    virtual int GetAreaAltitudeRange(int, int);   // +0x6c
    virtual int GetLotAltitudeRange(int, int);   // +0x70
    virtual int GetAreaSlope(int, int);   // +0x74
    virtual int GetLotSlope(int, int);   // +0x78
    virtual int GetOccupantSlope(int, int);   // +0x7c
    virtual int GetLotDevelopmentCost(int);   // +0x80
    virtual int RemoveLotFromItsBusinessUnit(int);   // +0x84
    virtual int UpdateTravelDesignates(int);   // +0x88
    virtual int UpdateTravelPopulations(int);   // +0x8c
    virtual int NeedsAnchorBuilding(int, int);   // +0x90
    virtual int UpdateLotElements(int, int);   // +0x94
    virtual int GetFirstBuilding(int);   // +0x98
    virtual int GetPositionForLotConfigurationObject(int, int, int, int, int);   // +0x9c
    virtual int GetPositionForBuilding(int, int, int);   // +0xa0
    virtual int GetLotBaseTextureOccupant(int, int, int);   // +0xa4
    virtual int GetBoundaryLotTexture(int, int, int, int);   // +0xa8
    virtual int SetEmptyLotBaseTexture(int);   // +0xac
    virtual int SetNormalLotBaseTexture(int, int, int);   // +0xb0
    virtual int UpdateLotBaseTextureOccupant(int, int);   // +0xb4
    virtual int GetForceEmptyLotBaseTextures();   // +0xb8
    virtual int SetForceEmptyLotBaseTextures(int);   // +0xbc
    virtual int GetFoundationByOccupant(int);   // +0xc0
    virtual int GetFoundationByStandardCityCell(int, int, int);   // +0xc4
    virtual int GetFoundationByPosition(int, int, int);   // +0xc8
    virtual int GetLotFoundation(int);   // +0xcc
    virtual int RemoveFoundation(int, int, int);   // +0xd0
    virtual int RemoveLotFoundation(int, int);   // +0xd4
    virtual int AddLotFoundation(int, int, int, int, int);   // +0xd8
    virtual int AddLotFoundation_55(int, int, int, int, int);   // +0xdc
    virtual int IsLotObjectFoundationRequired(int);   // +0xe0
    virtual int IsLotObjectFoundationRequired_57(int, int);   // +0xe4
    virtual int AddBuildingFoundation(int, int);   // +0xe8
    virtual int AddBuildingFoundation_59(int, int);   // +0xec
    virtual int RemoveBuildingFoundation(int);   // +0xf0
    virtual int UpdateLotFoundation(int);   // +0xf4
    virtual int UpdateLotRetainingWalls(int);   // +0xf8
    virtual int CreateLotProp(int, int, int);   // +0xfc
    virtual int GetLotConfigurationObjectOccupant(int, int, int);   // +0x100
    virtual int slot65(int);   // +0x104
};
struct cIGZMessageTarget2_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_LotDeveloper__VT {        // interface of cSC4LotDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 006C91F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct Vec3f { float x,y,z; };
struct Unk { V1 V1 virtual void f2(); };
struct Prop {
    virtual char f0(unsigned, Unk**); V1 virtual void f2();
    V4 virtual unsigned f7(); virtual void f8(Vec3f*); virtual void f9(Vec3f*);
};
struct Mgr { V4 virtual unsigned f4(); };
struct LNode { LNode* next; LNode* prev; Prop* data; };
struct Lst { LNode* head; void FUN_00413e60(); };
struct Lot {
    V4 V4 V1 virtual int f9(); V1 virtual int f11(Prop*);
    V16 V16 V4 V1 virtual void f49(Lst*);
};
struct Alloc { V1 V1 V1 virtual LNode* f3(unsigned); virtual void f4(LNode*); };
struct Svc { V4 V1 virtual void f5(unsigned, unsigned, Alloc**); };
struct AutoP { Alloc* p; void FUN_00411870(); };
struct Terrain { V4 V4 V4 V1 virtual float f13(float, float); };
struct Reg { V16 V4 V4 virtual void f24(Prop*, int); };
Svc* __cdecl FUN_008793ec();
extern Alloc* DAT_00b207e4;
double __stdcall fabs(double);
#pragma intrinsic(fabs)
__forceinline Alloc* GetAlloc()
{
    if (DAT_00b207e4 == 0) {
        AutoP t;
        t.p = 0;
        Svc* s = FUN_008793ec();
        if (s) s->f5(0x3ae4bea3, 0x3ae4beab, &t.p);
        DAT_00b207e4 = t.p;
        t.FUN_00411870();
    }
    return DAT_00b207e4;
}
#pragma code_seg(".text$006C91F0")
struct TS_006C91F0
{
    V16 V16 V4 V1 V1 V1 virtual void f39(Lot*, int, int, Vec3f*, float*);
    V4 V4 virtual Mgr* f48(Prop*);
    V4 V1 V1 V1 virtual char f56(Prop*);
    V1 virtual void f58(Unk*, int);
    virtual void f59(Unk*, unsigned);
    virtual void f60(Prop*);
    char FUN_006c91f0(Lot* lot);
}

;
char TS_006C91F0::FUN_006c91f0(Lot* lot)
{
    Lst list;
    list.head = 0;
    LNode* h = GetAlloc()->f3(12);
    h->next = h;
    h->prev = h;
    list.head = h;
    lot->f49(&list);
    LNode* it = list.head->next;
    if (it != list.head) {
        do {
            Prop* o = it->data;
            unsigned id = o->f7();
            Unk* p;
            if (id == 0x278128a0 || id == 0xa823821e || id == 0x74758926) {
                Vec3f a, c;
                float out;
                o->f8(&a);
                int r = lot->f9();
                int e = lot->f11(o);
                if (e) {
                    f39(lot, r, e, &c, &out);
                } else {
                    *(int*)&c.x = *(int*)&a.x;
                    c.y = F(Terrain*,0x3c)->f13(a.x, a.z);
                    *(int*)&c.z = *(int*)&a.z;
                }
                if (fabs(a.y - c.y) > 0.1f) {
                    *(int*)&a.y = *(int*)&c.y;
                    o->f9(&a);
                    F(Reg*,0x28)->f24(o, 1);
                    if (id == 0x278128a0) {
                        id = 0;
                        Mgr* m = f48(o);
                        if (m) {
                            id = m->f4();
                            f60(o);
                        }
                        if (!f56(o)) goto next;
                        p = 0;
                        if (o->f0(0x87dda3a9, &p)) {
                            if (id) f59(p, id);
                            else f58(p, r);
                        }
                        goto rel;
                    }
                }
            }
            if (id == 0xc772bf98) {
                p = 0;
                o->f0(0xa821ef94, &p);
rel:
                if (p) p->f2();
            }
next:
            o->f2();
            it = it->next;
        } while (it != list.head);
    }
    list.FUN_00413e60();
    h = list.head;
    GetAlloc()->f4(h);
    return 0;
}
#pragma code_seg()




