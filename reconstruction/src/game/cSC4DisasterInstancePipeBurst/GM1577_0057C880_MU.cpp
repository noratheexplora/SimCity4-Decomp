//@@block 0057C880
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct RC785_0057C880 { V1 virtual void AddRef(); };
struct Sub8_0057C880 { V1 V1 V1 virtual void S3(); };
struct SubC_0057C880 { int vt; };
struct Reg785_0057C880 { V4 V1 virtual void S5(SubC_0057C880 *, unsigned); };
struct Target785_0057C880 { V4 V4 virtual void S8(Sub8_0057C880 *); };
struct Sim785_0057C880 { V1 virtual void AddRef(); char p[4]; Target785_0057C880 t; };
struct City785_0057C880 {
    V4 V1 V1 V1
    virtual void *S7(unsigned);
    virtual void S8x(Sub8_0057C880 *);
    V4
    virtual void S13(Sub8_0057C880 *, int, int, void *, int, int);
};
struct Disp785_0057C880 { V64 V4 V1 virtual void S69(void *, int); };
struct Cty785_0057C880 {
    V64
    virtual RC785_0057C880 *S64();
    V1 V1 V1 V4
    virtual City785_0057C880 *S72();
    V1 V1 V1 V4 V4
    virtual RC785_0057C880 *S84();
    virtual RC785_0057C880 *S85();
    V1 V1 V1 V4
    virtual int S93x();
    virtual int S94x();
};
struct Sim2785_0057C880 { V16 V4 V1 V1 virtual int S22(); };
struct Filter785_0057C880 { void *vt; void *vt2; int m8; RC785_0057C880 *mc; };
struct FilterBase785_0057C880 { void c(); };
extern char DAT_00b22b58_0057C880;
extern unsigned char DAT_00b22b59_0057C880;
extern Disp785_0057C880 *DAT_00b43c94_0057C880;
extern Cty785_0057C880 *DAT_00b43cec_0057C880;
extern Reg785_0057C880 *DAT_00b43ccc_0057C880;
extern Sim2785_0057C880 *DAT_00b43dc4_0057C880;
extern void FUN_0057c050_0057C880();
void FUN_0057c220_0057C880();
extern "C" void *FUN_005e55e0_0057C880(unsigned);
Reg785_0057C880 *FUN_00602600_0057C880();
struct PB785_0057C880 {
    void *vt; int p4;
    Sub8_0057C880 s8;
    SubC_0057C880 sc;
    char c10;
    Sim785_0057C880 *m14;
    RC785_0057C880 *m18, *m1c;
    Filter785_0057C880 *m20;
    int m24;
    int m28;
    int m2c, m30;
    char StartLeak_0057C880(void *);
    char Init(void *arg);
};
#pragma code_seg(".text$0057C880")
char PB785_0057C880::Init(void *arg)
{
    if (!DAT_00b22b58_0057C880)
    {
        DAT_00b22b58_0057C880 = 1;
        DAT_00b43c94_0057C880->S69((void *)FUN_0057c050_0057C880, 0);
        FUN_0057c220_0057C880();
    }
    c10 = 1;
    Cty785_0057C880 *c = DAT_00b43cec_0057C880;
    m2c = c->S93x();
    m30 = c->S94x();
    Filter785_0057C880 *f = (Filter785_0057C880 *)FUN_005e55e0_0057C880(0x10);
    Filter785_0057C880 *g;
    if (f)
    {
        ((FilterBase785_0057C880 *)f)->c();
        *(unsigned *)&f->vt = 0xa9e640;
        *(unsigned *)&f->vt2 = 0xa9e628;
        f->mc = 0;
        g = f;
    }
    else
    {
        g = 0;
    }
    m20 = g;
    ((RC785_0057C880 *)g)->AddRef();
    Filter785_0057C880 *f2 = m20;
    RC785_0057C880 *rc = DAT_00b43cec_0057C880->S64();
    f2->mc = rc;
    if (rc)
    {
        rc->AddRef();
    }
    City785_0057C880 *city = c->S72();
    void *q = city->S7(0x4a1332e8);
    if (q)
    {
        Sim785_0057C880 *s = (Sim785_0057C880 *)((char *)q - 8);
        m14 = s;
        ((RC785_0057C880 *)s)->AddRef();
    }
    Sub8_0057C880 * a_371 = &s8;
    m14->t.S8(a_371);
    rc = c->S84();
    m18 = rc;
    if (rc)
    {
        rc->AddRef();
    }
    rc = c->S85();
    m1c = rc;
    if (rc)
    {
        rc->AddRef();
    }
    Reg785_0057C880 *reg = DAT_00b43ccc_0057C880;
    if (reg)
    {
        reg->S5(&sc, 0xc6cdbf1a);
        reg->S5(&sc, 0x99ef1142);
        reg->S5(&sc, 0x99ef1143);
    }
    reg = FUN_00602600_0057C880();
    if (reg)
    {
        reg->S5(&sc, 0xc0);
    }
    if (DAT_00b43dc4_0057C880)
    {
        m24 = DAT_00b43dc4_0057C880->S22();
    }
    else
    {
        m24 = 1;
    }
    if (!StartLeak_0057C880(arg))
    {
        s8.S3();
        return 0;
    }
    Sub8_0057C880 * a_4 = &s8;
    city->S13(a_4, 0, 0, arg ? (char *)arg + 4 : 0, DAT_00b22b59_0057C880, 1);
    city->S8x(&s8);
    return 1;
}
#pragma code_seg()


