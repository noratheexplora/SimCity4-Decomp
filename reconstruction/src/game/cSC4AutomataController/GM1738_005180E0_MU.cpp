//@@block 005180E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataController_00a95d74_VT_005180E0 {        // vtable 00a95d74, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005180E0(int, int);   // +0x0
    virtual int slot1_005180E0();   // +0x4
    virtual int slot2_005180E0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataController_00a95d90_VT_005180E0 {        // vtable 00a95d90, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5_005180E0();   // +0x14
    virtual int GetLua_005180E0();   // +0x18
    virtual int GetTemplateName_005180E0();   // +0x1c
    virtual int GetUserContext_005180E0();   // +0x20
    virtual int GetRadius_005180E0();   // +0x24
    virtual int IsActive_005180E0();   // +0x28
    virtual int GetPosition_005180E0(int);   // +0x2c
    virtual int CheckFlag_005180E0(int);   // +0x30
    virtual int SetFlag(int, int);   // +0x34
    virtual int SetOccupant_005180E0(int);   // +0x38
    virtual int SetTemplate_005180E0(int);   // +0x3c
    virtual int slot16_005180E0();   // +0x40
    virtual int SetKey_005180E0(int);   // +0x44
    virtual int Activate_005180E0(int);   // +0x48
    virtual int SetLifetime_005180E0(int);   // +0x4c
    virtual int GetOccupantBoundingBox_005180E0(int, int);   // +0x50
    virtual int GetBoundingBox_005180E0(int, int);   // +0x54
    virtual int GetLotFacingPoint_005180E0(int);   // +0x58
    virtual int IsPointWithinRadius_005180E0(int, int);   // +0x5c
    virtual int CheckTimeOfDay_005180E0(int, int);   // +0x60
    virtual int CheckEffectTriggers_005180E0();   // +0x64
    virtual int NotifySourceDataChanged_005180E0();   // +0x68
    virtual int HandleViewChanged_005180E0();   // +0x6c
    virtual int HandleStateTick_005180E0(int, int, int);   // +0x70
    virtual int HandleEnterState_005180E0(int, int);   // +0x74
    virtual int HandleExitState_005180E0(int, int);   // +0x78
    virtual int HandleRemoveAutomaton_005180E0(int);   // +0x7c
    virtual int GetBehaviorTemplate_005180E0(int, int);   // +0x80
    virtual int IsFull_005180E0();   // +0x84
    virtual int GetAreaToDrawTo_005180E0();   // +0x88
    virtual int IsExpired_005180E0();   // +0x8c
    virtual int operator_new_005180E0();   // +0x90
    virtual int IsTickable_005180E0();   // +0x94
    virtual int DoAnimationTick_005180E0(int, int, int);   // +0x98
    virtual int Write();   // +0x9c
};
struct cISC4AutomataController_VT_005180E0 {        // interface of cSC4AutomataController, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5_005180E0();   // +0x14
    virtual int slot6_005180E0();   // +0x18
    virtual int GetTemplateName_005180E0();   // +0x1c
    virtual int slot8_005180E0();   // +0x20
    virtual int GetRadius_005180E0();   // +0x24
    virtual int IsActive_005180E0();   // +0x28
    virtual int GetPosition_float___005180E0(int);   // +0x2c
    virtual int CheckFlag_uint__005180E0(int);   // +0x30
    virtual int SetFlag_uint__bool__005180E0(int, int);   // +0x34
    virtual int SetOccupant_005180E0(int);   // +0x38
    virtual int SetTemplate_005180E0(int);   // +0x3c
    virtual int slot16_005180E0();   // +0x40
    virtual int slot17_005180E0();   // +0x44
    virtual int Activate_005180E0(int);   // +0x48
    virtual int SetLifetime_float__005180E0(int);   // +0x4c
    virtual int GetOccupantBoundingBox_005180E0(int, int);   // +0x50
    virtual int GetBoundingBox_005180E0();   // +0x54
    virtual int slot22_005180E0();   // +0x58
    virtual int IsPointWithinRadius_005180E0(int, int);   // +0x5c
    virtual int slot24_005180E0();   // +0x60
    virtual int CheckEffectTriggers_005180E0();   // +0x64
};
// ---- end generated types ----
struct G228_St_005180E0_005180E0 {
 virtual void p0_005180E0();
 virtual void p1();
 virtual void p2_005180E0();
 virtual void p3_005180E0();
 virtual void p4_005180E0();
 virtual void p5_005180E0();
 virtual void p6_005180E0();
 virtual void R16(unsigned short*);
 virtual void p8_005180E0();
 virtual void R32(unsigned*);
 virtual void p10_005180E0();
 virtual void p11_005180E0();
 virtual void RF(float*);
 virtual void p13_005180E0();
 virtual void p14_005180E0();
 virtual void RS(void*);
 virtual void p16_005180E0();
 virtual void p17_005180E0();
 virtual bool End();
};
#include <list>
#include "cRZAutoRefCount.h"
struct G228_Rc_005180E0_005180E0 { virtual void p0_005180E0(); virtual unsigned long AddRef(); virtual unsigned long Release(); };
void __cdecl G228_RdI_005180E0_005180E0(G228_St_005180E0_005180E0*, unsigned id, void* out, int z);
void __cdecl G228_Rd2_005180E0_005180E0(G228_St_005180E0_005180E0*, void*);
struct G228_005180E0_005180E0 {
 char pad[8]; cRZAutoRefCount<G228_Rc_005180E0_005180E0> rc; char pad1[4]; char a10[0x14]; char a24[0x14]; unsigned u38, u3c; std::list<unsigned> l; unsigned cnt; char pad2[4]; float f4c, f50;
 bool Read(G228_St_005180E0_005180E0* s);
};
#pragma code_seg(".text$005180E0")
bool G228_005180E0_005180E0::Read(G228_St_005180E0_005180E0* s)
{
    unsigned short ver;
    s->R16(&ver);
    G228_RdI_005180E0_005180E0(s, 0x26bb767e, rc.AsPPVoid(), 0);
    s->RS(a24);
    G228_Rd2_005180E0_005180E0(s, a10);
    s->RF(&f4c);
    s->RF(&f50);
    s->R32(&u38);
    s->R32(&u3c);
    s->R32(&cnt);
    for (unsigned i = 0; i < cnt; i++)
    {
        unsigned v = 0;
        G228_RdI_005180E0_005180E0(s, 0xa9b40f05, &v, 0);
        l.push_back(v);
    }
    return !s->End();
}
#pragma code_seg()
