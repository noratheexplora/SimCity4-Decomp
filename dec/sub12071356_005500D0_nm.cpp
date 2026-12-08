//@@block 005500D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct T8 { int pad[4]; float f10; };
struct M8 { V16 V16 V1 virtual int Reg(int, void*, int); };
struct S8 { V16 V16 V4 V4 virtual M8* Get(); };
extern S8* DAT_00b43cec;
struct C8 {
    V16 V4 V4 V4 V1 V1 virtual void SetFlag(int, int);
    virtual char Has(int);
    V16 V4 V1 virtual void Slot53();
    V64 V16 V1 V1 virtual int Slot136(int*);
    V16 V4 V1 V1 V1 virtual void Slot160();
    char pad[0xb8 - 4]; T8** list; char p2[0x1ec - 0xbc]; int k;
    float Rate();
    char F(float dt);
};
#pragma code_seg(".text$005500D0")
char C8::F(float dt)
{
    T8 *t = list[-1];
    if (t->f10 > 0.0f)
    {
        if (!Has(0x20))
            return 0;
        if ((t->f10 -= Rate() * dt) > 0.0f)
            return 1;
    }
    Slot160();
    SetFlag(0x20, 0);
    SetFlag(0x10, 0);
    M8 *m = DAT_00b43cec->Get();
    int kk = k;
    int tmp;
    if (!m->Reg(kk, this, Slot136(&tmp)))
        Slot53();
    return 0;
}
#pragma code_seg()
// submitted: v4-a; model claude-opus-5-5
// fixes-bug: best draft calls Slot53 (vtbl+0xd4) unconditionally before Reg; orig calls it only when Reg returns 0
// improves: 005500D0
