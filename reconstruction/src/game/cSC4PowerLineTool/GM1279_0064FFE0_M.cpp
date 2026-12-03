//@@block 0064FFE0
#define D4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb { virtual void b0(); virtual void b1(); virtual void b2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_008793ec();
extern Sb *DAT_00b207e4;
struct Node { Node *next, *prev; void *val; };
struct LList { Node *h; void F00413e60(); void F00413fe0(); };
#define GETALLOC if (!DAT_00b207e4) { Hold hd; hd.p = 0; Sa *sv = GetSrv_008793ec(); if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &hd); DAT_00b207e4 = hd.p; hd.F00411870(); }
struct Pt17 { int a, b; };
struct V17 { int x, y, z; };
struct Ob17b { virtual void a0(); virtual void a1(); virtual void Release(); };
struct Ob17 { virtual bool QI(unsigned id, Ob17b **out); virtual void a1(); virtual void Release(); D4(b) virtual void b4(); virtual void V8(V17 *v); };
struct G17 { D16(a) virtual void c0(); virtual void c1(); virtual void c2(); virtual void V19(int x, int z, int *p, int *q); D16(d) D4(e) virtual void V40(LList *l, Pt17 *a, Pt17 *b, int c, int d); };
extern G17 *DAT_00b43d0c;
#pragma code_seg(".text$0064FFE0")
bool __cdecl FUN_0064ffe0(int a1, int a2, Ob17b **out)
{
    bool res = false;
    Pt17 k; k.a = a1; k.b = a2;
    LList lst; lst.h = 0;
    GETALLOC
    Node *hn = (Node *)DAT_00b207e4->Alloc(0xc);
    hn->next = hn; hn->prev = hn;
    lst.h = hn;
    lst.F00413e60();
    DAT_00b43d0c->V40(&lst, &k, &k, 0, -1);
    Node *h = lst.h;
    Node *n = h->next;
    *out = 0;
    for (; n != h; n = n->next) {
        Ob17 *o = (Ob17 *)n->val;
        Ob17b *q = 0;
        if (o->QI(0xa8c86142, &q)) {
            V17 m;
            o->V8(&m);
            int p, r;
            DAT_00b43d0c->V19(m.x, m.z, &p, &r);
            if (p == a1 && r == a2) {
                if (*out) (*out)->Release();
                *out = q;
                res = true;
            } else {
                q->Release();
            }
        }
        o->Release();
    }
    lst.F00413fe0();
    return res;
}
#pragma code_seg()




