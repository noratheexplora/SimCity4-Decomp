//@@block 0069EF90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R69_0069EF90 {
    V1
    virtual void AddRef();
    V4 V1 V1 V1 V1 V1
    virtual void pad_0069EF90();
};
struct E69_0069EF90 {
    V1
    virtual void AddRef();
    V1 V1 V1 V1
    virtual R69_0069EF90 *s6(int, int);
};
struct G69_0069EF90 {
    V1
    virtual void AddRef();
    V1
    virtual void s3();
    V1 V1
    virtual void s6(unsigned);
    V1 V1
    virtual void s9(int);
    V4 V4 V1
    virtual void s19(void *, int, void *, int);
    V16 V16 V4
    virtual E69_0069EF90 *s56();
};
struct M69_0069EF90 {
    V1
    virtual void AddRef();
    V1 V1 V1
    virtual void s5(void *, unsigned);
};
extern "C" void FUN_0090cf63_0069EF90(void *);
extern void *PTR_00a80810_0069EF90[];
void *FUN_005e55e0_0069EF90(unsigned);
struct Grid69_0069EF90 : G69_0069EF90 { char body[0x40]; Grid69_0069EF90(unsigned); void *operator new(unsigned n) { return FUN_005e55e0_0069EF90(n); } };
struct S69_0069EF90 {
    void **vt;
    struct Inner_0069EF90 { char *b, *e, *c; ~Inner_0069EF90() { if (b) FUN_0090cf63_0069EF90(b); } } s;
    int rc;
    S69_0069EF90(const char *);   // 0x408480
    ~S69_0069EF90() { vt = PTR_00a80810_0069EF90; }
};
extern char DAT_00b48614_0069EF90;
extern G69_0069EF90 *DAT_00b43d5c_0069EF90;
extern M69_0069EF90 *DAT_00b43ccc_0069EF90;
extern G69_0069EF90 *DAT_00b43cec_0069EF90;
extern G69_0069EF90 *DAT_00b43d68_0069EF90;
struct C69_0069EF90 {
    void *vt; char m4[8]; char m0c; char pad0d[7]; G69_0069EF90 *m14; G69_0069EF90 *m18; M69_0069EF90 *m1c; char pad20[8];
    R69_0069EF90 *m28; R69_0069EF90 *m2c; unsigned char m30; char pad31[3]; G69_0069EF90 *m34; G69_0069EF90 *m38;
    bool Init();
};
#pragma code_seg(".text$0069EF90")
bool C69_0069EF90::Init()
{
    if (!m0c)
    {
        m0c = 1;
        if (!DAT_00b48614_0069EF90)
            DAT_00b48614_0069EF90 = 1;
        G69_0069EF90 *pfx = DAT_00b43d5c_0069EF90;
        S69_0069EF90 s("cSC4CommercialSimulator");
        void *me = m4;
        pfx->s19(me, 0, &s, 2);
        pfx->s19(me, 0xa, &s, 2);
        pfx->s19(me, 4, &s, 2);
        pfx->s19(me, 6, &s, 2);
        if (!m1c)
        {
            m1c = DAT_00b43ccc_0069EF90;
            m1c->AddRef();
            m1c->s5(me, 0x99ef1142);
            m1c->s5(me, 0x99ef1143);
        }
        if (!m18)
        {
            m18 = DAT_00b43cec_0069EF90;
            m18->AddRef();
        }
        if (!m14)
        {
            m14 = DAT_00b43d68_0069EF90;
            m14->AddRef();
        }
        E69_0069EF90 *e = m18->s56();
        if (!e)
            return false;
        m28 = e->s6(0x3000, 0);
        if (!m28)
            return false;
        m28->AddRef();
        m2c = e->s6(0x3800, 0);
        if (!m2c)
            return false;
        m2c->AddRef();
        if (!m38)
        {
            m38 = new Grid69_0069EF90(0x49b9e600);
            m38->AddRef();
            m38->s3();
            m38->s9(m30);
            m38->s6(0x89d5b6ef);
        }
        if (!m34)
        {
            m34 = new Grid69_0069EF90(0x49b9e600);
            m34->AddRef();
            m34->s3();
            m34->s9(m30);
            m34->s6(0x89d5b788);
        }
    }
    return true;
}
#pragma code_seg()
