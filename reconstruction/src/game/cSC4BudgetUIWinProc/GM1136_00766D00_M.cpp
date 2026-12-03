// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BudgetUIWinProc_00ab4a1c_VT {        // vtable 00ab4a1c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4BudgetUIWinProc_00ab4a2c_VT {        // vtable 00ab4a2c, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4BudgetUIWinProc_00ab4a40_VT {        // vtable 00ab4a40, 10 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ShowWindow();   // +0x18
    virtual int HideWindow();   // +0x1c
    virtual int Update();   // +0x20
    virtual int IsVisible();   // +0x24
};
// ---- end generated types ----
//@@block 00766D00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cIBud { V16 V1 V1 virtual int GetTaxRate(int i); };
struct cSC4BudgetUIWinProc {
    char pad[0x14]; cIBud *f14; char pad18[0x198 - 0x18]; int f198;
    void SetAmt_00765800(int id, int v, int f);
    void SetTaxes();
};
#pragma code_seg(".text$00766D00")
void cSC4BudgetUIWinProc::SetTaxes()
{
    int m = f198 ? 12 : 1;
    int i, v, sum = 0;
    for (i = 0; i <= 2; i++) {
        v = f14->GetTaxRate(i) * m;
        SetAmt_00765800(i + 0x300, v, 0);
        sum += v;
    }
    SetAmt_00765800(0x500, sum, 0);
    for (i = 3, sum = 0; i <= 7; i++) {
        v = f14->GetTaxRate(i) * m;
        SetAmt_00765800(i + 0x300, v, 0);
        sum += v;
    }
    SetAmt_00765800(0x501, sum, 0);
    for (i = 8, sum = 0; i <= 11; i++) {
        v = f14->GetTaxRate(i) * m;
        SetAmt_00765800(i + 0x300, v, 0);
        sum += v;
    }
    SetAmt_00765800(0x502, sum, 0);
}
#pragma code_seg()





