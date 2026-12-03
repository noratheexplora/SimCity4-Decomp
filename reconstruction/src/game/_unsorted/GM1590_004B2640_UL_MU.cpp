//@@block 004B2640
#include <vector>
template class std::vector<unsigned long>;
#define V1_004B2640(a) virtual void a();
#define V4_004B2640(a) V1_004B2640(a##0) V1_004B2640(a##1) V1_004B2640(a##2) V1_004B2640(a##3)
#define V16_004B2640(a) V4_004B2640(a##A) V4_004B2640(a##B) V4_004B2640(a##C) V4_004B2640(a##D)
struct Sa_004B2640 { V4_004B2640(s) V1_004B2640(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_004B2640 { V1_004B2640(a0) V1_004B2640(a1) V1_004B2640(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_004B2640 { Sb_004B2640 *p; void F00411870_004B2640(); };
Sa_004B2640 *__fastcall GetSrv_8793EC_004B2640();
extern Sb_004B2640 *g_B207E4_004B2640;
#define GETALLOC_004B2640() if (!g_B207E4_004B2640) { Hold_004B2640 h; h.p = 0; Sa_004B2640 *s = GetSrv_8793EC_004B2640(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4_004B2640 = h.p; h.F00411870_004B2640(); }
struct V2_004B2640 { int x, y; };
struct U { virtual bool QI(unsigned iid, void *out); V1_004B2640(u1) virtual void Release(); };
struct Nd_004B2640 { Nd_004B2640 *next, *prev; U *val; };
struct Ls_004B2640 { Nd_004B2640 *h; void Dtor_00413e60(); };
typedef std::vector<unsigned long> Vec_004B2640;
struct P2_004B2640 { char pad[0x54]; Vec_004B2640 v; };
struct A { V16_004B2640(aa) V16_004B2640(ab) V16_004B2640(ac) V4_004B2640(ad) V4_004B2640(ae) V1_004B2640(af0) V1_004B2640(af1) V1_004B2640(af2) virtual void Get(int *x, int *y); };
struct Q_004B2640 { V16_004B2640(qa) V16_004B2640(qb) V4_004B2640(qc) V4_004B2640(qd) virtual bool Find(Ls_004B2640 *l, V2_004B2640 *a, V2_004B2640 *b, unsigned id, int n); V4_004B2640(qe) V1_004B2640(qf0) V1_004B2640(qf1) V1_004B2640(qf2) virtual void Notify(Ls_004B2640 *l); };
struct O2 { V16_004B2640(oa) V16_004B2640(ob) V1_004B2640(oc0) V1_004B2640(oc1) virtual Q_004B2640 *Get(); };
extern O2 *g_B43CEC_004B2640;
struct Th_004B2640 { char pad[0xa50]; unsigned id; void FUN_004b19a0_004B2640(Vec_004B2640 *v); void F(A *a, P2_004B2640 *p); };
#pragma code_seg(".text$004B2640")
void Th_004B2640::F(A *a, P2_004B2640 *p)
{
    Ls_004B2640 l;
    V2_004B2640 pr;
    int o1, o2;
    l.h = 0;
    GETALLOC_004B2640();
    Nd_004B2640 *t = (Nd_004B2640 *)g_B207E4_004B2640->Alloc(0xc);
    t->next = t;
    t->prev = t;
    l.h = t;
    a->Get(&o1, &o2);
    Q_004B2640 *q = g_B43CEC_004B2640->Get();
    Vec_004B2640 *v = &p->v;
    FUN_004b19a0_004B2640(v);
    pr.x = o1;
    pr.y = o2;
    V2_004B2640 * a_29 = &pr;
    q->Find(&l, a_29, &pr, id, -1);
    Nd_004B2640 *hd = l.h;
    Nd_004B2640 *n = hd->next;
    if (n != hd)
    {
        do
        {
            U * c_51 = n->val;
            unsigned long x = 0;
            if (c_51->QI(0xe9793a65, &x))
            {
                v->push_back(x);
            }
            n = n->next;
        }
        while (n != l.h);
    }
    q->Notify(&l);
    l.Dtor_00413e60();
    Nd_004B2640 *h2 = l.h;
    GETALLOC_004B2640();
    g_B207E4_004B2640->Free(h2);
}
#pragma code_seg()






