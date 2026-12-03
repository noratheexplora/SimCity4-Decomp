//@@block 006CABB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Var830_006CABB0 { V16 V4 V4 V1 V1 virtual void s26(int); V16 V16 V4 V4 V4 V1 V1 virtual int *s73(); };
struct Prp830_006CABB0 { V4 V1 virtual Var830_006CABB0 *s5(); };
struct PH830_006CABB0 { V4 V4 V1 virtual Prp830_006CABB0 *s9(unsigned); V1 V1 V1 virtual void s13(unsigned, int, int); };
struct BBox830_006CABB0 { float mn[3]; float mx[3]; };
struct BB830_006CABB0 { V4 V4 V1 V1 virtual void s10(float *, float *); };
struct Bld830_006CABB0 { V1 V1 V1 virtual BB830_006CABB0 *s3(); };
struct Lot830_006CABB0 {
    V1 V1 V1 virtual PH830_006CABB0 *s3();
    V4 V4 V1 V1 virtual void s14(int *);
    V4 V1 V1 virtual void s21(int *, int *);
    V4 V4 V4 V1 virtual int s35(); virtual void s36(int);
    V4 V4 V1 V1 V1 virtual Bld830_006CABB0 *s48();
    V16 virtual bool s65(); virtual char s66(); virtual void s67(char);
};
struct Grid830_006CABB0 { V64 V16 V4 V4 V1 V1 V1 virtual float s91(); virtual float s92(); };
struct F18_830_006CABB0 { V16 V16 V16 V4 V1 V1 V1 virtual bool s55(); };
struct F34_830_006CABB0 { V16 V16 V4 V1 virtual bool s37(int, int); };
struct LotDev830_006CABB0 {
    char pad[0x18];
    F18_830_006CABB0 *f18;
    Grid830_006CABB0 *f1c;
    char pad20[0x34 - 0x20];
    F34_830_006CABB0 *f34;
    int TestPower(Lot830_006CABB0 *lot, char needs, int);
    void FUN_006c98c0_006CABB0(Lot830_006CABB0 *, unsigned, int);
    char FUN_006c9780_006CABB0(Lot830_006CABB0 *, int);
};
#pragma code_seg(".text$006CABB0")
int LotDev830_006CABB0::TestPower(Lot830_006CABB0 *lot, char, int)
{
    char needs;
    PH830_006CABB0 *ph = lot->s3();
    Prp830_006CABB0 *p = ph->s9(0xe999b11f);
    if (!p)
    {
        ph->s13(0xe999b11f, 0, 0);
        p = ph->s9(0xe999b11f);
    }
    Var830_006CABB0 *v = p->s5();
    int cnt = *v->s73();
    Bld830_006CABB0 *bld = lot->s48();
    if (bld != 0 && !(lot->s65()))
    {
        needs = 0;
    }
    else
    {
        needs = 1;
    }
    char powered = 0;
    int rect[4];
    lot->s14(rect);
    int x, y;
    if (!f18->s55() && needs)
    {
        if (bld)
        {
            BB830_006CABB0 *o = bld->s3();
            BBox830_006CABB0 bb;
            bb.mn[0] = 1.0f;
            bb.mn[1] = 1.0f;
            bb.mn[2] = 1.0f;
            bb.mx[0] = 0.0f;
            bb.mx[1] = 0.0f;
            bb.mx[2] = 0.0f;
            o->s10(bb.mn, bb.mx);
            x = (int)((bb.mx[0] + bb.mn[0]) / (f1c->s91() * 2.0f));
            y = (int)((bb.mx[2] + bb.mn[2]) / (f1c->s92() * 2.0f));
        }
        else
        {
            lot->s21(&x, &y);
        }
        if (f34->s37(x, y))
        {
            powered = 1;
        }
    }
    else
    {
        powered = 1;
    }
    if (powered != lot->s66())
    {
        lot->s67(powered);
        if (!powered)
        {
            if (lot->s35() == 0)
                lot->s36(1);
        }
        else if (lot->s35() == 1)
            lot->s36(0);
    }
    if (!powered && needs)
    {
        cnt++;
        v->s26(cnt);
        FUN_006c98c0_006CABB0(lot, 0xfd10000, 4);
        return (unsigned)cnt <= 2;
    }
    v->s26(0);
    if (bld)
    {
        Prp830_006CABB0 *q = lot->s3()->s9(0xc999c45e);
        if (q)
        {
            Var830_006CABB0 *w = q->s5();
            int k = *w->s73();
            if (k == 4)
            {
                FUN_006c9780_006CABB0(lot, k);
                w->s26(0);
            }
        }
    }
    return 2;
}
#pragma code_seg()
