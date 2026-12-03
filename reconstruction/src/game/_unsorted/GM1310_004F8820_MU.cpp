//@@block 004F8820
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioSoundManager_00a943f8_VT_004F8820 {        // vtable 00a943f8, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_004F8820(int, int);   // +0x0
    virtual int slot1_004F8820();   // +0x4
    virtual int slot2_004F8820();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4AudioSoundManager_00a94428_VT_004F8820 {        // vtable 00a94428, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent_004F8820(int);   // +0xc
};
// ---- end generated types ----
extern unsigned char PTR_FUN_00a94428, PTR_FUN_00a94418, PTR_FUN_00a94408, PTR_FUN_00a943f8_004F8820;
void __cdecl FUN_0090cf63_004F8820(void *);
struct R_4F8820_004F8820 { virtual void v0_004F8820(); virtual void v1_004F8820(); virtual void Rel(); };
struct RP_4F8820_004F8820 { R_4F8820_004F8820 *p; ~RP_4F8820_004F8820() { if (p) p->Rel(); } };
struct Buf_4F8820_004F8820 { void *q; ~Buf_4F8820_004F8820() { if (q) FUN_0090cf63_004F8820(q); } };
struct A_4F8820_004F8820 { char x[0x14]; ~A_4F8820_004F8820(); };
struct B_4F8820_004F8820 { int p; Buf_4F8820_004F8820 q; void F_008EBA60_004F8820(); ~B_4F8820_004F8820() { F_008EBA60_004F8820(); } };
struct __declspec(novtable) I0_4F8820_004F8820 { virtual void i0_004F8820(); };
struct __declspec(novtable) I1_4F8820_004F8820 { virtual void i1(); };
struct __declspec(novtable) I2_4F8820_004F8820 { virtual void i2(); };
struct __declspec(novtable) I3_4F8820_004F8820 { virtual void i3_004F8820(); };
struct O_4F8820_004F8820 : I0_4F8820_004F8820, I1_4F8820_004F8820, I2_4F8820_004F8820, I3_4F8820_004F8820 {
    char pad[0x34 - 0x10];
    B_4F8820_004F8820 b;
    char pad2[0x48 - 0x3c];
    A_4F8820_004F8820 a;
    RP_4F8820_004F8820 r5c;
    RP_4F8820_004F8820 r60;
    char pad4[0x70 - 0x64];
    Buf_4F8820_004F8820 p70;
    ~O_4F8820_004F8820();
};
#pragma code_seg(".text$004F8820")
O_4F8820_004F8820::~O_4F8820_004F8820()
{
}
#pragma code_seg()








