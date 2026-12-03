//@@block 00779E50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Wn { V1 virtual void add(); virtual void rel(); V16 V16 V16 V4 V4 V4 V1 virtual void f100(unsigned); V1 V1 V1 virtual void f110(unsigned, int); };
struct SB;
struct Fac { V1 V1 virtual void rel(); virtual Wn* mk(); V1 V1 virtual void set(unsigned, int); virtual void setl(SB*); };
struct Cm { V1 V1 V1 virtual char get(unsigned, unsigned, Fac**); };
Cm* FUN_0090ddf1();
struct SB {
  char p0[0xc]; Wn* m_c; char p1[0x10]; int m_20; int m_24; int m_28;
  char FUN_00779e50(Wn** out, int a, int b, int c);
};
#pragma code_seg(".text$00779E50")
char SB::FUN_00779e50(Wn** out, int a, int b, int c)
{
    Fac* p = 0;
    *out = 0;
    Cm* cm = FUN_0090ddf1();
    if (p)
    {
        Fac* t = p;
        p = 0;
        t->rel();
    }
    if (cm->get(0x4386d516, 0x5386d516, &p))
    {
        Wn* w = p->mk();
        *out = w;
        w->add();
        Wn* nw = *out;
        Wn* old = m_c;
        if (nw != old)
        {
            if (nw)
            {
                nw->add();
            }
            m_c = nw;
            if (0 != old)
            {
                old->rel();
            }
        }
        p->set(1, 1);
        p->set(2, 0);
        p->set(0x10000, 0);
        p->set(0x20, 0);
        p->set(0x40, 0);
        p->set(0x1000, 1);
        p->set(0x2000, 0);
        p->set(0x4000, 0);
        p->setl(this);
        (*out)->f110(0x100, 1);
        (*out)->f110(0x10000, 0);
        (*out)->f110(4, 1);
        (*out)->f110(0x800, 0);
        (*out)->f100(0x423278f);
        m_20 = a;
        m_24 = c;
        m_28 = b;
        if (p)
        {
            p->rel();
        }
        return 1;
    }
    if (p)
    {
        p->rel();
    }
    return 0;
}
#pragma code_seg()
