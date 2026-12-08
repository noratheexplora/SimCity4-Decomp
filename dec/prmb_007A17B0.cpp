// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4WinMapView_00ab7e60_VT {        // vtable 00ab7e60, 32 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int GetCLSID();   // +0x10
    virtual int IsFlagSet(int);   // +0x14
    virtual int SetWinGenFlag(int, int);   // +0x18
    virtual int SetWinProc(int);   // +0x1c
    virtual int GetZoom();   // +0x20
    virtual int GetWinProcAs(int, int);   // +0x24
    virtual int GetUserArea(int);   // +0x28
    virtual int SetUserArea(int);   // +0x2c
    virtual int SetBackgroundBitmap(int);   // +0x30
    virtual int GetBackgroundBitmap(int, int);   // +0x34
    virtual int SetBackgroundBitmap_14(int);   // +0x38
    virtual int GetBackgroundBitmap_15(int, int);   // +0x3c
    virtual int SetBackgroundBlitType(int);   // +0x40
    virtual int GetBackgroundBlitType(int);   // +0x44
    virtual int SetUserData(int, int);   // +0x48
    virtual int GetUserData(int);   // +0x4c
    virtual int SetUserData_20(int, int);   // +0x50
    virtual int GetUserData_21(int, int, int);   // +0x54
    virtual int SetSegmentID();   // +0x58
    virtual int GetUserData_23(int, int);   // +0x5c
    virtual int RemoveUserData(int);   // +0x60
    virtual int SetGutters(int, int, int, int);   // +0x64
    virtual int GetGutters(int, int);   // +0x68
    virtual int SetGutters_27(int, int, int, int);   // +0x6c
    virtual int GetGutters_28(int, int);   // +0x70
    virtual int AddColorBar(int, int, int, int);   // +0x74
    virtual int AddDividerH(int, int);   // +0x78
    virtual int RemoveColorBar(int);   // +0x7c
};
// ---- end generated types ----
//@@block 007A17B0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V1 V4 V4 V4
#define V64 V16 V1 V1 V16 V16 V16
#endif
struct A1Atm { V4 V4 virtual void f(void *, int); };
struct A1Lis { V4 V1 virtual void f(void *, unsigned long); };
A1Atm *FUN_00602600();
void FUN_0047eb60(unsigned long *, unsigned long *);
extern const unsigned long DAT_00ab7dec;
extern const unsigned long DAT_00ab7df0;
extern const unsigned long DAT_00ab7df4;
extern const unsigned long DAT_00ab7df8;
extern const unsigned long DAT_00ab7dfc;
struct A1Vec {
    unsigned long *b, *e, *c;
    void FUN_007ebd30(const unsigned long &);
    unsigned long *FUN_0051ca60(unsigned long *, const unsigned long *, char *, int, int);
};
struct A1View {
    char p0[2];
    char sub[0x134];
    A1Lis *lis;
    char p13c[8];
    W_prmw<int> mode;
    char p148[0x9bc - 0x148];
    A1Vec v;
    void FUN_007a17b0();
};
#pragma code_seg(".text$007A17B0")
void A1View::FUN_007a17b0()
{
    if (mode == 0x4c)
    {
        FUN_00602600()->f(sub, 0xc0);
    }
    else
    {
        FUN_00602600()->f(sub, 0);
    }
    unsigned long id;
    A1Vec *pv = &v;
    char tag;
    switch (mode)
    {
        id = 0x6a07c2ee;
        case 7:
        pv->FUN_007ebd30(id);
        break;
        case 2:
        id = 0x87cc75b3;
        pv->FUN_007ebd30(id);
        break;
        case 8:
        pv->FUN_007ebd30(DAT_00ab7df0);
        break;
        case 0x18:
        pv->FUN_007ebd30(DAT_00ab7df4);
        break;
        case 0x19:
        case 9:
        pv->FUN_007ebd30(DAT_00ab7df8);
        break;
        case 0x1a:
        pv->FUN_007ebd30(DAT_00ab7dfc);
        pv->FUN_007ebd30(id);
        break;
        case 0x4c:
        id = 0x69247dc7;
        id = 0x6946dc34;
        break;
        case 10:
        pv->FUN_007ebd30(id);
        break;
        case 0x1d:
        id = 0x9b6d58e;
        pv->FUN_007ebd30(id);
        break;
        case 1:
        id = 0x2a09b21a;
        pv->FUN_007ebd30(id);
        break;
        case 4:
        id = 0x88ea4dff;
        pv->FUN_007ebd30(id);
        break;
        default:
        if (pv->c != pv->e)
        {
            if (pv->e)
            {
                *pv->e = 0x86ad10ee;
            }
            pv->e++;
        }
        else
        {
            pv->FUN_0051ca60(pv->e, &DAT_00ab7dec, &tag, 1, 1);
        }
        break;
    }
    FUN_0047eb60(pv->b, pv->e);
    unsigned long *it = pv->b;
    unsigned long *end;
    unsigned long * c_727 = end;
    for (; it != c_727; ++it)
    {
        lis->f(sub, *it);
    }
    end = pv->e;
}
#pragma code_seg()
