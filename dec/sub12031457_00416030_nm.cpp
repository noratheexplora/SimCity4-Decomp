//@@block 00416030
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IRC {
    virtual bool QI(uint id, void *out);
    virtual void AddRef();
    virtual void Release();
    V4
    virtual void v1c(IRC *p);
};
struct Node { Node *next; Node *prev; IRC *val; };
struct List { Node *head; bool Dtor(); };
struct TmpRef { void *p; bool Dtor(); };
struct IAlloc { V1 V1 V1 virtual Node *vc(int n); };
struct IFactory { V4 V1 virtual void v14(uint a, uint b, TmpRef *out); };
struct IGZ { V1 V1 V1 virtual bool vc(uint a, uint b, IRC **out); };
struct IVars {
    V4 V4 V4 V1
    virtual void v34(const char *name, double v);
    virtual void v38(const char *name, double v, IRC *ctx);
};
struct IFloatSrc { V4 V4 V1 V1 virtual float *v28(); };
struct IFund { V16 V4 V4 V4 virtual IFloatSrc *v70(uint id); };
struct IFlam { V4 V4 virtual unsigned char v20(); };
struct IFire {
    V4 V4
    virtual void v20(IRC *occ, int *x, float *f);
    V4 V4 V1 V1
    virtual float v4c();
    virtual float *v50();
    V1
    virtual void v58(List *out);
    virtual uint v5c();
};
struct IPolice {
    V4 V1 V1 V1
    virtual void v1c(IRC *occ, int *x, float *f);
    V4 V4 V1 V1
    virtual float v48();
    virtual float *v4c();
    V1
    virtual void v54(List *out);
    V1 V1
    virtual uint v60();
    V4
    virtual int v74();
    V4 V1
    virtual uint v8c();
};
struct IOcc { V16 V4 V4 V4 virtual bool v70(); };
struct IOccMgr { V4 V4 V4 V1 V1 virtual IOcc *v38(IRC *o); };
struct IXX { V16 V16 V16 virtual void vc0(List *l); };
extern IVars *DAT_00b207c0;
extern IAlloc *DAT_00b207e4;
extern IXX *DAT_00b43d0c;
extern IOccMgr *DAT_00b43d08;
extern IFund *DAT_00b43d64;
extern IFire *DAT_00b43d78;
extern IFlam *DAT_00b43d7c;
extern IPolice *DAT_00b43d98;
IFactory *FUN_008793ec();
IGZ *FUN_0090ddf1();
#define CLR(p) if (p != 0) { IRC *t_ = p; p = 0; t_->Release(); }
#define NEWLIST(l, tmp) \
    l.head = 0; \
    if (DAT_00b207e4 == 0) { \
        TmpRef tmp; \
        tmp.p = 0; \
        IFactory *f_ = FUN_008793ec(); \
        if (f_ != 0) \
            f_->v14(0x3ae4bea3, 0x3ae4beab, &tmp); \
        DAT_00b207e4 = (IAlloc *)tmp.p; \
        tmp.Dtor(); \
    } \
    { Node *n_ = DAT_00b207e4->vc(0xc); n_->next = n_; n_->prev = n_; l.head = n_; }
#define RESOLVE(o) \
    CLR(ptrA) \
    o->QI(1, &ptrA); \
    { IGZ *gz_ = FUN_0090ddf1(); \
      CLR(ptrB) \
      gz_->vc(0x6a26d049, 0x6a26d050, &ptrB); \
      ptrB->v1c(ptrA); }
#pragma code_seg(".text$00416030")
void FUN_00416030()
{
    IXX *xx = DAT_00b43d0c;
    IVars *vars = DAT_00b207c0;
    IRC *ptrA = 0;
    IRC *ptrB = 0;
    vars->v34("g_fire_funding_p", *DAT_00b43d64->v70(0x28f55a9f)->v28() * 100.0f);
    vars->v34("g_fire_station_count", (double)DAT_00b43d78->v5c());
    vars->v34("ga_flammability", (double)DAT_00b43d7c->v20());
    vars->v34("ga_fire_coverage", DAT_00b43d78->v4c());
    vars->v34("g_fire_coverage_p", *DAT_00b43d78->v50() * 100.0f);
    List list1;
    NEWLIST(list1, tmp1)
    IFire *fire = DAT_00b43d78;
    fire->v58(&list1);
    float best = 100.0f;
    IRC *worst = 0;
    IRC *noRoads = 0;
    Node *it1 = list1.head->next;
    if (it1 != list1.head)
    {
        do
        {
            float funding = 0.0f;
            int x;
            fire->v20(it1->val, &x, &funding);
            if (funding < best)
            {
                best = funding;
                worst = it1->val;
            }
            if (noRoads == 0)
            {
                IOcc *o = DAT_00b43d08->v38(it1->val);
                if (o != 0 && !o->v70())
                {
                    noRoads = it1->val;
                }
            }
            it1 = it1->next;
        }
        while (it1 != list1.head);
    }
    xx->vc0(&list1);
    CLR(ptrB)
    if (worst != 0) {
        RESOLVE(worst)
    }
    vars->v38("l_fire_funding_p", best * 100.0f, ptrB);
    IRC * c_18 = noRoads;
    CLR(ptrB)
    if (c_18 != 0) {
        RESOLVE(c_18)
    }
    vars->v38("l_fire_station_no_roads", (double)(int)(c_18 != 0), ptrB);
    vars->v34("g_police_funding_p", *DAT_00b43d64->v70(0xa2963983)->v28() * 100.0f);
    vars->v34("g_jail_capacity", (double)DAT_00b43d98->v74());
    vars->v34("g_police_station_count", (double)DAT_00b43d98->v60());
    vars->v34("g_jail_count", (double)DAT_00b43d98->v8c());
    vars->v34("ga_police_coverage", DAT_00b43d98->v48());
    vars->v34("g_police_coverage_p", *DAT_00b43d98->v4c() * 100.0f);
    List list2;
    NEWLIST(list2, tmp2)
    IPolice *police = DAT_00b43d98;
    police->v54(&list2);
    best = 100.0f;
    worst = 0;
    IRC *c_2 = 0;
    Node *it2 = list2.head->next;
    if (it2 != list2.head)
    {
        do
        {
            float funding = 0.0f;
            int x;
            IRC *occ = it2->val;
            police->v1c(occ, &x, &funding);
            if (funding < best)
            {
                best = funding;
                worst = occ;
            }
            if (c_2 == 0)
            {
                IOcc *o = DAT_00b43d08->v38(occ);
                if (o != 0 && !o->v70())
                {
                    c_2 = occ;
                }
            }
            it2 = it2->next;
        }
        while (it2 != list2.head);
    }
    xx->vc0(&list2);
    CLR(ptrB)
    if (worst != 0) {
        RESOLVE(worst)
    }
    vars->v38("l_police_funding_p", best * 100.0f, ptrB);
    CLR(ptrB)
    if (c_2 != 0) {
        RESOLVE(c_2)
    }
    vars->v38("l_police_no_roads", (double)(int)(c_2 != 0), ptrB);
    list2.Dtor();
    list1.Dtor();
    if (ptrB != 0)
    {
        ptrB->Release();
    }
    if (ptrA != 0)
    {
        ptrA->Release();
    }
}
#pragma code_seg()
// submitted: wave18-c; model claude-opus-5-5
// fixes-bug: fire loop compared funding<best before calling fire->v20 (original calls first, then compares)
// improves: 00416030
