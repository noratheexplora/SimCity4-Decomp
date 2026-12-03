//@@block 006F4E10
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropDeveloper_00ab29d0_VT_006F4E10 {        // vtable 00ab29d0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006F4E10(int, int);   // +0x0
    virtual int slot1_006F4E10();   // +0x4
    virtual int slot2_006F4E10();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropDeveloper_00ab29f8_VT_006F4E10 {        // vtable 00ab29f8, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddPropRequester_006F4E10(int);   // +0x14
    virtual int RemovePropRequester_006F4E10(int);   // +0x18
    virtual int UpdateAllOptionalProps_006F4E10();   // +0x1c
    virtual int ShowSignsAndLabels_006F4E10(int);   // +0x20
    virtual int ToggleSignsAndLabels_006F4E10();   // +0x24
    virtual int AreSignsAndLabelsVisible_006F4E10();   // +0x28
    virtual int slot11_006F4E10(int);   // +0x2c
};
struct cIGZMessageTarget2_PropDeveloper__VT_006F4E10 {        // interface of cSC4PropDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_PropDeveloper__VT_006F4E10 {        // interface of cSC4PropDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropDeveloper_VT_006F4E10 {        // interface of cSC4PropDeveloper, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddPropRequester_006F4E10(int);   // +0x14
    virtual int RemovePropRequester_006F4E10(int);   // +0x18
    virtual int UpdateAllOptionalProps_006F4E10();   // +0x1c
    virtual int ShowSignsAndLabels_006F4E10(int);   // +0x20
    virtual int ToggleSignsAndLabels_006F4E10();   // +0x24
    virtual int AreSignsAndLabelsVisible_006F4E10();   // +0x28
    virtual int slot11_006F4E10(int);   // +0x2c
};
// ---- end generated types ----
struct R412_006F4E10 { int c, d, e, f; bool Bad() const { return c > 0 || d > 0 || e < 0 || f < 0; } }; struct Sub412t_006F4E10 { char st; int a, b; int pad; R412_006F4E10 r; bool G_006F4E10(int *x, int *y); __forceinline void Next(int *x, int *y) { if (!G_006F4E10(x, y)) { a = 0; b = 0; st = 0; if (r.Bad()) st = 2; G_006F4E10(x, y); } } };
struct D412t_006F4E10 {
    char pad[0x14];
    signed char state;
    char pad2[3];
    Sub412t_006F4E10 s;
    void H(int a, int b);
    void F(int);
};
#pragma code_seg(".text$006F4E10")
void D412t_006F4E10::F(int)
{
    switch (state)
    {
    case 1:
        state = 2;
        break;
    case 2:
    {
        int x, y;
        s.Next(&x, &y);
        H(x, y);
        break;
    }
    }
}
#pragma code_seg()




