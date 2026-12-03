//@@block 005781E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterManager_VT_005781E0 {        // vtable 00a9e334, 12 slots (OpenSC4 ABI tables)
    virtual int slot0_005781E0(int, int);   // +0x0
    virtual int slot1_005781E0();   // +0x4
    virtual int slot2_005781E0();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5_005781E0();   // +0x14
    virtual int slot6_005781E0();   // +0x18
    virtual int slot7_005781E0();   // +0x1c
    virtual int AddInstanceToList_005781E0(int);   // +0x20
    virtual int RemoveInstanceFromList_005781E0(int);   // +0x24
    virtual int GetActiveInstanceCount_005781E0();   // +0x28
    virtual int GetInstances_005781E0();   // +0x2c
};
// ---- end generated types ----
struct G334Sub_005781E0 { void Dtor_005650a0(); };
struct G334Base_005781E0 { void Dtor_0090d990(); };
struct G334B8_005781E0 { unsigned vp8; unsigned vpc; void Fn_00577a70(); };
struct G334_005781E0 { unsigned vp0; char pad4[4]; G334B8_005781E0 b8; char b10; char pad[3]; G334Sub_005781E0 s14; char p15[7]; G334Sub_005781E0 s1c; char p1d[3]; G334Sub_005781E0 s20;
  void Dtor_005781E0(); };
#pragma code_seg(".text$005781E0")
void G334_005781E0::Dtor_005781E0()
{
    vp0 = 0xa9e364;
    b8.vp8 = 0xa9e334;
    b8.vpc = 0xa9e324;
    if (b10) b8.Fn_00577a70();
    s20.Dtor_005650a0();
    s1c.Dtor_005650a0();
    s14.Dtor_005650a0();
    ((G334Base_005781E0 *)this)->Dtor_0090d990();
}
#pragma code_seg()


