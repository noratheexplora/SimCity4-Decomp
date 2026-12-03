//@@block 004E1AB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <vector>
struct SndSys1AB0_004E1AB0 { V16 virtual void Unregister(void*); };
struct Fw1AB0_004E1AB0 { V4 V1 virtual bool GetSystemService(unsigned, unsigned, void**); };
Fw1AB0_004E1AB0* FUN_008793ec_004E1AB0();
struct SSP1AB0_004E1AB0 { SndSys1AB0_004E1AB0* p; SSP1AB0_004E1AB0() : p(0) {} ~SSP1AB0_004E1AB0(); };
struct Mgr1AB0_004E1AB0 { V4 V1 V1 virtual void Remove(void*, unsigned); };
extern Mgr1AB0_004E1AB0* DAT_00b43ccc_004E1AB0;
extern char DAT_00b21938_004E1AB0;
extern void (*DAT_00b107dc_004E1AB0)();
void SNDSYS_entercritical_004E1AB0();
void SNDSYS_leavecritical_004E1AB0();
int SNDSYS_restore_004E1AB0();
struct B0_1AB0_004E1AB0 { virtual void b0_004E1AB0(); int x; };
struct B8_1AB0_004E1AB0 { virtual void b8_004E1AB0(); };
struct BC_1AB0_004E1AB0 { virtual bool Shutdown(); };
struct AEMS1AB0_004E1AB0 : B0_1AB0_004E1AB0, B8_1AB0_004E1AB0, BC_1AB0_004E1AB0 { char pad[0x18]; std::vector<unsigned> v1; std::vector<unsigned> v2;
    void StopAllSounds(); void RemoveAllBanks(); bool Shutdown(); };
#pragma code_seg(".text$004E1AB0")
bool AEMS1AB0_004E1AB0::Shutdown()
{
    if (DAT_00b21938_004E1AB0)
    {
        AEMS1AB0_004E1AB0 *f = this;
        DAT_00b21938_004E1AB0 = 0;
        f->StopAllSounds();
        for (unsigned i = 0; i < f->v1.size(); i++)
            f->v1[i] = 0;
        f->RemoveAllBanks();
        SNDSYS_entercritical_004E1AB0();
        DAT_00b107dc_004E1AB0();
        SNDSYS_leavecritical_004E1AB0();
        SNDSYS_restore_004E1AB0();
        v2.clear();
        SSP1AB0_004E1AB0 sp;
        Fw1AB0_004E1AB0* fw = FUN_008793ec_004E1AB0();
        if (fw)
            fw->GetSystemService(0x23cecba0, 0x106077d2, (void**)&sp.p);
        if (sp.p)
            sp.p->Unregister(f);
        if (DAT_00b43ccc_004E1AB0)
            DAT_00b43ccc_004E1AB0->Remove(static_cast<B8_1AB0_004E1AB0*>(this), 0xa6b79602);
    }
    return true;
}
#pragma code_seg()
