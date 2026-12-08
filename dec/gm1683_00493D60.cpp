//@@block 00493D60
#define D4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16(a) D4(a##A) D4(a##B) D4(a##C) D4(a##D)
#define D32(a) D16(a##X) D16(a##Y)
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct Sb { virtual void b0(); virtual void b1(); virtual void b2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__fastcall GetSrv_008793ec();
extern Sb *DAT_00b207e4;
struct Node { Node *next, *prev; void *val; };
struct LList { Node *h; short F00413e60(); };
#define GETALLOC if (!DAT_00b207e4) { Hold hd; hd.p = 0; Sa *sv = GetSrv_008793ec(); if (sv) sv->Create(0x3ae4bea3, 0x3ae4beab, &hd); DAT_00b207e4 = hd.p; hd.F00411870(); }
struct Rect16 { int x0, z0, x1, z1; };
struct Pt16 { int a, b; };
struct P16 { D4(a) D4(b) D4(c) virtual void c4(); virtual void c5(); virtual void V14(Rect16 *r); };
struct Ob16 { virtual void a0(); virtual void a1(); virtual void Release(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int V7(int a, int b); D4(b) D4(c) virtual void c4(); virtual void c5(); virtual void c6(); virtual int V19(); };
struct Q16 { D32(q) D4(r) D4(s) virtual void V40(LList *l, Pt16 *a, Pt16 *b, char c, int d); };
struct T16 {
    char pad[0x52];
    Q16 *q;
    bool Fn_00493c80(Ob16 *o, char v);
    void F(P16 *p, int a2, int a3);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00493D60")
void T16::F(P16 *p, int a2, int a3)
{
    Node *h;
    void *c_1871;
    {
        Pt16 lo;
        Q16 *c_1886;
        {
            Node *c_232;
            {
                Rect16 r;
                Ob16 *c_1401;
                Ob16 *c_308;
                Node *c_401;
                {
                    Pt16 *a_385;
                    Node *c_522;
                    Node *c_698;
                    {
                        Pt16 hi;
                        LList c_351;
                        Node *c_10;
                        {
                            Node *c_369;
                            {
                                void *c_417;
                                Ob16 *o;
                                {
                                    LList lst;
                                    Ob16 *c_125;
                                    {
                                        {
                                            lst.h = 0;
                                            GETALLOC
    Node *nd = (Node *)DAT_00b207e4->Alloc(0xc);
                                            nd->next = nd;
                                            nd->prev = nd;
                                            lst.h = nd;
                                            p->V14((&r));
                                            lo.a = r.x0;
                                            lo.b = r.z0;
                                            hi.a = r.x1;
                                            hi.b = r.z1;
                                            Pt16 c_178 = lo;
                                            {
                                                LList c_2075 = lst;
                                                c_351 = c_2075;
                                            }
                                            {
                                                Pt16 * c_1383 = a_385;
                                                Pt16 c_1561 = lo;
                                                a_385 = (&lo);
                                                {
                                                    {
                                                        Q16 * c_1708 = q;
                                                        {
                                                            c_1886 = q;
                                                            LList * a_1995 = (((&lst)));
                                                            unsigned a_2132 = (((-1)));
                                                            (*(Q16 * *)&q)->V40(a_1995, a_385, &hi, 0, a_2132);
                                                        }
                                                    }
                                                }
                                            }
                                            {
                                                Node * c_2052 = h;
                                                h = lst.h;
                                                {
                                                    Node *n;
                                                    n = h->next;
                                                    Node * c_2275 = h;
                                                    if (n != c_2275)
                                                    {
                                                        do
                                                        {
                                                            o = (Ob16 *)n->val;
                                                            if (o->V19())
                                                            {
                                                                Fn_00493c80(o, o->V7(a3, a2));
                                                            }
                                                            o->Release();
                                                            n = n->next;
                                                        }
                                                        while (n != c_2275);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    LList c_1541 = lst;
                                    lst.F00413e60();
                                    {
                                        Node * c_1829 = c_10;
                                        c_10 = lst.h;
                                        GETALLOC
    DAT_00b207e4->Free(c_10);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()


