// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DemandSimulator_00ab0e20_VT_006A2C80 {        // vtable 00ab0e20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006A2C80(int, int);   // +0x0
    virtual int slot1_006A2C80();   // +0x4
    virtual int slot2_006A2C80();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DemandSimulator_00ab0e48_VT_006A2C80 {        // vtable 00ab0e48, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A2C80();   // +0x14
    virtual int GetDemand_006A2C80(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A2C80(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A2C80(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A2C80(int);   // +0x24
    virtual int GetNeutralTaxRate_006A2C80();   // +0x28
    virtual int GetLocalPopulationSummary_006A2C80(int);   // +0x2c
    virtual int slot12_006A2C80(int);   // +0x30
    virtual int slot13_006A2C80(int);   // +0x34
};
struct cISC4DemandSimulator_VT_006A2C80 {        // interface of cSC4DemandSimulator, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_006A2C80();   // +0x14
    virtual int GetDemand_006A2C80(int, int);   // +0x18
    virtual int UpdateOccupantEffects_006A2C80(int, int, int);   // +0x1c
    virtual int CalculateJobsPerUnitOfDemand_006A2C80(int, int, int);   // +0x20
    virtual int GetJobsBySensus_006A2C80(int);   // +0x24
    virtual int GetNeutralTaxRate_006A2C80();   // +0x28
    virtual int GetLocalPopulationSummary_006A2C80(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006A2C80
#include <map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#include <vector>
struct Ob_6A2C_006A2C80 { V16 virtual void F16(float); };
typedef std::map<unsigned, unsigned short> SM_006A2C80;
struct R_6A2C_006A2C80 { int m0; int p4, p8; std::vector<SM_006A2C80> v; };
struct M_6A2C_006A2C80 { V16 V4 V4 V4 V1 V1 virtual unsigned F30(int, int); V4 V4 virtual R_6A2C_006A2C80* F39(int); };
struct T_6A2C_006A2C80 { char p[0x3c]; M_6A2C_006A2C80* m3c; char p40[0x50 - 0x40]; std::map<unsigned, Ob_6A2C_006A2C80*> m50; void F(int k, int a2, char add); };
#pragma code_seg(".text$006A2C80")
void T_6A2C_006A2C80::F(int k, int a2, char add)
{
R_6A2C_006A2C80* r = m3c->F39(k); if (r->m0) { unsigned id = m3c->F30(r->m0, a2); int sum = 0; for (std::vector<SM_006A2C80>::iterator it = r->v.begin(); it != r->v.end(); ++it) { SM_006A2C80::iterator f = it->find(id); if (f != it->end()) sum += (*f).second; } std::map<unsigned, Ob_6A2C_006A2C80*>::iterator f2 = m50.find(id); if (f2 != m50.end()) { Ob_6A2C_006A2C80* o = (*f2).second; o->F16((float)(add ? sum : -sum)); } }
}
#pragma code_seg()
