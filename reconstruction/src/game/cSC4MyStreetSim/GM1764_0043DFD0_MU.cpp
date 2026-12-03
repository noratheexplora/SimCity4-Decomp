// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MyStreetSim_00a85d20_VT_0043DFD0 {        // vtable 00a85d20, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0043DFD0(int, int);   // +0x0
    virtual int slot1_0043DFD0();   // +0x4
    virtual int slot2_0043DFD0();   // +0x8
    virtual int AttachAutomaton_0043DFD0(int);   // +0xc
    virtual int DetachAutomaton_0043DFD0();   // +0x10
    virtual int CreateMyStreetSimTool_0043DFD0();   // +0x14
};
struct cSC4MyStreetSim_00a85e78_VT_0043DFD0 {        // vtable 00a85e78, 21 slots (OpenSC4 ABI tables)
    virtual int slot0_0043DFD0(int, int);   // +0x0
    virtual int slot1_0043DFD0();   // +0x4
    virtual int slot2_0043DFD0();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58___0043DFD0();   // +0x14
    virtual int GetName_0043DFD0();   // +0x18
    virtual int SetName_0043DFD0();   // +0x1c
    virtual int GetPersonalName_0043DFD0();   // +0x20
    virtual int SetPersonalName_0043DFD0();   // +0x24
    virtual int GetCurrentAdvices_0043DFD0();   // +0x28
    virtual int GetCurrentAdvices_11_0043DFD0();   // +0x2c
    virtual int GetAdviceByGUID_0043DFD0(int);   // +0x30
    virtual int GetAdviceBySessionID_0043DFD0(int);   // +0x34
    virtual int Simulate_0043DFD0(int);   // +0x38
    virtual int GetHeadAnimCount_0043DFD0(int);   // +0x3c
    virtual int SetHeadAnim_0043DFD0(int, int);   // +0x40
    virtual int GetHeadAnimID_0043DFD0(int);   // +0x44
    virtual int PushEvent_0043DFD0(int, int);   // +0x48
    virtual int CommandWouldTrigger_0043DFD0(int);   // +0x4c
    virtual int RetireAdvice_0043DFD0(int);   // +0x50
};
// ---- end generated types ----
//@@block 0043DFD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Msg43_0043DFD0 { V4 virtual unsigned ty(); V4 V4 V1 virtual unsigned s14(); V16 V1 virtual void *s32(); };
struct Sb43_0043DFD0 { V4 virtual void s4_0043DFD0(); };
struct G43_0043DFD0 { V16 V1 V1 virtual char s18(); };
struct Tm43_0043DFD0 { char c; unsigned el(); void rs(); };
struct Bs43_0043DFD0 { void upd_0043DFD0(); void bal_0043DFD0(int); };
extern G43_0043DFD0 *DAT_00b43d5c_0043DFD0;
struct A043_0043DFD0 { virtual void a0_0043DFD0(); char pad[0xc]; void upd_0043DFD0(); void bal_0043DFD0(int); };
struct S43b_0043DFD0 {
    virtual bool F(Msg43_0043DFD0 *m);
    char p0[0xb0 - 4]; int fb0; char p1[0x270 - 0xb4]; Tm43_0043DFD0 t; char p2[0x2a8 - 0x271];
};
struct S43_0043DFD0 : A043_0043DFD0, S43b_0043DFD0, Sb43_0043DFD0 {
    bool F(Msg43_0043DFD0 *m);
};
#pragma code_seg(".text$0043DFD0")
bool S43_0043DFD0::F(Msg43_0043DFD0 *m)
{
    switch (m->ty())
    {
    case 0x86ad10ee:
        if (fb0 && DAT_00b43d5c_0043DFD0 && DAT_00b43d5c_0043DFD0->s18() && t.el() > 2)
        {
            upd_0043DFD0();
            bal_0043DFD0(1);
            t.rs();
        }
        break;
    case 0x4bc42c48:
        if (m->s32() == (Sb43_0043DFD0 *)this)
        {
            upd_0043DFD0();
            bal_0043DFD0(1);
        }
        break;
    case 0x9d92fc3:
    {
        unsigned k = m->s14();
        if (k >= 2 && (k <= 3 || k == 5))
            s4_0043DFD0();
        break;
    }
    }
    return S43b_0043DFD0::F(m);
}
#pragma code_seg()
