#define V1_0072FCA0(a) virtual void a();
#define V4_0072FCA0(a) V1_0072FCA0(a##0) V1_0072FCA0(a##1) V1_0072FCA0(a##2) V1_0072FCA0(a##3)
#define V16_0072FCA0(a) V4_0072FCA0(a##A) V4_0072FCA0(a##B) V4_0072FCA0(a##C) V4_0072FCA0(a##D)
struct Sa_0072FCA0 { V4_0072FCA0(s) V1_0072FCA0(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_0072FCA0 { V1_0072FCA0(a0) V1_0072FCA0(a1) V1_0072FCA0(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_0072FCA0 { Sb_0072FCA0 *p; void F00411870_0072FCA0(); };
Sa_0072FCA0 *__cdecl GetSrv_8793EC_0072FCA0();
extern Sb_0072FCA0 *g_B207E4_0072FCA0;
#define GETALLOC_0072FCA0() if (!g_B207E4_0072FCA0) { Hold_0072FCA0 h; h.p = 0; Sa_0072FCA0 *s = GetSrv_8793EC_0072FCA0(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4_0072FCA0 = h.p; h.F00411870_0072FCA0(); }
struct Qi_0072FCA0 { V1_0072FCA0(q0) V1_0072FCA0(q1) virtual void Release(); V4_0072FCA0(qx) V1_0072FCA0(r0) V1_0072FCA0(r1) virtual bool Chk(unsigned f); };
struct U { virtual bool QI(unsigned iid, void *out); V1_0072FCA0(u1) virtual void Release(); };
struct Nd_0072FCA0 { Nd_0072FCA0 *next, *prev; U *val; };
struct Ls_0072FCA0 { Nd_0072FCA0 *h; void Dtor_00413e60_0072FCA0();
    __forceinline Ls_0072FCA0() : h(0) { GETALLOC_0072FCA0(); Nd_0072FCA0 *t = (Nd_0072FCA0 *)g_B207E4_0072FCA0->Alloc(0xc); t->next = t; t->prev = t; h = t; }
    __forceinline ~Ls_0072FCA0() { Dtor_00413e60_0072FCA0(); Nd_0072FCA0 *p = h; GETALLOC_0072FCA0(); g_B207E4_0072FCA0->Free(p); } };
struct V2_0072FCA0 { int x, y; };
struct Q_0072FCA0 { V16_0072FCA0(qa) V16_0072FCA0(qb) V4_0072FCA0(qc) V4_0072FCA0(qd) V1_0072FCA0(qe) virtual bool Find(Ls_0072FCA0 *l, V2_0072FCA0 *a, V2_0072FCA0 *b, unsigned id, int n); V4_0072FCA0(qf) V1_0072FCA0(qg) V1_0072FCA0(qh) virtual void Notify(Ls_0072FCA0 *l); };
struct Th_0072FCA0 { int pad[12]; Q_0072FCA0 *q; Qi_0072FCA0 *F(int p1, int p2, unsigned p3); };
#pragma code_seg(".text$0072FCA0")
Qi_0072FCA0 *Th_0072FCA0::F(int p1, int p2, unsigned p3)
{
    Qi_0072FCA0 *res = 0;
    Ls_0072FCA0 l;
    V2_0072FCA0 pr;
    pr.x = p1;
    pr.y = p2;
    q->Find(&l, &pr, &pr, 0xc772bf98, -1);
    for (Nd_0072FCA0 *n = l.h->next; n != l.h; n = n->next)
    {
        Qi_0072FCA0 *qq = 0;
        if (n->val->QI(0xa821ef94, &qq) && qq->Chk(p3))
        {
            res = qq;
            if (qq)
                qq->Release();
            break;
        }
        if (qq)
            qq->Release();
    }
    q->Notify(&l);
    return res;
}
#pragma code_seg()
