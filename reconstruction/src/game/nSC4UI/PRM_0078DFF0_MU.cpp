//@@block 0078DFF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ct_0078DFF0 { V1 V1 virtual void s2(); V1 virtual void s4(void *); V1 V1 virtual void s7(void *); V16 V16 V4 V4 V1 virtual void s49(void *); };
struct MW_0078DFF0 { V4 V16 V16 V4 V1 virtual int dummy_guard_0078DFF0(); };
struct Wnd_0078DFF0 {
    virtual char s0(unsigned, void *); V1 virtual void s2(); V16 V4 virtual void s23();
    V4 V4 V4 V1 virtual char s37(unsigned, unsigned, void *); V1 V1 V1 virtual int s41(); virtual int s42();
    V4 V4 V4 V1 virtual void s56(int, int);
};
struct Root {
    V16 V4 V1 V1 V1 virtual void s23(Wnd_0078DFF0 *); virtual char s24(int);
    V4 V4 V1 V1 V1 virtual int s36(); virtual void s37(int); V1 V1 V1 virtual int s41(Wnd_0078DFF0 *);
};
struct Svc_0078DFF0 { V1 V1 V1 virtual Wnd_0078DFF0 *s3(); };
struct G_0078DFF0 { V4 V1 V1 virtual void s6(Wnd_0078DFF0 *); V1 V1 V1 virtual void s10(Wnd_0078DFF0 *, int); };
struct Fw_0078DFF0 { V4 V1 virtual void s5(unsigned, unsigned, void *); };
struct SP_0078DFF0 { Svc_0078DFF0 *p; void FUN_004177f0(); };
struct Pause_0078DFF0 { int p; void FUN_005f9320(int, int, int, int); short FUN_005f9360(); };
struct Lst_0078DFF0 { void *vt; long x; };
struct L2_0078DFF0 { Ct_0078DFF0 *p; void FUN_005447b0(void *); };
struct Key { unsigned a, b, c; };
extern G_0078DFF0 *DAT_00b43ce0_0078DFF0;
extern char PTR_FUN_00ab55c0_0078DFF0;
unsigned char FUN_005f9090_0078DFF0();
Root *FUN_00913c46_0078DFF0();
Fw_0078DFF0 *FUN_008793ec_0078DFF0();
Wnd_0078DFF0 *FUN_005f9390_0078DFF0(Key *, Wnd_0078DFF0 *, unsigned);
void *FUN_005e55e0_0078DFF0(unsigned);
template <class T> inline T *W_addr_0078DFF0(T &r) { return &r; }
#pragma code_seg(".text$0078DFF0")
char FUN_0078dff0_0078DFF0(void *a, void *b, void *c, void *d)
{
    Ct_0078DFF0 *bt;
    {
        Fw_0078DFF0 *fw;
        {
            if (FUN_005f9090_0078DFF0())
            {
                int r;
                Root *root = FUN_00913c46_0078DFF0();
                SP_0078DFF0 sp;
                Svc_0078DFF0 * c_12 = sp.p;
                sp.p = 0;
                fw = FUN_008793ec_0078DFF0();
                if (fw)
                {
                    void * a_431 = (&sp);
                    fw->s5(0xa417445e, 0x5a4, a_431);
                }
                Wnd_0078DFF0 *mw = sp.p->s3();
                sp.FUN_004177f0();
                int id = root->s36();
                Key key;
                key.a = 0;
                key.b = 0x96a006b0;
                key.c = 0xea8cc3c6;
                Wnd_0078DFF0 *w = FUN_005f9390_0078DFF0(&key, mw, 0x8a8dfcf5);
                Ct_0078DFF0 *ref = 0;
                {
                    L2_0078DFF0 l;
                    l.p = 0;
                    if (w)
                    {
                        Pause_0078DFF0 pause;
                        pause.FUN_005f9320(0, 0, 1, 1);
                        w->s23();
                        w->s56((mw->s41() - w->s41()) / 2, (mw->s42() - w->s42()) / 3);
                        if (ref)
                        {
                            Ct_0078DFF0 *t = ref;
                            ref = 0;
                            t->s2();
                        }
                        {
                            Ct_0078DFF0 *lp;
                            if (w->s0(0x5386d516, &ref))
                            {
                                {
                                    Lst_0078DFF0 *n = (Lst_0078DFF0 *)FUN_005e55e0_0078DFF0(8);
                                    if (n)
                                    {
                                        n->vt = &PTR_FUN_00ab55c0_0078DFF0;
                                        n->x = 0;
                                    }
                                    else
                                    {
                                        n = 0;
                                    }
                                    l.FUN_005447b0(n);
                                }
                                {
                                    Ct_0078DFF0 *rr;
                                    Ct_0078DFF0 * c_446 = *(Ct_0078DFF0 * volatile*)&ref;
                                    rr = c_446;
                                    lp = l.p;
                                    rr->s7(lp);
                                }
                            }
                            else
                            {
                                lp = l.p;
                            }
                            {
                                Ct_0078DFF0 *t1;
                                {
                                    Wnd_0078DFF0 * c_32 = w;
                                    {
                                        Wnd_0078DFF0 * c_99 = c_32;
                                        void * a_332 = &t1;
                                        if (c_99->s37(0x8a91e4fd, 0x212cdc1f, a_332))
                                        {
                                            t1->s4(a);
                                            t1->s2();
                                        }
                                    }
                                    if (c_32->s37(0x6a8cc495, 0x212cdc1f, &t1))
                                    {
                                        t1->s4(b);
                                        t1->s2();
                                    }
                                    if (c && c_32->s37(0x8a8dfd4e, 0x8810, &bt))
                                    {
                                        bt->s49(c);
                                        bt->s2();
                                    }
                                    if (d)
                                    {
                                        c = (void *)(&bt);
                                        if (c_32->s37(0x8a8dfd4a, 0x8810, c))
                                        {
                                            bt->s49(d);
                                            bt->s2();
                                        }
                                    }
                                    DAT_00b43ce0_0078DFF0->s10(c_32, 1);
                                    r = root->s41(c_32);
                                    DAT_00b43ce0_0078DFF0->s6(c_32);
                                    ref->s7(0);
                                    if (lp)
                                    {
                                        Ct_0078DFF0 *t;
                                        Ct_0078DFF0 * c_314 = lp;
                                        t = c_314;
                                        lp = 0;
                                        if (t)
                                        {
                                            t->s2();
                                        }
                                    }
                                    {
                                        Root * c_107 = root;
                                        c_107->s23(c_32);
                                        if (c_107->s24(id))
                                        {
                                            c_107->s37(id);
                                        }
                                    }
                                    c_32->s2();
                                }
                            }
                            {
                                unsigned char res = r == 0x8a8dfd4e;
                                pause.FUN_005f9360();
                                if (lp)
                                {
                                    lp->s2();
                                }
                                if (ref)
                                {
                                    ref->s2();
                                }
                                return res;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
