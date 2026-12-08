// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData(int, int);   // +0x14
    virtual int AddStaticFloraData_6(int);   // +0x18
    virtual int GetStaticFloraData(int);   // +0x1c
    virtual int GetAllFloraTypes(int);   // +0x20
    virtual int GetAllFloraTypes_9(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes(int);   // +0x28
    virtual int IsFloraTypeValid(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid(int);   // +0x30
    virtual int GetFloraTypesByFilter(int, int);   // +0x34
    virtual int GetFloraTypesByFamily(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18(int);   // +0x48
    virtual int DemolishFloraOccupant(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x58
    virtual int KillFloraOccupant(int);   // +0x5c
    virtual int SaveObliterated(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData(int, int);   // +0x14
    virtual int AddStaticFloraData_6(int);   // +0x18
    virtual int GetStaticFloraData(int);   // +0x1c
    virtual int GetAllFloraTypes(int);   // +0x20
    virtual int GetAllFloraTypes_9(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes(int);   // +0x28
    virtual int IsFloraTypeValid(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid(int);   // +0x30
    virtual int GetFloraTypesByFilter(int, int);   // +0x34
    virtual int GetFloraTypesByFamily(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18(int);   // +0x48
    virtual int DemolishFloraOccupant(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x58
    virtual int KillFloraOccupant(int);   // +0x5c
    virtual int SaveObliterated(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
// ---- end generated types ----
//@@block 006B0980
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_14 { float x, y, z; };
struct Info14 { char pad[0x30]; float f30; float f34; };
struct MNode14 { char pad[0x14]; Info14* v; };
struct It14 { MNode14* n; };
struct Map14 { MNode14* head; It14 find(const unsigned& k); };
extern Map14 DAT_00b49050;
struct Rng14 { double Uniform(); };
struct Flora14 {
    V4 V4 V4 V1 V1 V1
    virtual bool CanPlace(unsigned type, float x, float z, int f);
    V1
    virtual void Place(unsigned type, V3_14* p, unsigned char f);
    char pad[0x84];
    Rng14 rng;
    float GetScore(unsigned type, float x, float z);
    bool DropSeed(unsigned type, float x, float z);
};
#pragma code_seg(".text$006B0980")
bool Flora14::DropSeed(unsigned type, float x, float z)
{
    if (CanPlace(type, x, z, 0))
    {
        unsigned key = type;
        It14 it = DAT_00b49050.find(key);
        Info14* info = it.n != DAT_00b49050.head ? it.n->v : 0;
        float s = GetScore(type, x, z);
        float t = info->f30;
        if (t <= s)
        {
            float w = info->f34;
            if ((s - t) * rng.Uniform() < (1.0f - t) * w)
            {
                V3_14 p;
                p.x = x;
                p.y = 0.0f;
                p.z = z;
                V3_14 p_s1;
                Place(type, &p_s1, 0);
                return true;
            }
        }
        return false;
    }
    return false;
}
#pragma code_seg()




