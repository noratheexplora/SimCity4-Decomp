//@@block 006C9FB0
#define V1_006C9FB0(a) virtual void a();
#define V4_006C9FB0(a) V1_006C9FB0(a##0) V1_006C9FB0(a##1) V1_006C9FB0(a##2) V1_006C9FB0(a##3)
#define V16_006C9FB0(a) V4_006C9FB0(a##A) V4_006C9FB0(a##B) V4_006C9FB0(a##C) V4_006C9FB0(a##D)
struct Sa_006C9FB0 { V4_006C9FB0(s) V1_006C9FB0(s4) virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb_006C9FB0 { V1_006C9FB0(a0) V1_006C9FB0(a1) V1_006C9FB0(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_006C9FB0 { Sb_006C9FB0 *p; void F00411870_006C9FB0(); };
Sa_006C9FB0 *__cdecl GetSrv_8793EC_006C9FB0();
extern Sb_006C9FB0 *g_B207E4_006C9FB0;
#define GETALLOC_006C9FB0() if (!g_B207E4_006C9FB0) { Hold_006C9FB0 h; h.p = 0; Sa_006C9FB0 *s = GetSrv_8793EC_006C9FB0(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &h.p); g_B207E4_006C9FB0 = h.p; h.F00411870_006C9FB0(); }
struct V3_006C9FB0 { int a, b, c, d; };
struct Qi_006C9FB0 { V1_006C9FB0(q0) V1_006C9FB0(q1) virtual void Release(); V4_006C9FB0(r) V1_006C9FB0(t) virtual bool Test(unsigned f); };
struct U { virtual bool QI(unsigned iid, void *out); V1_006C9FB0(u1) virtual void Release(); };
struct Nd_006C9FB0 { Nd_006C9FB0 *next, *prev; U *val; };
struct Ls_006C9FB0 { Nd_006C9FB0 *h; void Dtor_00413fe0(); };
struct Q_006C9FB0 { V16_006C9FB0(qa) V16_006C9FB0(qb) V4_006C9FB0(qc) V4_006C9FB0(qd) V1_006C9FB0(qe) virtual bool Find(Ls_006C9FB0 *l, int *a, int *b, unsigned id, int n); V4_006C9FB0(qf) V1_006C9FB0(qg) V1_006C9FB0(qh) virtual void Notify(Ls_006C9FB0 *l); };
struct A { V4_006C9FB0(a) V4_006C9FB0(b) V4_006C9FB0(c) V1_006C9FB0(d0) V1_006C9FB0(d1) virtual void Get(V3_006C9FB0 *o); };
struct G6_006C9FB0 { V4_006C9FB0(g) V1_006C9FB0(h4) V1_006C9FB0(h5) virtual void Do(Ls_006C9FB0 *l); };
G6_006C9FB0 *__cdecl FUN_00602680_006C9FB0();
struct Fl_6C9FB0_006C9FB0 { int pad[10]; Q_006C9FB0 *q; void F(A *a); };
#pragma code_seg(".text$006C9FB0")
void Fl_6C9FB0_006C9FB0::F(A *a)
{
    V3_006C9FB0 buf;
    a->Get(&buf);
    Ls_006C9FB0 l;
    l.h = 0;
    GETALLOC_006C9FB0();
    Nd_006C9FB0 *t = (Nd_006C9FB0 *)g_B207E4_006C9FB0->Alloc(0xc);
    t->next = t; t->prev = t;
    l.h = t;
    int p1[2], p2[2];
    p2[0] = buf.a; p2[1] = buf.b; p1[0] = buf.c; p1[1] = buf.d;
    if (q->Find(&l, p2, p1, 0xc772bf98, -1)) {
        Nd_006C9FB0 *end = l.h;
        Nd_006C9FB0 *n = end->next;
        while (n != end) {
            U *u = n->val;
            Qi_006C9FB0 *qq = 0;
            u->QI(0xa821ef94, &qq);
            if (!qq->Test(0x200000)) {
                u->Release();
                Nd_006C9FB0 *nx = n->next;
                Nd_006C9FB0 *pv = n->prev;
                pv->next = nx;
                nx->prev = pv;
                GETALLOC_006C9FB0();
                g_B207E4_006C9FB0->Free(n);
                n = nx;
            } else {
                n = n->next;
            }
            if (qq) qq->Release();
        }
        FUN_00602680_006C9FB0()->Do(&l);
        q->Notify(&l);
    }
    l.Dtor_00413fe0();
}
#pragma code_seg()












