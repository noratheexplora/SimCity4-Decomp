//@@block 006CB260
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *FUN_0090cf54(unsigned);
void FUN_0090cf63(void *);
void *FUN_005e55e0(unsigned);
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct Lot6_838;
struct LN6_838 { LN6_838 *next, *prev; Lot6_838 *v; };
struct List6_838 { LN6_838 *head; void FUN_00473ec0(); };
struct Unit6_838 { V1 V1 V1 virtual void Add(Lot6_838 *); V1 virtual List6_838 *Lots(); Unit6_838 *FUN_006c0800(); };
struct Lot6_838 {
    V1 V1 virtual void Release();
    V16 V1 V1 virtual void GetXZ(int *, int *);
    V1 V1 V1 virtual Unit6_838 *GetUnit();
    V1 V1 virtual char s28();
    V4 virtual int s33();
    V4 V4 V4 virtual void *s46(int);
    V1 virtual int s48();
    V4 V4 V1 V1 virtual Lot6_838 *s59();
    virtual void s60(Lot6_838 *);
};
struct Inf6_838 { V16 V16 V4 V1 V1 V1 virtual int *s39(void *); };
struct Col6_838 { V4 V4 V1 virtual void s9(Lot6_838 *, List6_838 *, int); };
struct AR6_838 { Lot6_838 *p; void FUN_004f20c0(Lot6_838 *); };
struct V6_838 { AR6_838 *b; Z_prmz<AR6_838 *> e; Z_prmz<AR6_838 *> c; void FUN_00442e40(AR6_838 *); void FUN_006c6e90(); };
struct Rnd6_838 { int FUN_009136b1(int); };
extern Rnd6_838 DAT_00b49af0;
struct Dev6_838 {
    char pad[0x18];
    Inf6_838 *f18;
    char p1c[0x24 - 0x1c];
    Col6_838 *f24;
    char p28[0x5e - 0x28];
    bool f5e;
    void PickUnitToJoin(Lot6_838 *lot);
};
#pragma code_seg(".text$006CB260")
void Dev6_838::PickUnitToJoin(Lot6_838 *lot)
{
    int x, z;
    lot->GetXZ(&x, &z);
    if (lot->GetUnit())
    {
        return;
    }
    void *bld = lot->s46(1);
    if (!bld)
    {
        return;
    }
    int *inf = f18->s39(bld);
    if (*inf < 5 || *inf > 8)
    {
        return;
    }
    {
        {
            List6_838 L;
            LN6_838 *h = (LN6_838 *)FUN_0090cf54(0xc);
            h->next = h;
            h->prev = h;
            L.head = h;
            L.head = 0;
            f24->s9(lot, &L, 1);
            f24->s9(lot, &L, 2);
        }
        {
            List6_838 L_s1;
            f24->s9((*(Lot6_838 * volatile*)&lot), &L_s1, 4);
            f24->s9(lot, &L_s1, 8);
            V6_838 v;
            (v.b) = 0;
            for (LN6_838 *it = L_s1.head->next; it != L_s1.head; it = it->next)
            {
                Lot6_838 *o = it->v;
                void *b2 = o->s46(1);
                if (!b2)
                {
                    continue;
                }
                if (o->s33() <= 1 && !o->GetUnit())
                {
                    continue;
                }
                if (*f18->s39(b2) != *inf)
                {
                    continue;
                }
                if (*inf == 5)
                {
                    if (o->s48())
                    {
                        AR6_838 a;
                        a.FUN_004f20c0(o);
                        v.FUN_00442e40(&a);
                        if (a.p)
                        {
                            a.p->Release();
                        }
                    }
                }
                else
                {
                    Lot6_838 *x2;
                    if (o->s28() || ((x2 = o->s59()) != 0 && x2->s28()))
                    {
                        AR6_838 a2;
                        a2.FUN_004f20c0(o);
                        v.FUN_00442e40(&a2);
                        if (a2.p)
                        {
                            a2.p->Release();
                        }
                    }
                }
            }
            if ((v.e - (v.b)) > 0)
            {
                AR6_838 * c_15 = *(AR6_838 * volatile*)&v.b;
                Lot6_838 *pk = (c_15)[DAT_00b49af0.FUN_009136b1((v.e - (v.b)))].p;
                Unit6_838 *u = pk->GetUnit();
                if (!u)
                {
                    void *m = FUN_005e55e0(0x20);
                    if (m)
                    {
                        u = ((Unit6_838 *)m)->FUN_006c0800();
                    }
                    else
                    {
                        u = 0;
                    }
                    u->Add(pk);
                }
                Unit6_838 * c_22 = u;
                c_22->Add(lot);
                if (*inf == 5)
                {
                    lot->s60(c_22->Lots()->head->next->v);
                }
                else
                {
                    f5e = 1;
                }
            }
            v.FUN_006c6e90();
            L_s1.FUN_00473ec0();
            if (L_s1.head)
            {
                FUN_0090cf63(L_s1.head);
            }
        }
    }
}
#pragma code_seg()
