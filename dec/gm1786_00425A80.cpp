//@@block 00425A80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ref425 { virtual void QI(); virtual void AddRef(); virtual void Release(); V4 virtual void Apply(int); };
struct Fac425 { V1 V1 V1 virtual void Create(unsigned, unsigned, Ref425 **); };
struct Res425 { V16 V4 V1 V1 virtual int Get(int); };
struct Tab425 {
    V4 V4 V1 V1 V1 virtual void F11(int);
    V4 V4 V4 V1 V1 V1 virtual int F27(int); virtual Ref425 *F28(int);
    V4 virtual void F33(int); V1 virtual void F35(Ref425 *, int);
    V1 V1 V1 virtual void F39(int);
    V4 V1 V1 V1 virtual void F47(int);
};
extern Res425 *DAT_00b43d34;
Fac425 *FUN_0090ddf1();
#pragma code_seg(".text$00425A80")
void __fastcall SetTableOccupantSubject(Tab425 *t, int x, int subj)
{
    t->F33(x);
    Ref425 *p = 0;
    t->F39(-2);
    if (t->F27(-1) == 0)
    {
        t->F33(x);
        Fac425 *f = FUN_0090ddf1();
        if (p)
        {
            Ref425 *o = p;
            p = 0;
            o->Release();
        }
        f->Create(0x6a26d049, 0x6a26d050, &p);
        p->AddRef();
        t->F35(p, DAT_00b43d34->Get(0));
        t->F47(-4);
    }
    else
    {
        int a_24 = -1;
        Ref425 *q = t->F28(a_24);
        if (q != p)
        {
            Ref425 *o = p;
            if (q)
            {
                q->AddRef();
            }
            p = q;
            if (o)
            {
                o->Release();
            }
        }
    }
    t->F11(1);
    if (p)
    {
        p->Apply(subj);
    }
    if (p)
    {
        p->Release();
    }
}
#pragma code_seg()
