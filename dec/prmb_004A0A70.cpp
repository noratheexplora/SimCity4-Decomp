//@@block 004A0A70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Oc4A0 { V1 virtual void AddRef(); };
struct Fl4A0 { V1 V1 V1 virtual bool Match(Oc4A0 *o); };
struct Lk4A0 { V1 virtual void Enter(); virtual void Leave(); };
struct Nd4A0 { Nd4A0 *next, *prev; unsigned val; };
struct Cl4A0 { Nd4A0 *head; };
struct Rw4A0 { Cl4A0 **b, **e, **c; };
struct Ls4A0 { Nd4A0 *head; void PushBack(Oc4A0 **o); };
struct Vs4A0 { int a, b; unsigned *vb, *ve, *vc; bool Insert(Oc4A0 *o); };
struct R44A0 { int a, b, c, d; };
struct Al4A0 { V1 V1 V1 virtual Nd4A0 *Alloc(unsigned n); };
struct Sv4A0 { V4 V1 virtual void Get(unsigned a, unsigned b, Al4A0 **o); };
struct Hd4A0 { Al4A0 *p; void Reset(); };
extern "C" Al4A0 *DAT_00b207e4;
extern "C" Sv4A0 *FUN_008793ec();
extern "C" void *FUN_009eeb70(void *d, void *s, unsigned n);
__forceinline unsigned *Cp4A0(unsigned *f, unsigned *l, unsigned *d)
{
    if (f == l) return d;
    unsigned n = (char *)l - (char *)f;
    return (unsigned *)((char *)FUN_009eeb70(d, f, n) + n);
}
struct Gr4A0 {
    char p0[0xc];
    char ready;
    char pd[7];
    Lk4A0 lock;
    char p18[0xc];
    int w, h;
    char p2c[0xc];
    Rw4A0 *grid;
    char p3c[8];
    Vs4A0 visit;
    char p58[0x20];
    R44A0 src;
    char p84[10];
    R44A0 dst;
    void Clamp(int *x, int *y);
    char Find(Ls4A0 *out, int yA, int yB, Fl4A0 *flt, unsigned maxN);
};
#pragma code_seg(".text$004A0A70")
char Gr4A0::Find(Ls4A0 *out, int yA, int yB, Fl4A0 *flt, unsigned maxN)
{
    char flag;
    char res = 0;
    Nd4A0 *h2;
    (&lock)->Enter();
    if (ready)
    {
        unsigned cnt = 0;
        int x0, x1;
        if (maxN == 0)
        {
            (&lock)->Leave();
            return 0;
        }
        if (yA)
        {
            int *q = (int *)yA;
            {
                int tx = q[0];
                yA = q[1];
                Clamp(&tx, &yA);
                x0 = tx;
            }
        }
        else
        {
            x0 = 0x40;
            yA = 0x40;
        }
        if (yB)
        {
            x1 = ((int *)yB)[0];
            yB = ((int *)yB)[1];
            Clamp(&x1, &yB);
        }
        else
        {
            x1 = w + 0x3f;
            yB = h + 0x3f;
        }
        if (x0 == x1 && yA == yB)
        {
            Cl4A0 *c = (*(Rw4A0 * volatile*)&grid)[x0].b[yA];
            if (c)
            {
                Nd4A0 *head = c->head;
                Nd4A0 *n = head->next;
                if (n != head)
                {
                    do
                    {
                        Oc4A0 *o = (Oc4A0 *)(n->val & 0xfffffffe);
                        if (flt)
                        {
                            if (!flt->Match(o))
                            {
                                continue;
                            }
                        }
                        o->AddRef();
                        Oc4A0 *o_s1;
                        out->PushBack(&o_s1);
                        cnt++;
                        if (cnt >= maxN)
                        {
                            break;
                        }
                        n = n->next;
                    }
                    while (n != head);
                }
            }
            res = 1;
        }
        else
        {
            int x = x0;
            while (x <= x1)
            {
                x++;
                for (int y = yA; y <= yB; y++)
                {
                    Cl4A0 *c = grid[x].b[y];
                    if (c == 0)
                    {
                        continue;
                    }
                    Nd4A0 *head = c->head;
                    Nd4A0 *first = head->next;
                    if (!(first != head))
                    {
                        continue;
                    }
                    Nd4A0 *n = first;
                    if (n != head)
                    {
                        do
                        {
                            unsigned v = n->val;
                            flag = (char)(v & 1);
                            Oc4A0 *o = (Oc4A0 *)(v & 0xfffffffe);
                            if (!flag)
                            {
                                if (!visit.Insert(o))
                                {
                                    continue;
                                }
                            }
                            if (flt)
                            {
                                if (!flt->Match(o))
                                {
                                    continue;
                                }
                            }
                            o->AddRef();
                            {
                                h2 = out->head;
                                if (!DAT_00b207e4)
                                {
                                    Hd4A0 tmp;
                                    tmp.p = 0;
                                    Sv4A0 *s = FUN_008793ec();
                                    if (s)
                                    {
                                        s->Get(0x3ae4bea3, 0x3ae4beab, &tmp.p);
                                    }
                                    DAT_00b207e4 = tmp.p;
                                    tmp.Reset();
                                }
                                Nd4A0 *nn = DAT_00b207e4->Alloc(0xc);
                                {
                                    Oc4A0 **pv = (Oc4A0 **)((char *)nn + 8);
                                    if (pv)
                                    {
                                        *pv = o;
                                    }
                                }
                                Nd4A0 *pr = h2->prev;
                                nn->prev = pr;
                                nn->next = h2;
                                Nd4A0 * c_23 = *(Nd4A0 * volatile*)&pr->next;
                                Nd4A0 * c_157 = nn;
                                Nd4A0 * c_24 = c_157;
                                pr->next = c_24;
                                h2->prev = c_24;
                            }
                            cnt++;
                            if (cnt >= maxN)
                            {
                                goto done;
                            }
                            n = n->next;
                        }
                        while (n != head);
                    }
                }
            }
            done:
            {
                {
                    int a = (&src)->a;
                    int b = (&src)->b;
                    (&dst)->a = a;
                    int c = (&src)->c;
                    (&dst)->b = b;
                    int e = (&src)->d;
                    (&dst)->c = c;
                    (&dst)->d = e;
                }
            }
            visit.a = 0;
            visit.b = 0;
            res = 1;
            visit.ve = Cp4A0(visit.ve, visit.ve, visit.vb);
        }
    }
    (&lock)->Leave();
    return res;
}
#pragma code_seg()
