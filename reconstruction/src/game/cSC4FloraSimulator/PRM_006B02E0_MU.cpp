//@@block 006B02E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT_006B02E0 {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B02E0(int, int);   // +0x0
    virtual int slot1_006B02E0();   // +0x4
    virtual int slot2_006B02E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT_006B02E0 {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B02E0(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B02E0(int);   // +0x18
    virtual int GetStaticFloraData_006B02E0(int);   // +0x1c
    virtual int GetAllFloraTypes_006B02E0(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B02E0(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B02E0(int);   // +0x28
    virtual int IsFloraTypeValid_006B02E0(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B02E0(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B02E0(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B02E0(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B02E0(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B02E0(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B02E0(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B02E0(int);   // +0x48
    virtual int DemolishFloraOccupant_006B02E0(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B02E0(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B02E0(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B02E0(int, int);   // +0x58
    virtual int KillFloraOccupant_006B02E0(int);   // +0x5c
    virtual int SaveObliterated_006B02E0(int);   // +0x60
    virtual int slot25_006B02E0(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT_006B02E0 {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006B02E0(int, int);   // +0x0
    virtual int slot1_006B02E0();   // +0x4
    virtual int slot2_006B02E0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT_006B02E0 {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B02E0(int, int);   // +0x0
    virtual int slot1_006B02E0();   // +0x4
    virtual int slot2_006B02E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT_006B02E0 {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B02E0(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B02E0(int);   // +0x18
    virtual int GetStaticFloraData_006B02E0(int);   // +0x1c
    virtual int GetAllFloraTypes_006B02E0(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B02E0(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B02E0(int);   // +0x28
    virtual int IsFloraTypeValid_006B02E0(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B02E0(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B02E0(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B02E0(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B02E0(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B02E0(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B02E0(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B02E0(int);   // +0x48
    virtual int DemolishFloraOccupant_006B02E0(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B02E0(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B02E0(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B02E0(int, int);   // +0x58
    virtual int KillFloraOccupant_006B02E0(int);   // +0x5c
    virtual int SaveObliterated_006B02E0(int);   // +0x60
    virtual int slot25_006B02E0(int);   // +0x64
};
// ---- end generated types ----
struct G207V_006B02E0 {
    virtual void v00_006B02E0(); virtual void v01_006B02E0(); virtual void v02_006B02E0(); virtual void v03_006B02E0();
    virtual void v04_006B02E0(); virtual void v05_006B02E0(); virtual void v06_006B02E0(); virtual void v07_006B02E0();
    virtual void v08_006B02E0(); virtual void v09_006B02E0(); virtual void v0a_006B02E0(); virtual void v0b_006B02E0();
    virtual void v0c_006B02E0(); virtual float Get34(float x, float y);
    virtual void v0e_006B02E0(); virtual void v0f_006B02E0(); virtual void v10_006B02E0(); virtual void v11_006B02E0();
    virtual void v12_006B02E0(); virtual void v13_006B02E0(); virtual void v14_006B02E0(); virtual void v15_006B02E0();
    virtual void v16_006B02E0(); virtual void v17_006B02E0(); virtual void v18_006B02E0(); virtual void v19_006B02E0();
    virtual void v1a_006B02E0(); virtual void v1b_006B02E0(); virtual void v1c_006B02E0(); virtual float Get74();
};
extern float g_magic_AB12C4_006B02E0;
inline int FloorInt_207_006B02E0(float d)
{
    float t = (d - 0.5f) + g_magic_AB12C4_006B02E0;
    int r = *(int *)&t - 0x4b400000;
    if (d == (float)(r + 1))
        r = r + 1;
    return r;
}
struct G207F_006B02E0 {
    char pad[0x20]; G207V_006B02E0 *o; char pad2[0x7c]; float scale;
    static inline const int &Mn_006B02E0(const int &a, const int &b) { return b < a ? b : a; }
    static inline const int &Mx_006B02E0(const int &a, const int &b) { return a < b ? b : a; }
    int Idx(float x, float y, bool up);
};
#pragma code_seg(".text$006B02E0")
int G207F_006B02E0::Idx(float x, float y, bool up)
{
    float a = o->Get74();
    float b = o->Get34(x, y);
    int r;
    if (up)
    {
        r = FloorInt_207_006B02E0((a - b) * scale);
        int hi;
        hi = 15;
        return Mx_006B02E0(0, Mn_006B02E0(r, hi));
    }
    int r_s1 = FloorInt_207_006B02E0((b - a) * scale);
    int hi;
    hi = 15;
    return Mx_006B02E0(0, Mn_006B02E0(r_s1, hi));
}
#pragma code_seg()
