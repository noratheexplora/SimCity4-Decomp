//@@block 006C15D0
#define V1(a) virtual void a();
#define V4(a) V1(a##0) V1(a##1) V1(a##2) V1(a##3)
#define V16(a) V4(a##0) V4(a##1) V4(a##2) V4(a##3)
struct Sa { V4(s) V1(s4) virtual int Create(unsigned c, unsigned i, void *out); };
struct Sb { V1(a0) V1(a1) V1(a2) virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F_00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E4;
#define GETA(G) if (!G) { Hold hd; hd.p = 0; Sa *s = GetSrv_8793EC(); if (s) s->Create(0x3ae4bea3, 0x3ae4beab, &hd.p); G = hd.p; hd.F_00411870(); }
struct O { V1(o0) V1(o1) virtual void Release(); V4(op) virtual unsigned Kind(); };
struct U { virtual bool Qi(unsigned id, O **out); V1(u1) virtual void Release(); V4(w) V1(w4) virtual void GetPt(int *p); };
struct Nd { Nd *next, *prev; U *val; };
struct L { Nd *h; void Dtor_00413e60(); };
struct R { int x, y; };
struct Q { V16(qa) V16(qb) V4(qc) V4(qd) V1(qe) virtual bool Find(L *l, R *a, R *b, unsigned id, int n); };
struct C95 { V16(ca) V16(cb) V16(cc) V16(cd) V16(ce) V4(cf) V4(cg) V4(ch) V1(ci) V1(cj) V1(ck) virtual void Conv(int a, int b, int *c, int *d); };
struct Tl { V4(ta) V4(tb) virtual bool Flag(unsigned f); };
struct G8 { V4(ga) V4(gb) virtual Tl *Get(int x, int y, int z, int w); };
extern Q *g_B43D0C;
extern C95 *g_B43CEC;
extern G8 *g_B43D54;
extern int DAT_00ab18f4[4];
extern int DAT_00ab1904[4];
struct S_006C15D0 {
	char pad[0x20];
	unsigned char x1, y1, x2, y2;
	bool F();
};
#pragma code_seg(".text$006C15D0")
bool S_006C15D0::F()
{
    bool ok = true;
    L l;
    l.h = 0;
    GETA(g_B207E4)
	Nd *n = (Nd *)g_B207E4->Alloc(0xc);
    n->next = n;
    n->prev = n;
    l.h = n;
    R mn, mx;
    mn.x = x1;
    mn.y = y1;
    mx.x = x2;
    mx.y = y2;
    g_B43D0C->Find(&l, &mn, &mx, 0xa823821e, -1);
    Nd *head = l.h;
    Nd * c_78 = head->next;
    Nd *e = c_78;
    if (e != head)
    {
        do
        {
            U *u = e->val;
            O *o = 0;
            if (u->Qi(0xe9793a65, &o))
            {
                unsigned kind = o->Kind();
                if (kind == 0x2c520000 || kind == 0x2c530000)
                {
                    int pt[3];
                    u->GetPt(pt);
                    int oa, ob;
                    int * a_4 = &ob;
                    g_B43CEC->Conv(pt[0], pt[2], a_4, &oa);
                    G8 *gm = g_B43D54;
                    ok = false;
                    for (int i = 0; i < 4; i++)
                    {
                        Tl *t = gm->Get(DAT_00ab18f4[i] + ob, DAT_00ab1904[i] + oa, 0x449, 1);
                        if (t && t->Flag(0x200000) == 0)
                        {
                            ok = true;
                        }
                    }
                }
            }
            u->Release();
            if (o)
            {
                o->Release();
            }
            e = e->next;
        }
        while (e != head);
    }
    l.Dtor_00413e60();
    Nd *h = l.h;
    GETA(g_B207E4)
	g_B207E4->Free(h);
    return ok;
}
#pragma code_seg()



