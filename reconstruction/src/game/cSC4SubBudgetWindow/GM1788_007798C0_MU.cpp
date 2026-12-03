//@@block 007798C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct RefObj_007798C0 { V1 virtual void AddRef(); virtual void Release(); };
struct Inner_007798C0 {
  V16 V16 V1 V1 V1 virtual RefObj_007798C0* f8c(uint);
  V16 V1 V1 V1 virtual void fdc(int, int, int, int);
  V4 V4 virtual void f100(int);
  V1 V1 V1 virtual void f110(uint, int);
  V16 V16 V4 V1 virtual void f1a8(int);
  V1 virtual int f1b0(int, int, int);
};
struct Sb_007798C0 {
  V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual Inner_007798C0* f14();
   V4 V1 V1 virtual void f30(int, int);
  V1 V1 V1 V1 V4 virtual void f54(int);
};
struct Combo_007798C0 {
  V1 virtual void AddRef(); virtual void Release(); virtual Inner_007798C0* fc(); V1 virtual Sb_007798C0* f14();
  V4 V1 virtual void f2c(int); virtual void f30(int, int);
  V1 V1 V1 virtual void f40(int);
  V4 virtual void f54(int); virtual void f58(int);
};
struct CRef_007798C0 { Combo_007798C0* p; Combo_007798C0* operator->() const { return p; } operator Combo_007798C0*() const { return p; } };
struct Factory_007798C0 { V1 V1 V1 virtual char f0c(int, uint, Combo_007798C0**); };
struct Wcm_007798C0 { V4 V1 virtual int f14(uint); };
struct Parent_007798C0 { V4 V4 V4 V1 V1 virtual void f38(Inner_007798C0*); };
Factory_007798C0* FUN_0090ddf1_007798C0();
Wcm_007798C0* FUN_00913c72_007798C0();
struct cSC4SubBudgetWindow_007798C0 { void add_comboBox(Parent_007798C0* parent, int id, int x, int y, int unused); };
#pragma code_seg(".text$007798C0")
void cSC4SubBudgetWindow_007798C0::add_comboBox(Parent_007798C0* parent, int id, int x, int y, int unused)
{
    RefObj_007798C0* ref = 0;
    CRef_007798C0 combo; combo.p = 0;
    Factory_007798C0* f = FUN_0090ddf1_007798C0();
    if (combo)
    {
        Combo_007798C0* t = combo.p;
        combo.p = 0;
        t->Release();
    }
    if (f->f0c(0x59b, 0x412ce496, &combo.p))
    {
        combo->fc()->f100(id);
        combo->fc()->fdc(x, y, x + 0x78, y + 0xf);
        combo->f2c(FUN_00913c72_007798C0()->f14(0x4a809917));
        combo->f30(0, combo->fc()->f1b0(0x3f, 0x49, 0x67));
        combo->f30(2, combo->fc()->f1b0(0xff, 0xff, 0xff));
        combo->f40(combo->fc()->f1b0(0x11, 0x22, 0x66));
        {
            Inner_007798C0* a = combo->fc();
            Inner_007798C0* b = combo->fc();
            b->f1a8(a->f1b0(0xde, 0xe8, 0xe3));
        }
        combo->f58(combo->fc()->f1b0(0, 0, 0));
        combo->fc()->f110(0x10000, 1);
        combo->fc()->f110(0x800, 0);
        combo->fc()->f110(4, 1);
        combo->f54(0);
        RefObj_007798C0* r = combo->fc()->f8c(0x53430d98);
        if (r)
        {
            r->AddRef();
            ref = r;
        }
        Sb_007798C0* sb = combo->f14();
        if (sb)
        {
            sb->AddRef();
            sb->f54(sb->f14()->f1b0(0xde, 0xe8, 0xe3));
            sb->f30(0, sb->f14()->f1b0(0x3f, 0x49, 0x67));
            sb->Release();
        }
    }
    parent->f38(combo->fc());
    if (combo)
    {
        Combo_007798C0* t = combo.p;
        combo.p = 0;
        t->Release();
    }
    if (combo)
    {
        combo->Release();
    }
    if (ref)
    {
        ref->Release();
    }
}
#pragma code_seg()
