//@@block 006F7E80
struct HQBlk { int a[4]; int x10; int b[2]; int x1c; };
struct HQSrc { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual void *Props(); };
struct HQOut { int pad[5]; unsigned a14; unsigned a18; unsigned a1c; unsigned a20; unsigned a24; float a28; int a2c; int a30; int a34; int a38; };
struct HQDb
{
    virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9();
    virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19();
    virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29();
    virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39();
    virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49();
    virtual int s50();
    virtual bool Get(void *, unsigned int, HQBlk *);
};
bool GetPropU(void *p, unsigned long id, unsigned *out);
bool GetPropF(void *p, unsigned long id, float *out);
extern int gDefault34;
struct HQSim { char pad[0xd0]; HQDb *db; char pad2[0x2f8 - 0xd4]; unsigned div; bool F(HQSrc *src, HQOut *o); };
#pragma code_seg(".text$006F7E80")
bool HQSim::F(HQSrc *src, HQOut *o)
{
    void *p = src->Props();
    unsigned tmp;
    if (GetPropU(p, 0x69220415, &tmp))
    {
        HQBlk blk;
        blk.x1c = 0;
        float f;

        if (GetPropU(p, 0x69220415, &o->a14) && GetPropU(p, 0x49244b21, &o->a18) && GetPropU(p, 0xc922015c, &o->a24) &&
            GetPropF(p, 0x92453cb, &f) && db->Get(p, 0xca565486, &blk))
        {
            o->a28 = f;
            if (o->a24 == (unsigned)-1)
                o->a24 = 0;
            o->a1c = o->a14 / div;
            o->a2c = blk.x1c;
            o->a30 = blk.x10;
            o->a20 = o->a18 / div;
            if (db->Get(p, 0xea56549e, &blk))
            {
                o->a38 = blk.x10;
                o->a34 = blk.x1c;
            }
            else
            {
                o->a38 = 0;
                o->a34 = gDefault34;
            }
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave15-c; model claude-opus-5-5
// improves: 006F7E80
// cleaner: real float local instead of writing a float through the src parameter slot, no V0-V5/VC macro scaffolding, plain nested if
