//@@block 007E7C80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct O774 {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual O774 *s3();
    virtual void s4(O774 *, int, int);
    virtual void s5(void *, unsigned);
    V4
    virtual void s10(unsigned);
    virtual void s11(unsigned);
    V1 V1
    virtual void s14(O774 *);
    V16 V16 V16 V4 V1 V1 V1
    virtual void s70();
};
struct T774 {
    V1
    virtual void f1(int);
    V1
    virtual void f3(int);
    V4 V1
    virtual void f9(void *, int);
};
struct K774 {
    unsigned a, b, c;
    __forceinline K774(unsigned x, unsigned y, unsigned z) { a = x; b = y; c = z; }
};
struct B774 {
    int a;
    O774 *p;
    char rest[0x28];
    B774 *FUN_00602b00(const K774 &, int, int);
    void FUN_00602be0();
};
struct W774 { O774 *FUN_00799dd0(); };
O774 *FUN_00913c46();
O774 *FUN_00913b97();
void *FUN_005e55e0(unsigned);
void FUN_007e6060();
__forceinline void SetRef774(O774 **m, O774 *p)
{
    O774 *old = *m;
    if (p != old)
    {
        if (p)
            p->AddRef();
        *m = p;
        if (old)
            old->Release();
    }
}
struct M774 {
    void *vt; int pad4; char inited; O774 *m0c; O774 *m10; O774 *m14; T774 timer;
    char Init(int, int, int);
};
#pragma code_seg(".text$007E7C80")
char M774::Init(int, int, int)
{
    if (!inited)
    {
        O774 *mainw = FUN_00913c46();
        if (mainw)
        {
            O774 *srv = FUN_00913b97();
            if (srv)
            {
                srv->s5(this, 0xca56dd76);
                srv->s5(this, 0x22c010d0);
                srv->s5(this, 0x22c010d1);
                srv->s5(this, 0x22c010d2);
                srv->s5(this, 0x22c010d8);
                srv->s5(this, 0x22c010d5);
                srv->s5(this, 0x22c010d6);
            }
            void *mem = FUN_005e55e0(0x1b4);
            O774 *box = mem ? ((W774 *)mem)->FUN_00799dd0() : 0;
            SetRef774(&m0c, box);
            m0c->s11(0xa85f1a83);
            m0c->s10(0xe9c86c9d);
            ((O774 *)((char *)m0c + 4))->s70();
            B774 b1;
            b1.FUN_00602b00(K774(0x856ddbac, 0x46a006b0, 0x14416190), 1, 0);
            SetRef774(&m10, b1.p);
            m0c->s4(m10, -1, -1);
            O774 *w = m0c;
            O774 *parent = mainw->s3();
            parent->s14(w->s3());
            B774 b2;
            b2.FUN_00602b00(K774(0x856ddbac, 0x46a006b0, 0x14416192), 1, 0);
            SetRef774(&m14, b2.p);
            T774 *t = &timer;
            t->f3(0x2ee);
            t->f1(0x2ee);
            t->f9((void *)FUN_007e6060, 0);
            inited = 1;
            b2.FUN_00602be0();
            b1.FUN_00602be0();
            return 1;
        }
        return 1;
    }
    return 1;
}
#pragma code_seg()


