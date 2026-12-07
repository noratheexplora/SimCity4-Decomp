//@@block 0045A850
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *FUN_005e55e0_0045A850(int);
struct RKey_0045A850 { int t, g, i; };
struct RVec_0045A850 { int b, e, c; void FUN_00459e80(RVec_0045A850 *); };
struct RData_0045A850 { RKey_0045A850 k; RVec_0045A850 v; };
struct RNode_0045A850 { RNode_0045A850 *next; RNode_0045A850 *prev; RData_0045A850 d; };
struct KFac_0045A850 { virtual void v0_0045A850(); virtual void AddRef(); virtual void Release(); int r; int id; };
struct KList_0045A850 {
  virtual void v0_0045A850(); virtual void AddRef(); virtual void Release();
  V4 V1 V1 virtual unsigned Count(); virtual RKey_0045A850 *At(unsigned);
  KList_0045A850();
  static void *operator new(unsigned int n) { return FUN_005e55e0_0045A850(n); }
  char pad[0x3c];
};
struct RStream_0045A850 { V16 V1 V1 virtual void Read(KList_0045A850 *, KFac_0045A850 *); };
extern void *PTR_00a87578_0045A850;
void *FUN_0090cf54_0045A850(unsigned);
void FUN_0090cf63_0045A850(void *);
char FUN_005dc3a0_0045A850(RStream_0045A850 *, RKey_0045A850 *, RVec_0045A850 *, int);
struct KFacImpl_0045A850 { static void *operator new(unsigned int n) { return FUN_005e55e0_0045A850(n); } void *vt; int r; int id; KFacImpl_0045A850() { r = 0; vt = &PTR_00a87578_0045A850; id = 0xab85e27d; } };
struct RList_0045A850 { RNode_0045A850 *head; void FUN_00459ef0(); };
struct cCity_0045A850 {
  char p[0x208];
  RList_0045A850 l;
  char ReadRetainedRecords(RStream_0045A850 *st);
};
#pragma code_seg(".text$0045A850")
char cCity_0045A850::ReadRetainedRecords(RStream_0045A850 *st)
{
    RList_0045A850 *pl = &l;
    KList_0045A850 *kl;
    pl->FUN_00459ef0();
    KFac_0045A850 *f = (KFac_0045A850 *)new KFacImpl_0045A850;
    if (f)
        f->AddRef();
    kl = new KList_0045A850;
    if (kl)
        kl->AddRef();
    st->Read(kl, f);
    {
        unsigned i = 0;
        unsigned n = kl->Count();
        if (n > 0)
        {
            RData_0045A850 tmp;
            tmp.k.t = 0;
            tmp.k.g = 0;
            tmp.k.i = 0;
            tmp.v.b = 0;
            tmp.v.e = 0;
            tmp.v.c = 0;
            do
            {
                RNode_0045A850 *head = pl->head;
                RNode_0045A850 *nd = (RNode_0045A850 *)FUN_0090cf54_0045A850(0x20);
                RData_0045A850 *pd = &nd->d;
                if (pd)
                {
                    pd->k.t = 0;
                    pd->k.g = 0;
                    pd->k.i = 0;
                    pd->v.FUN_00459e80(&tmp.v);
                }
                RNode_0045A850 *pv = head->prev;
                nd->next = head;
                nd->prev = pv;
                pv->next = nd;
                head->prev = nd;
                RData_0045A850 *d = &pl->head->prev->d;
                RKey_0045A850 *key = kl->At(i);
                d->k.t = key->t;
                d->k.g = key->g;
                d->k.i = key->i;
                if (!FUN_005dc3a0_0045A850(st, &d->k, &d->v, 0x989680))
                {
                    RNode_0045A850 *h = pl->head;
                    RNode_0045A850 *nx = h->next;
                    RNode_0045A850 *pr = h->prev;
                    pr->next = nx;
                    nx->prev = pr;
                    if (h->d.v.b)
                        FUN_0090cf63_0045A850((void *)h->d.v.b);
                    FUN_0090cf63_0045A850(h);
                }
                ++i;
            }
            while (i < n);
        }
    }
    kl->Release();
    if (f)
        f->Release();
    return 1;
}
#pragma code_seg()


// submitted: wave12-b; model claude-opus-5-5
