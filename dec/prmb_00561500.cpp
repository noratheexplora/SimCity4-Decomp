//@@block 00561500
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void *opnew_90cf54(unsigned n);
bool opdel_90cf63(void *p);
void strerr_9dd1d0(const char *s);
extern "C" void *memmove_9eeb70(void *d, const void *s, unsigned n);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
struct Str { unsigned vt; char *b; char *e; char *c; int ref; int ctor_408480(const char *s); int _pad_prm[2]; };
struct IAlloc { V1 V1 V1 virtual void *Alloc(unsigned n); virtual void Free(void *p); };
struct IFac { V4 V1 virtual void Get(unsigned a, unsigned b, IAlloc **o); };
IFac *getfac_8793ec();
struct Hold { IAlloc *p; void rel_411870(); };
#define gAlloc (*(IAlloc **)0xb207e4)
__forceinline IAlloc *GetA()
{
    if (!gAlloc)
    {
        Hold h;
        h.p = 0;
        IFac *f = getfac_8793ec();
        if (f)
            f->Get(0x3ae4bea3, 0x3ae4beab, &h.p);
        gAlloc = h.p;
        h.rel_411870();
    }
    return gAlloc;
}
struct Occ { V1 V1 virtual void Release(); V1 V1 V1 virtual int Key(unsigned k); };
struct LN { LN *next; LN *prev; Occ *val; };
struct List {
    LN *head;
    void dtor_413fe0();
    void clear_413e60();
    __forceinline void init()
    {
        head = 0;
        LN *n = (LN *)GetA()->Alloc(0xc);
        n->next = n;
        n->prev = n;
        head = n;
    }
};
struct Tbl { V16 V4 V4 V1 V1 virtual float *Get(int k); V1 virtual bool Has(int k); };
struct Props { V16 V4 V4 V4 virtual Tbl *GetTbl(unsigned id); };
struct Sim { V16 V16 V4 V4 V4 V1 V1 V1 virtual void A(List *l, int f); V1 virtual void B(List *l, int f); };
struct City { V16 V16 V16 V4 virtual Props *GetProps(); V4 V4 V4 V1 V1 V1 virtual Sim *GetSim(); };
struct Thing { V16 V1 V1 virtual void Set(bool f); };
struct Net { V16 V1 virtual void *Find(Str *s); virtual Thing *F18(Occ *o, void *v); virtual Thing *F19(Occ *o, Str *s); };
struct VMgr { char pad[0xa80]; Net *a80; Net *a84; char Handle(); };
#pragma code_seg(".text$00561500")
char VMgr::Handle()
{
    Sim *s = (*(City **)0xb43cec)->GetSim();
    Props *p = (*(City **)0xb43cec)->GetProps();
    char *c_149;
    if ((s) && (p))
    {
        Str name;
        name.ctor_408480(*(const char **)0xb0a0d0);
        Str * a_15 = &name;
        void *v = a80->Find(a_15);
        name.vt = 0xa80810;
        if (name.b)
        {
            opdel_90cf63(name.b);
        }
        if (v)
        {
            List l;
            l.init();
            List l_s1;
            s->B(&l_s1, 0);
            Tbl *t = p->GetTbl(0xaa538cb3);
            LN *n = l_s1.head->next;
            if (n != l_s1.head)
            {
                do
                {
                    Occ *o = n->val;
                    {
                        bool f = t->Has(o->Key(0xea56549e));
                        if (f)
                        {
                            float *fp = t->Get(o->Key(0xea56549e));
                            f = true;
                            if (!(*fp > *(float *)0xb22974))
                            {
                                f = false;
                            }
                        }
                        Thing *x = a84->F18(o, v);
                        if (x != 0)
                        {
                            x->Set(f);
                        }
                    }
                    o->Release();
                    n = n->next;
                }
                while (n != l_s1.head);
            }
            l_s1.dtor_413fe0();
        }
        {
            List l2;
            l2.init();
            List * a_49;
            a_49 = &l2;
            s->A(a_49, 0);
            Tbl *t2 = p->GetTbl(0x4a538cc6);
            LN *n2 = l2.head->next;
            if (n2 != l2.head)
            {
                do
                {
                    Occ *o = n2->val;
                    char f = t2->Has(o->Key(0x4a5654ba));
                    if (f)
                    {
                        f = true;
                        if (*(t2->Get((o->Key(0x4a5654ba)))) > *(float *)0xb22974 == 0)
                        {
                            f = false;
                        }
                    }
                    const char **pp = (const char **)0xb0a0bc;
                    const char *nm = *pp;
                    if (nm)
                    {
                        do
                        {
                            Str tmp;
                            tmp.b = 0;
                            tmp.e = 0;
                            char * c_135 = *(char * volatile*)&tmp.c;
                            tmp.c = 0;
                            const char *end = nm + strlen(nm);
                            {
                                unsigned len = end - nm;
                                unsigned cap = len + 1;
                                char *d;
                                if (cap > 0xffffffff || cap <= 0)
                                {
                                    strerr_9dd1d0("basic_string");
                                    d = tmp.e;
                                }
                                else
                                {
                                    d = (char *)opnew_90cf54(cap);
                                    c_149 = tmp.b;
                                    tmp.b = d;
                                    tmp.e = d;
                                    tmp.c = d + cap;
                                }
                                *d = 0;
                                if (end != nm)
                                {
                                    d = (char *)memmove_9eeb70(d, nm, len) + len;
                                }
                                tmp.e = d;
                            }
                            tmp.vt = 0xa80810;
                            tmp.ref = 0;
                            Thing *x = a84->F19(o, &tmp);
                            tmp.vt = 0xa80810;
                            if (tmp.b)
                            {
                                opdel_90cf63(tmp.b);
                            }
                            if (x)
                            {
                                x->Set(f);
                            }
                            nm = *++pp;
                        }
                        while (nm);
                    }
                    o->Release();
                    n2 = n2->next;
                }
                while (n2 != l2.head);
            }
            l2.clear_413e60();
            LN * c_107 = l2.head;
            GetA()->Free(c_107);
        }
    }
    return true;
}
#pragma code_seg()
