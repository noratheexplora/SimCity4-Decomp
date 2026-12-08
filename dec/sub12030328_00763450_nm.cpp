//@@block 00763450
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Src { virtual char QI(unsigned, void*); };
struct Nm { V1 V1 virtual void Rel(); V1 V1 virtual void SetId(unsigned); Nm* FUN_009134d6(); };
struct Msg { V4 virtual unsigned Id(); V16 V4 V4 V1 V1 V1 virtual Src* Data(); };
struct Adv { V1 V1 virtual void Rel(); V1 V1 V1 virtual int S6(); virtual int S7(); V4 V1 V1 virtual void S14(int, int); virtual char S15(int); };
struct Win { V16 V4 V1 virtual int S21(); };
struct O1 { V4 V4 virtual char S8(); };
struct O2 { V4 V4 V4 V1 virtual char S13(); };
struct Mgr { V64 V16 V1 virtual Win* S81(); virtual O1* S82(); };
struct Dlg { V1 V1 virtual void Rel(); virtual void* Get(); V1 V1 V1 virtual void S7(void*); };
struct Ce0 { V4 V1 V1 virtual void S6(void*); V1 V1 V1 virtual void S10(void*, int); };
struct App { V16 V16 V4 V1 virtual void S37(void*); V1 V1 V1 virtual void S41(void*); };
struct Bus { V4 V1 V1 V1 virtual void S7(void*, void*); };
struct DRef { Dlg* p; void* FUN_004f20a0(); };
struct NRef { Nm* p; void FUN_004f20c0(Nm*); };
struct ARef { Adv* p; void FUN_004e4bb0(Adv**); };
struct Pause { int p; int FUN_005f9320(int, int, int, int); void FUN_005f9360(); };
struct Key { int a; unsigned b; unsigned c; };
struct LNode { LNode* next; LNode* prev; Adv* val; };
struct List { LNode* head; int size; void FUN_007e9850(); bool FUN_007e98c0(Adv**); void FUN_00473ec0(); };
struct Cd8 { char p[0xf0b]; char flag; };
extern "C" char FUN_005f9000();
extern "C" char FUN_005f9090();
extern "C" bool FUN_005f9480(Key*, int, unsigned, unsigned, void*);
extern "C" App* FUN_00913c46();
extern "C" void* FUN_009133da(int);
extern "C" Mgr* DAT_00b43cec;
extern "C" O2* DAT_00b43d44;
extern "C" Cd8* DAT_00b43cd8;
extern "C" Ce0* DAT_00b43ce0;
extern "C" void* DAT_00b43dc8;
extern "C" Bus* DAT_00b43ccc;
struct Tracker {
    int vt;
    int iface;
    int pad[2];
    List l;
    void FUN_00762f20(void*, Adv*);
    char DoMessage(Msg* msg);
};
#pragma code_seg(".text$00763450")
char Tracker::DoMessage(Msg* msg)
{
    Adv *adv;
    {
        {
            int s;
            {
                Nm *nm;
                unsigned t = msg->Id();
                switch (t)
                {
                    case 0x26d31ec2:
                    l.FUN_00473ec0();
                    break;
                    case 0x8a09fa64:
                    {
                        Src* src = msg->Data();
                        {
                            Adv* a;
                            if (src == 0)
                            {
                                goto out;
                            }
                            if ((src->QI(0x8a09f5f5, &a)) && (!a->S15(0x6000)))
                            {
                                {
                                    NRef nr;
                                    {
                                        void* mem;
                                        l.FUN_007e98c0((&a));
                                        a->S14(0x4000, 1);
                                        mem = FUN_009133da(0x2c);
                                        {
                                            Nm* a_1782 = mem ? ((Nm*)mem)->FUN_009134d6() : 0;
                                            nr.FUN_004f20c0(a_1782);
                                        }
                                    }
                                    nm = nr.p;
                                }
                                nm->SetId(0xea83607b);
                                DAT_00b43ccc->S7(nm, this);
                                nm->Rel();
                            }
                            if (a != 0)
                            {
                                a->Rel();
                                return 1;
                            }
                            a = 0;
                        }
                    }
                    goto out;
                    case 0xea83607b:
                    if (l.head->next == l.head)
                    {
                        goto out;
                    }
                    {
                        Mgr* m = DAT_00b43cec;
                        {
                            Win* w;
                            {
                                {
                                    Mgr* c_1715 = m;
                                    if (c_1715 == 0)
                                    {
                                        goto out;
                                    }
                                }
                            }
                            w = m->S81();
                            if (w == 0)
                            {
                                goto out;
                            }
                            if (FUN_005f9000())
                            {
                                {
                                    ARef rr;
                                    rr.FUN_004e4bb0(&l.head->next->val);
                                    l.FUN_007e9850();
                                    adv = rr.p;
                                }
                                O1* o1;
                                {
                                    O2* o2;
                                    o1 = m->S82();
                                    o2 = DAT_00b43d44;
                                    {
                                        char en = FUN_005f9090();
                                        if (!(!en || !DAT_00b43cd8->flag))
                                        {
                                            if (adv->S7() >= w->S21())
                                            {
                                                if ((o1 == 0 || !o1->S8()) && (o2 == 0 || !o2->S13()))
                                                {
                                                    DRef dlg;
                                                    {
                                                        Key key;
                                                        Dlg* *ps_p = &dlg.p;
                                                        *ps_p = 0;
                                                        {
                                                            s = adv->S6();
                                                            {
                                                                int *ps_a = &key.a;
                                                                *ps_a = 0;
                                                            }
                                                            {
                                                                unsigned *ps_b = &key.b;
                                                                *ps_b = 0x96a006b0;
                                                            }
                                                            {
                                                                *(&key.c) = (s >= 3) + 0x4a5a89d4;
                                                            }
                                                        }
                                                        {
                                                            void* a_125 = dlg.FUN_004f20a0();
                                                            {
                                                                Key* a_1684 = &key;
                                                                if (FUN_005f9480(a_1684, 0, 0x4a9db60c, 0x5386d516, a_125))
                                                                {
                                                                    Pause pz;
                                                                    pz.FUN_005f9320(0, 0, 1, 1);
                                                                    dlg.p->S7(&iface);
                                                                    FUN_00762f20(dlg.p->Get(), adv);
                                                                    {
                                                                        Ce0* c_1949 = DAT_00b43ce0;
                                                                        Ce0* c_184 = c_1949;
                                                                        c_184->S10(dlg.p->Get(), 1);
                                                                    }
                                                                    FUN_00913c46()->S41(dlg.p->Get());
                                                                    {
                                                                        Dlg* c_1670 = dlg.p;
                                                                        Ce0* c_1941 = DAT_00b43ce0;
                                                                        c_1941->S6((c_1670->Get()));
                                                                    }
                                                                    FUN_00913c46()->S37(DAT_00b43dc8);
                                                                    if (adv->S15(0x1000))
                                                                    {
                                                                        adv->S14(8, 1);
                                                                    }
                                                                    pz.FUN_005f9360();
                                                                }
                                                            }
                                                        }
                                                    }
                                                    Dlg* c_1794 = dlg.p;
                                                    if (c_1794 != 0)
                                                    {
                                                        c_1794->Rel();
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                adv->S14(0x4000, 0);
                                adv->Rel();
                            }
                        }
                    }
                    if (l.head->next != l.head)
                    {
                        DAT_00b43ccc->S7(msg, this);
                        return 1;
                    }
                    goto out;
                }
            }
        }
    }
    out:
    return 1;
}
#pragma code_seg()
// submitted: wave15-b; model claude-opus-5-5
// improves: 00763450
