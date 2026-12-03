// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CheatCodeEntryDialog_00ab7020_VT {        // vtable 00ab7020, 22 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int SetBackground(int);   // +0xc
    virtual int AddListBox(int);   // +0x10
    virtual int AddBMP(int, int);   // +0x14
    virtual int AddBtn(int, int);   // +0x18
    virtual int AddCombo(int, int);   // +0x1c
    virtual int AddLineInput(int);   // +0x20
    virtual int AddSlider(int, int, int, int, int);   // +0x24
    virtual int Scrollbar(int, int, int, int, int);   // +0x28
    virtual int AddSpinner(int, int, int, int);   // +0x2c
    virtual int AddText(int, int, int, int);   // +0x30
    virtual int AddTextEdit(int, int);   // +0x34
    virtual int AddCheck(int, int);   // +0x38
    virtual int AddOptionGroup(int, int);   // +0x3c
    virtual int AddLineGraph(int);   // +0x40
    virtual int AddBarGraph(int);   // +0x44
    virtual int AddScatterGraph(int);   // +0x48
    virtual int GetBorderWidths(int);   // +0x4c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x50
    virtual int SetCommandCallback(int, int);   // +0x54
};
// ---- end generated types ----
//@@block 0079BDC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect745 { int l, t, r, b; };
extern char DAT_00a80810;
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
struct Str745 {
    void *vt; char *b; char *e; char *c; int ref;
    __forceinline Str745() {
        b = 0; e = 0; c = 0;
        char *p = (char *)FUN_0090cf54(8);
        b = p; e = p; c = p + 8;
        *p = 0;
        vt = &DAT_00a80810;
        ref = 0;
    }
    __forceinline ~Str745() {
        vt = &DAT_00a80810;
        if (b) FUN_0090cf63(b);
    }
};
struct WinSub745 { V64 V16 V16 V16 V4 V4 V1 V1 V1 virtual void f116(void *); };
struct Win745 {
    virtual char f0(unsigned, void *); virtual void f1(); virtual void f2(); V1 V1
    virtual WinSub745 *f5(); V1 V1 V1
    virtual void f9(void *); V1 V1
    virtual void f12(int, int);
    V64 V4 virtual void f77(int);
};
struct Wcm745 { V4 V1 virtual void *f5(unsigned); };
Wcm745 *FUN_00913c72();
struct Mem745 { V4 V4 V4 V1 virtual Win745 *f13(Rect745 *, Str745 *); };
struct Own745 { V16 V16 V4 V1 V1 V1 virtual void f37(Win745 *); };
struct Dlg745 {
    V16 V16 V4 V4 V1 V1 V1 virtual int f41(); virtual int f42();
    V4 V4 virtual void f51(int); virtual void f52(int);
    V1 V1 virtual void f55(int, int, int, int);
    V1 V1 V1 V16 V16 V4 V4 V1 V1 V1 virtual void f100(int);
    V4 V1 virtual void f106(int); V1 virtual int f108(int, int, int);
    Own745 *f4; char pad[0xd0]; Mem745 d8; char pad2[0x30]; int f10c; Win745 *f110;
    char FUN_0099bc31();
    void FUN_009c21c5();
    void FUN_0099ba3e();
    char FUN_0099ba92(int);
    char F();
};
#pragma code_seg(".text$0079BDC0")
char Dlg745::F()
{
    Rect745 rc;
    if (!FUN_0099bc31())
    {
        if (f41() <= 0x10 || f42() <= 0x10)
        {
            f55(8, 8, 0xf8, 0x1c);
        }
        FUN_009c21c5();
        f100(1);
        FUN_0099ba3e();
        FUN_0099ba92(1);
        rc.l = 4;
        rc.t = 6;
        rc.r = 0x134;
        rc.b = 0x1a;
        Win745 *w;
        {
            Str745 s;
            w = d8.f13(&rc, &s);
        }
        w->f1();
        Win745 **pw = &f110;
        if (w->f0(0x231a1c57, pw))
        {
            w->f2();
        }
        if (f110)
        {
            f110->f77(0x17c1);
            void *q = FUN_00913c72()->f5(0x68963c4c);
            if (q)
            {
                (*pw)->f9(q);
            }
            (*pw)->f12(0, f108(0, 0, 0));
            (*pw)->f5()->f116(&f10c);
        }
        f4->f37(w);
        f51(rc.r - rc.l + 8);
        f52(rc.b - rc.t + 8);
        f106(f108(0xff, 0, 0xff));
    }
    return 1;
}
#pragma code_seg()




