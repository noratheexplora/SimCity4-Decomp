// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT_006B04F0 {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B04F0(int, int);   // +0x0
    virtual int slot1_006B04F0();   // +0x4
    virtual int slot2_006B04F0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT_006B04F0 {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B04F0(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B04F0(int);   // +0x18
    virtual int GetStaticFloraData_006B04F0(int);   // +0x1c
    virtual int GetAllFloraTypes_006B04F0(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B04F0(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B04F0(int);   // +0x28
    virtual int IsFloraTypeValid_006B04F0(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B04F0(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B04F0(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B04F0(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B04F0(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B04F0(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B04F0(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B04F0(int);   // +0x48
    virtual int DemolishFloraOccupant_006B04F0(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B04F0(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B04F0(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B04F0(int, int);   // +0x58
    virtual int KillFloraOccupant_006B04F0(int);   // +0x5c
    virtual int SaveObliterated_006B04F0(int);   // +0x60
    virtual int slot25_006B04F0(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT_006B04F0 {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006B04F0(int, int);   // +0x0
    virtual int slot1_006B04F0();   // +0x4
    virtual int slot2_006B04F0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT_006B04F0 {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B04F0(int, int);   // +0x0
    virtual int slot1_006B04F0();   // +0x4
    virtual int slot2_006B04F0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT_006B04F0 {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B04F0(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B04F0(int);   // +0x18
    virtual int GetStaticFloraData_006B04F0(int);   // +0x1c
    virtual int GetAllFloraTypes_006B04F0(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B04F0(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B04F0(int);   // +0x28
    virtual int IsFloraTypeValid_006B04F0(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B04F0(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B04F0(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B04F0(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B04F0(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B04F0(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B04F0(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B04F0(int);   // +0x48
    virtual int DemolishFloraOccupant_006B04F0(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B04F0(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B04F0(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B04F0(int, int);   // +0x58
    virtual int KillFloraOccupant_006B04F0(int);   // +0x5c
    virtual int SaveObliterated_006B04F0(int);   // +0x60
    virtual int slot25_006B04F0(int);   // +0x64
};
// ---- end generated types ----
//@@block 006B04F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct V3_9_006B04F0 { float x, y, z; };
struct Obj9_006B04F0 { V4 V4 V1 V1 virtual void GetBBox(V3_9_006B04F0* mn, V3_9_006B04F0* mx); };
struct Chk9_006B04F0 { V1 V1 V1 virtual bool Check(Obj9_006B04F0* p); };
struct Self9_006B04F0 {
    V16 V4 V1 virtual void Query_006B04F0(V3_9_006B04F0* mn, V3_9_006B04F0* mx, int f);
    char pad[0x24]; Chk9_006B04F0* chk;
    void F(Obj9_006B04F0* p, unsigned msg);
};
#pragma code_seg(".text$006B04F0")
void Self9_006B04F0::F(Obj9_006B04F0* p, unsigned msg)
{
    float d;
    if (msg == 0x278128a0)
    {
        d = 2.0f;
    }
    else
    {
        if (msg != 0xc772bf98 || !chk->Check(p))
        {
            return;
        }
        d = 0.0f;
    }
    struct { V3_9_006B04F0 mn; V3_9_006B04F0 mx; } bx;
    bx.mn.x = 1.0f;
    bx.mn.y = 1.0f;
    bx.mn.z = 1.0f;
    bx.mx.x = 0.0f;
    bx.mx.y = 0.0f;
    bx.mx.z = 0.0f;
    p->GetBBox(&bx.mn, &bx.mx);
    bx.mn.x = bx.mn.x - d;
    bx.mn.y = -d;
    bx.mn.z = bx.mn.z - d;
    bx.mx.x = bx.mx.x + d;
    bx.mx.y = d + 1.7014117e+38f;
    bx.mx.z = bx.mx.z + d;
    Query_006B04F0(&bx.mn, &bx.mx, 0);
}
#pragma code_seg()



