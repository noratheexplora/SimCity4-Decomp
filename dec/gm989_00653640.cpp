//@@block 00653640
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubwayOccupant_00aaa2c0_VT {        // vtable 00aaa2c0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4SubwayOccupant_00aaa324_VT {        // vtable 00aaa324, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4SubwayOccupant_00aaa340_VT {        // vtable 00aaa340, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int PostOccupantMessage(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int CheckTimeOfDay(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
// ---- end generated types ----
extern "C" double sqrt(double);
extern void FUN_0090cf63(void *);
extern char FUN_0065b040();
struct FV { float *p, *e, *c; void FUN_0048c290(int); };
struct PT { float x, y, z, pad[3]; };
extern PT DAT_00b0c960[];
extern int DAT_00b0cb58[];
extern int DAT_00b0cb80[];
extern float DAT_00b467f8, DAT_00b467fc, DAT_00b46800, DAT_00b46804, DAT_00b46808, DAT_00b4680c;
extern float DAT_00b46810, DAT_00b46814, DAT_00b46818, DAT_00b4681c;
extern char DAT_00b46820;
extern bool DAT_00b45250;
#pragma code_seg(".text$00653640")
char FUN_00653640()
{
    if (!DAT_00b46820)
    {
        FV v;
        v.FUN_0048c290(5);
        float *pp = v.p;
        int i = 0;
        do
        {
            int ia = DAT_00b0cb58[i];
            int ib = DAT_00b0cb80[i];
            float dx = DAT_00b0c960[ia].x - DAT_00b0c960[ib].x;
            float dz = DAT_00b0c960[ia].z - DAT_00b0c960[ib].z;
            pp[i] = (float)sqrt((dz * dz + dx * dx));
            ++i;
        }
        while (5 > i);
        DAT_00b4680c = 1.0f;
        DAT_00b46808 = 1.0f;
        DAT_00b46810 = DAT_00b46804 = pp[1] / (pp[1] + pp[4]);
        DAT_00b46814 = DAT_00b46800 = pp[2] / (pp[3] + pp[2]);
        DAT_00b46818 = DAT_00b467fc = pp[3] / (pp[2] + pp[3]);
        DAT_00b4681c = DAT_00b467f8 = pp[4] / (pp[1] + pp[4]);
        DAT_00b46820 = 1;
        if (DAT_00b45250 == 0)
        {
            char r = FUN_0065b040();
            FUN_0090cf63(pp);
            return r;
        }
        FUN_0090cf63(pp);
        return 1;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()







