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
//@@block 006CA8A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct El {
    int id;
    unsigned char x, y, c, d;
    char r[8];
    void Ctor();
};
struct Item { char type; char a1, a2, a3; char p4[0x20]; int* tb; int* te; char p30[4]; };
struct List { char* b; char* e; };
struct VecEl { El* b; El* e; El* c; char Push(El* e); };
struct Vec3f { float x, y, z; };
struct Lot {
    V4 V4 V4 V1 V1 virtual void GetBox(void* out);
    V16 virtual int Kind();
};
struct Obj {
    V4 V4 V4 V1 V1 V1 virtual void Msg(unsigned id, int a);
    V16 virtual bool Check(int f);
};
struct Occ {
    V1 V1 virtual void Release(); virtual Obj* GetObj();
    V4 virtual void SetEls(El* e, int n, int f);
    V4 V4 V4 V1 V1 virtual List* GetList();
};
struct Reg {
    V16 V4 virtual void AddB(Obj* o, int a); V1 V1 V1 virtual void AddA(Obj* o, int a);
};
struct Dev {
    V16 V16 V4 V1 V1 V1 virtual void Place(Lot* a, Occ* b, Item* it, Vec3f* v, char* ch);
    V1 virtual char Apply(Lot* a, Occ** b, int f);
    V1 virtual void Other(Lot* a);
    char p04[0x24];
    Reg* m28;
    char p2c[0x20];
    unsigned m4c, m50;
    char p54[8];
    char m5c;
    int Pick(Lot* a, int** tex);
    void f(Lot* a, Occ* b, int c);
};
extern float DAT_00b49aec;
void __cdecl FUN_0090cf63(void*);
#pragma code_seg(".text$006CA8A0")
void Dev::f(Lot* a, Occ* b, int c)
{
    int id;
    if (a != 0)
    {
        if (b == 0)
        {
            return;
        }
        if (m5c)
        {
            switch (a->Kind())
            {
                default:
                Other(a);
                return;
                case 0:
                case 0xb:
                case 0xc:
                case 0xf:
                break;
            }
        }
        int box[16];
        VecEl v;
        v.b = 0;
        v.e = 0;
        v.c = 0;
        a->GetBox(box);
        List* list = b->GetList();
        if (list == 0)
        {
            return;
        }
        int n = (list->e - list->b) / 0x34;
        if (n <= 0)
        {
            return;
        }
        int off = 0;
        El* end = 0;
        {
            n = n;
            {
                do
                {
                    Item* it = (Item*)(list->b + off);
                    if (it->type == 2)
                    {
                        Vec3f p;
                        char ch;
                        p.y = DAT_00b49aec;
                        p.x = DAT_00b49aec;
                        p.z = DAT_00b49aec;
                        Place(a, b, it, &p, &ch);
                        id = 0;
                        int ok;
                        ok = 0;
                        end = v.e;
                        if (it->te != it->tb)
                        {
                            if (*it->tb == 0)
                            {
                                ok = 1;
                            }
                            else
                            {
                                id = Pick(a, (&it->tb));
                                bool good = id != 0;
                                if (good)
                                {
                                    ok = 1;
                                }
                            }
                        }
                        if (ok)
                        {
                            El s;
                            s.Ctor();
                            s.id = id;
                            unsigned char bx = (unsigned char)(int)(p.x * 0.0625f);
                            {
                                unsigned char by = (unsigned char)(int)(p.z * 0.0625f);
                                s.d = it->a3;
                                s.y = by;
                                if (bx < m50 && by < m4c)
                                {
                                    v.Push(&s);
                                }
                                s.c = ch;
                            }
                            s.x = bx;
                        }
                    }
                    off += 0x34;
                }
                while (--n);
            }
        }
        if ((end != v.b) && (Apply(a, &b, 1)))
        {
            b->SetEls(v.b, end - v.b, 0);
            Obj* o = b->GetObj();
            {
                bool chk = o->Check(1);
                if (chk)
                {
                    m28->AddA(o, 0);
                    o->Msg(0x99ef1145, 0);
                }
                else
                {
                    m28->AddB(o, 0);
                }
            }
            b->Release();
        }
        if (v.b)
        {
            FUN_0090cf63(v.b);
        }
    }
}
#pragma code_seg()



