//@@block 0051D120
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataScriptSystem_00a96b70_VT_0051D120 {        // vtable 00a96b70, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0051D120(int, int);   // +0x0
    virtual int slot1_0051D120();   // +0x4
    virtual int slot2_0051D120();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataScriptSystem_00a96ba8_VT_0051D120 {        // vtable 00a96ba8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap_0051D120();   // +0x14
    virtual int GetAutomataGroup_0051D120();   // +0x18
    virtual int GetAutomataGroup_7_0051D120(int);   // +0x1c
    virtual int GetAdvisors_0051D120();   // +0x20
    virtual int GetOccupantGroupIDMap_0051D120();   // +0x24
    virtual int GetSpecialFilterOccupantGroups_0051D120();   // +0x28
    virtual int GetOccupantGroup_0051D120(int);   // +0x2c
    virtual int GetOccupantGroup_12_0051D120(int);   // +0x30
    virtual int CreateOccupantGroup_0051D120(int, int, int);   // +0x34
    virtual int GetDriveCommand_0051D120(int);   // +0x38
    virtual int GetControllerTemplateMap_0051D120();   // +0x3c
    virtual int CreateControllerTemplate_0051D120(int, int);   // +0x40
    virtual int GetControllerTemplate_0051D120(int);   // +0x44
    virtual int GetTrackBuildingGroups_0051D120();   // +0x48
};
struct cISC4AutomataScriptSystem_VT_0051D120 {        // interface of cSC4AutomataScriptSystem, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAutomataGroupMap_0051D120();   // +0x14
    virtual int GetAutomataGroup_0051D120(int, int);   // +0x18
    virtual int GetAutomataGroup_7_0051D120(int);   // +0x1c
    virtual int GetOccupantGroupNameMap_0051D120();   // +0x20
    virtual int GetOccupantGroupIDMap_0051D120();   // +0x24
    virtual int GetSpecialFilterOccupantGroups_0051D120();   // +0x28
    virtual int GetOccupantGroup_0051D120(int);   // +0x2c
    virtual int GetOccupantGroup_12_0051D120(int);   // +0x30
    virtual int CreateOccupantGroup_0051D120(int, int, int);   // +0x34
    virtual int GetDriveCommand_0051D120(int);   // +0x38
    virtual int GetControllerTemplateMap_0051D120();   // +0x3c
    virtual int CreateControllerTemplate_0051D120(int, int);   // +0x40
    virtual int GetControllerTemplate_0051D120(int);   // +0x44
    virtual int GetTrackBuildingGroups_0051D120();   // +0x48
};
// ---- end generated types ----
#define D1_0051D120(n) virtual void n();
#define D2_0051D120(n) D1_0051D120(n##a) D1_0051D120(n##b)
#define D4_0051D120(n) D2_0051D120(n##a) D2_0051D120(n##b)
#define D8_0051D120(n) D4_0051D120(n##a) D4_0051D120(n##b)
#define D16_0051D120(n) D8_0051D120(n##a) D8_0051D120(n##b)
#define D32(n) D16_0051D120(n##a) D16_0051D120(n##b)
void *__cdecl FUN_0090cf54_0051D120(unsigned n);
void __cdecl FUN_0090cf63_0051D120(void *p);
unsigned long __cdecl FUN_009f038b_0051D120(const char *s, char **e, int base);
#include <string>
struct S383d_0051D120 : std::string {
    int x;
    const char *Cs_009d7e63();
    __forceinline S383d_0051D120() : x(0) {}
    virtual ~S383d_0051D120() {}
};
struct V383d_0051D120 {
    D2_0051D120(pa) D1_0051D120(pb) virtual int G3();
    D16_0051D120(qa) D4_0051D120(qb) D1_0051D120(qc) virtual bool G25(unsigned *o);
    D16_0051D120(ra) D8_0051D120(rb) D4_0051D120(rc) D1_0051D120(rd) virtual void G55(S383d_0051D120 *s);
};
#pragma code_seg(".text$0051D120")
unsigned FUN_0051d120_0051D120(V383d_0051D120 *v)
{
    {
        V383d_0051D120 * c_52 = v;
        V383d_0051D120 * c_3 = c_52;
        if (c_3->G3() == 0x800e)
        {
            S383d_0051D120 s;
            c_3->G55(&s);
            return FUN_009f038b_0051D120(s.Cs_009d7e63(), 0, 16);
        }
    }
    unsigned r;
    return v->G25(&r) ? r : 0u;
}
#pragma code_seg()













