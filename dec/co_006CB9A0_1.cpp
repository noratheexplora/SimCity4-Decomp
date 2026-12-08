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
//@@block 006CB9A0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj {
    V1
    virtual void AddRef();
    V1 V1 V1
    virtual void s5(void*, uint);
    virtual float s6();
    virtual int s7();
    virtual int s8();
    V4 V4 V1 V1
    virtual void s19(void*, int, void*, int);
    V64 V4 V4 V1
    virtual int s93();
    virtual int s94();
};
struct Scan {
    Scan* FUN_0060ce90();
    short FUN_0060c890(int*);
};
struct Filt {
    Obj* FUN_006c3c00();
};
struct Str {
    char d[0x14];
    void FUN_00408480(const char*);
    void FUN_00414250();
};
extern char DAT_00b49ae8;
extern Obj* DAT_00b43cec;
extern Obj* DAT_00b43d08;
extern Obj* DAT_00b43d0c;
extern Obj* DAT_00b43d10;
extern Obj* DAT_00b43d68;
extern Obj* DAT_00b43da0;
extern Obj* DAT_00b43d94;
extern Obj* DAT_00b43d80;
extern Obj* DAT_00b43cf4;
extern Obj* DAT_00b43da8;
extern Obj* DAT_00b43d00;
extern Obj* DAT_00b43d5c;
extern Obj* DAT_00b43ccc;
extern char DAT_00a89850[];
void* __cdecl FUN_005e55e0(int);
Obj* FUN_00602600();
#define VP47 V16 V16 V4 V4 V4 V1 V1 V1
struct T {
    VP47
    virtual void s47(char);
    char p4[8];
    char mc;
    char pd[7];
    Obj* m14;
    Obj* m18;
    Obj* m1c;
    Obj* m20;
    Obj* m24;
    Obj* m28;
    Obj* m2c;
    Obj* m30;
    Obj* m34;
    Obj* m38;
    Obj* m3c;
    int m40;
    float m44;
    float m48;
    int m4c;
    int m50;
    Obj* m54;
    Obj* m58;
    char m5c;
    char p5d[2];
    char m5f;
    int m60;
    char p64[0xac - 0x64];
    long mac;
    char pb0[0xbc - 0xb0];
    Scan* mbc;
    void FUN_006c4a20();
    void FUN_006ca160();
    char FUN_006cb9a0();
};
#define ACQ(m, g) if (m == 0) { m = g; if (m == 0) goto fail; m->AddRef(); }
#pragma code_seg(".text$006CB9A0")
char T::FUN_006cb9a0()
{
    if (mc == 0)
    {
        Str str;
        int rect[4];
        Obj* q;
        void* m4_;
        int w;
        int h;
        void* n;
        if (DAT_00b49ae8 == 0)
        {
            DAT_00b49ae8 = 1;
        }
        FUN_006c4a20();
        ACQ(m1c, DAT_00b43cec)
        m50 = m1c->s93();
        m4c = m1c->s94();
        ACQ(m24, DAT_00b43d08)
        ACQ(m28, DAT_00b43d0c)
        ACQ(m30, DAT_00b43d10)
        ACQ(m18, DAT_00b43d68)
        ACQ(m34, DAT_00b43da0)
        ACQ(m2c, DAT_00b43d94)
        ACQ(m38, DAT_00b43d80)
        if (m3c == 0) {
            ACQ(m3c, DAT_00b43cf4)
            m40 = m3c->s7() + 1;
            q = m3c;
            m44 = (float)q->s7() * q->s6();
            q = m3c;
            m48 = (float)q->s8() * q->s6();
        }
        if (m54 == 0) {
            q = DAT_00b43da8;
            m54 = q;
            if (q == 0)
                goto fail;
            q->AddRef();
        }
        if (m20 == 0) {
            m20 = DAT_00b43d00;
            m20->AddRef();
        }
        if (m58 == 0) {
            Filt* f = (Filt*)FUN_005e55e0(0xc);
            q = f ? f->FUN_006c3c00() : 0;
            m58 = q;
            q->AddRef();
        }
        mac = 0;
        if (mbc == 0)
        {
            Scan* sc = (Scan*)FUN_005e55e0(0x20);
            mbc = sc ? sc->FUN_0060ce90() : 0;
        }
        rect[1] = 0;
        rect[0] = 0;
        h = m1c->s94() / 4 - 1;
        w = m1c->s93() / 4 - 1;
        rect[2] = w;
        rect[3] = h;
        mbc->FUN_0060c890(rect);
        q = DAT_00b43d5c;
        if (q == 0)
        {
            goto fail;
        }
        str.FUN_00408480(DAT_00a89850);
        m4_ = p4;
        q->s19(m4_, 0, &str, 2);
        q->s19(m4_, 4, &str, 2);
        q->s19(m4_, 6, &str, 2);
        if (m14 == 0)
        {
            Obj* z = DAT_00b43ccc;
            m14 = z;
            if (z == 0)
            {
                str.FUN_00414250();
                fail:
                return 0;
            }
            z->AddRef();
            m14->s5(m4_, 0x44778234);
            m14->s5(m4_, 0x99ef1142);
            m14->s5(m4_, 0x99ef1143);
            m14->s5(m4_, 0xe8bda2e7);
            m14->s5(m4_, 0xe99b3d4d);
            m14->s5(m4_, 0x8a07ae00);
            m14->s5(m4_, 0x278e6003);
            m14->s5(m4_, 0x69247dc7);
            m14->s5(m4_, 0x26d31ec4);
        }
        FUN_00602600()->s5(m4_, 0xc0);
        FUN_006ca160();
        m5c = m5c == 0;
        char a_122 = m5c == 0;
        s47(a_122);
        m5f = 0;
        m60 = 0;
        mc = 1;
        Str c_93 = str;
        str.FUN_00414250();
        n = 0;
    }
    return 1;
}
#pragma code_seg()
