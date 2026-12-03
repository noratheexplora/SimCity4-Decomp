#include <vector>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT_006B0E90 {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B0E90(int, int);   // +0x0
    virtual int slot1_006B0E90();   // +0x4
    virtual int slot2_006B0E90();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT_006B0E90 {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B0E90(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B0E90(int);   // +0x18
    virtual int GetStaticFloraData_006B0E90(int);   // +0x1c
    virtual int GetAllFloraTypes_006B0E90(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B0E90(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B0E90(int);   // +0x28
    virtual int IsFloraTypeValid_006B0E90(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B0E90(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B0E90(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B0E90(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B0E90(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B0E90(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B0E90(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B0E90(int);   // +0x48
    virtual int DemolishFloraOccupant_006B0E90(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B0E90(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B0E90(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B0E90(int, int);   // +0x58
    virtual int KillFloraOccupant_006B0E90(int);   // +0x5c
    virtual int SaveObliterated_006B0E90(int);   // +0x60
    virtual int slot25_006B0E90(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT_006B0E90 {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006B0E90(int, int);   // +0x0
    virtual int slot1_006B0E90();   // +0x4
    virtual int slot2_006B0E90();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT_006B0E90 {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B0E90(int, int);   // +0x0
    virtual int slot1_006B0E90();   // +0x4
    virtual int slot2_006B0E90();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT_006B0E90 {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B0E90(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B0E90(int);   // +0x18
    virtual int GetStaticFloraData_006B0E90(int);   // +0x1c
    virtual int GetAllFloraTypes_006B0E90(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B0E90(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B0E90(int);   // +0x28
    virtual int IsFloraTypeValid_006B0E90(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B0E90(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B0E90(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B0E90(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B0E90(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B0E90(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B0E90(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B0E90(int);   // +0x48
    virtual int DemolishFloraOccupant_006B0E90(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B0E90(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B0E90(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B0E90(int, int);   // +0x58
    virtual int KillFloraOccupant_006B0E90(int);   // +0x5c
    virtual int SaveObliterated_006B0E90(int);   // +0x60
    virtual int slot25_006B0E90(int);   // +0x64
};
// ---- end generated types ----
//@@block 006B0E90
extern "C" void *__cdecl memmove(void *, const void *, unsigned);
extern std::vector<unsigned long> g412b_006B0E90;
#pragma code_seg(".text$006B0E90")
void __stdcall F412b_006B0E90(std::vector<unsigned long> *v) {
    v->clear();
    std::vector<unsigned long>::const_iterator it = g412b_006B0E90.begin();
    std::vector<unsigned long>::const_iterator end = g412b_006B0E90.end();
    for (; it != end; ++it) {
        unsigned long x = *it;
        v->push_back(x);
    }
}
#pragma code_seg()



