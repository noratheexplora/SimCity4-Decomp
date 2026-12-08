//@@block 006F3B70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Obj { V4 V4 virtual void f8(void*); };
struct Prop { V1 virtual void addref(); virtual void release(); virtual Obj* f3(); V1 V1 V1 virtual unsigned f7(); V1 V1 V1 virtual void f11(int); virtual int f12(); virtual void f13(int,int); V1 virtual void f15(int,int,int,int); V1 virtual void f17(int); V1 V1 V1 virtual void f21(int,int); };
struct Val { V4 virtual unsigned f4(); V16 V16 V16 V4 V4 V4 V4 V4 V1 V1 V1 V16 V1 V1 V1 virtual char* f95(); };
struct Val2 { V4 V1 virtual Val* f5(); };
struct Occ { virtual char q(unsigned,void*); V4 V1 virtual struct Hold* f6(); V1 virtual void f8(void*); };
struct Hold { V1 V1 V1 virtual char has(unsigned); V4 V1 virtual Val2* get(unsigned); };
struct Mgr { virtual char q(unsigned,void*); V1 virtual void release(); V16 V16 V4 V4 V1 V1 V1 virtual char fB8(int); };
struct VF { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual float* f111(); };
struct VI { V64 V4 V4 V1 virtual int* f73(); };
struct Grid { V16 V16 V4 V1 virtual char f37(int,int); };
struct PL { long FUN_00427640(Prop**); };
struct VL { void FUN_007ebd30(Prop**); };
struct R { int a; int b; };
struct T1 { int a[2]; int* FUN_004f5a00(void*); long FUN_005650a0(); };
struct T2 { int a[3]; int* FUN_006f2220(int*,int*); long FUN_005650a0(); };
struct MP { void FUN_006f1530(R*,int*); void FUN_006f35d0(R*,int*); };
char FUN_005fd3c0(Hold*,unsigned,void*);
char FUN_005fd480(Hold*,unsigned,void*);
char FUN_005fd390(Hold*,unsigned,void*);
void* FUN_0090cf54(int);
extern Occ* DAT_00b43dc8;
extern int DAT_00b4a5b8;
struct LN { LN* next; LN* prev; Prop* v; };
struct Dev { char p[0xa18]; Grid* grid; W_prmw<int> pa1c; VL a20; char p24[0xa3c-0xa21]; char on; char p3d[0xa48-0xa3d]; MP map; char p4c[0xa5c-0xa49]; PL l5c; char x5d[3]; PL l60; char x61[3]; PL l64; char x65[3]; char p68[4]; LN* lst;
  void Handle(Occ* occ); };
#pragma code_seg(".text$006F3B70")
void Dev::Handle(Occ* occ)
{
    LN *c_1676;
    float *c_469;
    void *a_1299;
    Prop *c_677;
    bool ok;
    {
        int t;
        LN *n;
        LN *head;
        {
            unsigned a_676;
            Hold *c_93;
            Occ *c_655;
            Hold *c_346;
            Hold *h;
            Prop *c_54;
            R r2;
            {
                int id;
                void *a_809;
                float *f;
                {
                    Occ* c_1842 = occ;
                    Occ* c_1150 = c_1842;
                    Occ* c_428 = c_1150;
                    Hold* c_1230 = h;
                    h = c_428->f6();
                    if (h->has(0x29244db))
                    {
                        return;
                    }
                    {
                        bool b;
                        Prop* p2;
                        {
                            if (FUN_005fd3c0(c_1230, 0x49c9c93c, &b) && 1 == b && c_1150->q(0xe9793a65, &p2))
                            {
                                a20.FUN_007ebd30(&p2);
                                {
                                    int want = on != 0;
                                    {
                                        Prop* c_823 = p2;
                                        Prop* c_64 = p2;
                                        if (!(c_64->f12() == want))
                                        {
                                            if (1 == want)
                                            {
                                                float v[3];
                                                {
                                                    Occ* c_930 = *(Occ* *)&occ;
                                                    c_655 = c_930;
                                                }
                                                ((Occ*)c_655)->f8(v);
                                                if (grid->f37(((int)(v[0] * 0.0625f)), (int)(v[2] * 0.0625f)))
                                                {
                                                    c_64->f11(1);
                                                }
                                            }
                                            else
                                            {
                                                Prop* c_455 = c_64;
                                                c_455->f11(want);
                                            }
                                        }
                                    }
                                }
                            }
                            Prop* pr = 0;
                            a_809 = &pr;
                            {
                                Occ* c_948 = occ;
                                if (c_948->q(0xe9793a65, a_809) == 0)
                                {
                                    return;
                                }
                            }
                            Hold* c_1665 = h;
                            if (c_1665->has(0x6a3fcc37) || c_1665->has(0x4a149631) || c_1665->has(0xa751675) || c_1665->has(0x6a959e71))
                            {
                                pr->f11(1);
                                {
                                    unsigned v = 0;
                                    *(char*)&v = 0x64;
                                    unsigned v_s1;
                                    FUN_005fd3c0(c_1665, 0x4a751ad5, &v_s1);
                                    {
                                        pr->f17(v_s1);
                                    }
                                }
                                a_1299 = &id;
                                if (!(FUN_005fd480(c_1665, 0x6a3fcc37, a_1299)) || !id)
                                {
                                    pr->f21(4, 1);
                                }
                                else
                                {
                                    Mgr* m = 0;
                                    {
                                        if (DAT_00b43dc8 && DAT_00b43dc8->q(0xfa47b3f9, &m))
                                        {
                                            {
                                                R r;
                                                map.FUN_006f1530(&r, &id);
                                                {
                                                    int a = r.a;
                                                    if (!a)
                                                    {
                                                        T1 t1;
                                                        {
                                                            T2 t2;
                                                            R c_361;
                                                            {
                                                                R c_1380 = r2;
                                                                c_361 = c_1380;
                                                            }
                                                            void* a_1074 = &occ;
                                                            MP c_1268;
                                                            c_1268 = map;
                                                            map.FUN_006f35d0(&r2, t2.FUN_006f2220(&id, t1.FUN_004f5a00(a_1074)));
                                                            T2 c_693 = t2;
                                                            t2.FUN_005650a0();
                                                        }
                                                        t1.FUN_005650a0();
                                                        a = r2.a;
                                                        {
                                                            int *ps_b = &r.b;
                                                            *ps_b = r2.b;
                                                        }
                                                        if (a == 0)
                                                        {
                                                            goto skip;
                                                        }
                                                    }
                                                    ((PL*)(a + 8))->FUN_00427640(&pr);
                                                }
                                            }
                                            {
                                                (pr)->addref();
                                            }
                                            {
                                                unsigned x;
                                                *(char*)&x = m->fB8(id);
                                                {
                                                    c_54 = pr;
                                                    c_54->f21(4, x);
                                                }
                                            }
                                            skip:
                                            m->release();
                                        }
                                    }
                                }
                                Hold* c_982 = c_1665;
                                Val2* a = c_982->get(0x4a149631);
                                if (a)
                                {
                                    Val* w = a->f5();
                                    {
                                        Val* c_542 = w;
                                        f = ((VF*)c_542)->f111();
                                        if ((c_542->f4() >= 2) && (f[0] != f[1]))
                                        {
                                            {
                                                float* c_1032 = f;
                                                l60.FUN_00427640(&pr);
                                                c_677 = pr;
                                                c_677->addref();
                                                c_469 = c_1032;
                                            }
                                            {
                                                a_676 = *(int*)&f[0];
                                                pr->f13(a_676, *(int*)&f[1]);
                                            }
                                        }
                                    }
                                }
                                else
                                {
                                    Prop* c_1366 = pr;
                                    c_1366->f21(1, 1);
                                }
                                Hold* c_1498 = c_1665;
                                a = c_1498->get(0xa751675);
                                if (a)
                                {
                                    {
                                        unsigned e = *((VI*)a->f5())->f73();
                                        int c1, c2, k;
                                        *(char*)&c1 = 0;
                                        *(char*)&c2 = 0;
                                        k = 1;
                                        a = c_1665->get(0xca7515cc);
                                        if (a)
                                        {
                                            Val* w = a->f5();
                                            char* s = w->f95();
                                            if (2 <= w->f4())
                                            {
                                                *(char*)&c1 = s[0];
                                                *(char*)&c2 = s[1];
                                            }
                                        }
                                        c_93 = c_1665;
                                        FUN_005fd480(c_93, 0x4a764564, &k);
                                        {
                                            (pr)->f15(e, k, c1, c2);
                                        }
                                    }
                                    l5c.FUN_00427640(&pr);
                                    pr->addref();
                                }
                                else
                                {
                                    pr->f21(2, 1);
                                }
                                {
                                    ok = 0;
                                    {
                                        c_346 = c_1665;
                                        void* a_1093 = (&ok);
                                        FUN_005fd390(c_346, 0x6a959e71, a_1093);
                                    }
                                    if (ok)
                                    {
                                        float v3[3];
                                        v3[2] = v3[0] = DAT_00b4a5b8;
                                        v3[1] = v3[0];
                                        Prop* c_765 = pr;
                                        c_765->f3()->f8(v3);
                                        {
                                            int fl;
                                            if (grid && grid->f37((int)(v3[0] * 0.0625f), (int)(v3[2] * 0.0625f)))
                                            {
                                                *(char*)&fl = 1;
                                            }
                                            else
                                            {
                                                *(char*)&fl = 0;
                                            }
                                            pr->f21(8, fl);
                                        }
                                        l64.FUN_00427640(&pr);
                                        {
                                            Prop* c_320 = pr;
                                            c_320->addref();
                                        }
                                    }
                                    else
                                    {
                                        pr->f21(8, 1);
                                    }
                                }
                            }
                            t = pr->f7();
                            if (t == 0xab72fbb3 || !(0xcb79919b != t == 0) == 0)
                            {
                                LN* c_1799 = lst;
                                head = c_1799;
                                {
                                    n = (LN*)FUN_0090cf54(0xc);
                                    Prop** q = &n->v;
                                    if (q)
                                    {
                                        Prop** c_121 = q;
                                        *q = pr;
                                    }
                                    {
                                        c_1676 = head->prev;
                                        LN* prev = c_1676;
                                        *(&n->next) = head;
                                        LN* *ps_prev = &n->prev;
                                        LN* c_914 = prev;
                                        *ps_prev = c_914;
                                        LN* c_1126 = prev->next;
                                        LN* c_1555 = prev->next;
                                        LN* *ps_next = &prev->next;
                                        *ps_next = n;
                                    }
                                    LN* *ps_prev = &head->prev;
                                    *ps_prev = n;
                                }
                            }
                            pr->release();
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: wave17-a; model claude-opus-5-5
// improves: 006F3B70
