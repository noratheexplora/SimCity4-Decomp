//@@block 004DF0A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1
#define V16 V4 V1  V4
#define V64 V16 V16 V16 V16
extern int DAT_00a80810;
extern char* DAT_00b097e0;
extern char* DAT_00b097e4;
char* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Std {
    char* b; char* e; char* c;
    void FUN_00408420(char* a, char* z, void* d);
    void FUN_00408a70(char* a, char* z, void* d);
};
struct RZS {
    void* vt; Std s; W_prmw<int> x;
    RZS* FUN_00578390();
    void FUN_00408be0(RZS* o, int p, int n);
    void FUN_00408b90(Std* o);
    void FUN_00424380(RZS* o);
    void FUN_00414250();
    __forceinline void init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &DAT_00a80810;
        x = 0;
    }
    __forceinline void kill() {
        char* p = s.b;
        vt = &DAT_00a80810;
        if (p) FUN_0090cf63(p);
    }
};
struct VZ { V16 V4 V4 V4 virtual void f70(int f); };
struct Node { Node* next; Node* prev; RZS v; };
struct Lst { Node* h; void FUN_0043aba0(); };
struct Dir {
    char m[30];
    void FUN_0091bd31(RZS* s, int a, int b, int c);
    void FUN_0091bcad(RZS* s, int a);
    void FUN_0091bcd7(RZS* s, int a);
    char FUN_0091b9c7(Lst* l);
    void FUN_0091b2f7();
};
Std* FUN_0041e270(Std* r, Std* a, char* b);
Std* FUN_00408ae0(Std* r, Std* a, Std* b);
char FUN_0091b312(RZS* a);
char FUN_0091a847(RZS* a, RZS* b);
char FUN_0091a93d(RZS* a, RZS* b, int c);
char FUN_0091a1a6(RZS* a);
struct G { bool FUN_004df0a0(RZS* a1, RZS* a2, RZS* a3); };
#pragma code_seg(".text$004DF0A0")
bool G::FUN_004df0a0(RZS* a1, RZS* a2, RZS* a3)
{
    char *c_283;
    char *c_15;
    char d;
    RZS b, a, t4c, t60;
    Std t1c, t40;
    {
        Std* r = FUN_0041e270(&t40, a1 ? &a1->s : 0, DAT_00b097e0);
        char* c_505 = *(char* volatile*)&t1c.b;
        t1c.e = 0;
        t1c.FUN_00408420(c_15, r->e, &d);
        c_15 = r->b;
        t1c.b = 0;
        char* *ps_c = &t1c.c;
        *ps_c = 0;
        if (&t1c != &a2->s)
        {
            a2->s.FUN_00408a70(t1c.b, t1c.e, &d);
        }
        c_283 = t1c.b;
        if (c_283 != 0)
        {
            FUN_0090cf63(c_283);
        }
        if (t40.b)
        {
            FUN_0090cf63(t40.b);
        }
        t1c.e = 0;
        r = FUN_0041e270(&t40, a1 ? &a1->s : 0, DAT_00b097e4);
        ((c_283)) = 0;
        t1c.FUN_00408420(c_15, r->e, &d);
        t1c.c = 0;
    }
    if (!(&t1c == &a3->s))
    {
        a3->s.FUN_00408a70(((t1c.b)), t1c.e, &d);
    }
    if (!(!a1))
    {
        FUN_0090cf63(((t1c.b)));
    }
    a1 = (RZS*)(((t1c.b)));
    char* c_136 = t40.b;
    if (c_136)
    {
        FUN_0090cf63(c_136);
    }
    {
        Dir dir;
        {
            Lst l;
            if (FUN_0091b312(a3))
            {
                l.h = 0;
                Node* n = (Node*)FUN_0090cf54(0x1c);
                n->next = n;
                n->prev = n;
                l.h = n;
                a.init();
                b.init();
                RZS* a_114 = &a;
                if (FUN_0091a847(a3, a_114) && FUN_0091a93d(a3, &b, 1))
                {
                    dir.FUN_0091bd31(t4c.FUN_00578390(), 0, 0, 0);
                    t4c.kill();
                    dir.FUN_0091bcad(&a, 0);
                    dir.FUN_0091bcd7(&b, 0);
                    if (dir.FUN_0091b9c7(&l) && l.h->next != l.h)
                    {
                        t60.FUN_00408be0((RZS*)((char*)l.h->prev + 8), 0, -1);
                        t4c.FUN_00408b90(FUN_00408ae0(&t40, &a.s, &t60.s));
                        a2->FUN_00424380(&t4c);
                        char* fr = c_136;
                        while (1)
                        {
                            if (fr)
                            {
                                {
                                    char* c_182 = *(char* volatile*)&fr;
                                    FUN_0090cf63(c_182);
                                }
                            }
                            Node* c_446 = l.h;
                            Node* h = c_446;
                            Node* p = h->next;
                            unsigned cnt = 0;
                            a2 = (RZS*)(h->next);
                            RZS* volatile v = (RZS*)((char*)a2 + 8);
                            if (p == h)
                            {
                                break;
                            }
                            do
                            {
                                p = p->next;
                                cnt++;
                            }
                            while (p != h);
                            if (cnt > 1)
                            {
                                t4c.FUN_00408b90(FUN_00408ae0(&t40, &a.s, v ? &v->s : 0));
                            }
                            else
                            {
                                break;
                            }
                            if (c_136)
                            {
                                FUN_0090cf63(c_136);
                            }
                            FUN_0091a1a6(&t4c);
                            Node* e = c_446->next;
                            e->prev->next = e->next;
                            e->next->prev = e->prev;
                            ((VZ*)&e->v)->f70(0);
                            FUN_0090cf63(e);
                            fr = t4c.s.b;
                            (t4c.vt) = &DAT_00a80810;
                        }
                        t4c.FUN_00414250();
                        t60.FUN_00414250();
                    }
                    dir.FUN_0091b2f7();
                }
                b.kill();
                a.kill();
                l.FUN_0043aba0();
                if (l.h != 0)
                {
                    FUN_0090cf63(l.h);
                }
            }
        }
    }
    return 1;
}
#pragma code_seg()











