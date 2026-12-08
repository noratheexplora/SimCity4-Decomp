//@@block 00442430
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned long uint;
struct IW;
struct IPar { V16 V16 V16 V1 virtual void s49(int*); };
struct IW6 { V1 V1 V1 virtual IPar* s3(); };
struct IWx { V1 V1 virtual void Release(); V16 V16 V4 V4 V1 virtual void s44(int, int); };
struct IW {
    V1 V1 virtual void Release(); V1 V1 V1 virtual IW6* s6(); V16 virtual void s23(); V16 V1 virtual int s41(); virtual int s42(); V4 V4 V4 V1 virtual void s56(int, int);
    V4 V4 V4 virtual void s69(); virtual void s70();
};
struct IWy { V16 V16 V4 V1 virtual void s37(uint, int, IWx**); };
struct IDlg { V1 virtual void AddRef(); virtual void Release(); V4 V4 V4 V1 V1 V1 virtual int s18(); V1 virtual int s20(); };
struct ARef { IW* p; char FUN_0054db10(ARef*); };
struct cHost {
    V4 V4 V1 virtual IDlg* s9();
    char p04[0x14];
    ARef m18;
    ARef m1c;
    ARef m20;
    void F(int a, int b, int c, int d);
};
#pragma code_seg(".text$00442430")
void cHost::F(int a, int b, int c, int d)
{
    ARef *r2;
    {
        ARef c_51;
        ARef c_151;
        {
            IW *c_268;
            ARef c_342;
            {
                unsigned k;
                {
                    IDlg *dlg;
                    {
                        ARef* cur = &m18;
                        IDlg *c_69;
                        {
                            IW* c_839 = m18.p;
                            IW* c_415 = *(IW* volatile*)&m18.p;
                            if (c_415 != 0)
                            {
                                c_268 = c_415;
                                c_268->s70();
                            }
                        }
                        if (cur->p != 0)
                        {
                            IW* q = cur->p;
                            *(&cur->p) = 0;
                            {
                                IW* c_141 = q;
                                c_141->Release();
                            }
                        }
                        ARef c_341;
                        {
                            ARef c_875 = m1c;
                            c_341 = c_875;
                        }
                        ARef* r1 = &m1c;
                        IW* c_888 = *(IW* volatile*)&m1c.p;
                        if (c_888)
                        {
                            IWx *w;
                            c_51 = m20;
                            c_342 = m20;
                            c_151 = c_342;
                            r2 = &m20;
                            {
                                IW* c_685 = m20.p;
                                IW* c_798 = m20.p;
                                {
                                    IW* c_520 = *(IW* volatile*)&m20.p;
                                    if (c_520)
                                    {
                                        dlg = s9();
                                        if (dlg)
                                        {
                                            dlg->AddRef();
                                        }
                                        c_69 = dlg;
                                        k = c_69->s20();
                                        if (4 == k)
                                        {
                                            if (!(0 != c_69->s18()))
                                            {
                                                c_69->Release();
                                                return;
                                            }
                                        }
                                        else
                                        {
                                            if (0x10 != k)
                                            {
                                                goto done;
                                            }
                                        }
                                        {
                                            {
                                                int rc[4];
                                                r1->p->s6()->s3()->s49(rc);
                                                {
                                                    long x;
                                                    if (a + c < rc[2] + rc[0])
                                                    {
                                                        x = c;
                                                        {
                                                            ARef* c_826 = cur;
                                                            {
                                                                ARef* c_587 = c_826;
                                                                ARef* c_787 = r1;
                                                                c_587->FUN_0054db10(c_787);
                                                            }
                                                        }
                                                    }
                                                    else
                                                    {
                                                        cur->FUN_0054db10(r2);
                                                        IW* c_667 = cur->p;
                                                        x = a - c_667->s41();
                                                    }
                                                    w = 0;
                                                    IWx* c_797 = w;
                                                    c = (int)(*(IWx* *)&w);
                                                    d = (int)(b - cur->p->s42());
                                                    {
                                                        {
                                                            IW* c_713 = cur->p;
                                                            b = (int)(0xea496354 + (c_713 != r1->p));
                                                        }
                                                        IWx* c_220 = *(IWx* volatile*)&w;
                                                        {
                                                            IWx** a_656 = (&w);
                                                            ((IWy*)cur->p)->s37(b, 0x8810, a_656);
                                                        }
                                                    }
                                                    {
                                                        IWx* c_507 = w;
                                                        if (c_507)
                                                        {
                                                            c_507->s44(0x7fffffff, 200);
                                                            ((*(IW* volatile*)&cur->p))->s56(x, d);
                                                        }
                                                    }
                                                }
                                            }
                                            if (cur->p)
                                            {
                                                cur->p->s23();
                                                IW* c_1028 = cur->p;
                                                (c_1028)->s69();
                                            }
                                            IWx* c_598 = w;
                                            if (c_598)
                                            {
                                                c_598->Release();
                                            }
                                        }
                                        done:
                                        c_69->Release();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
