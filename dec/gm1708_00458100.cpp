//@@block 00458100
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" unsigned int strlen(const char*);
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(strlen, memcmp)
extern int DAT_00a80810;
char* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
void FUN_009ef059(void (*f)());
void FUN_00a7ad10();
void FUN_00a7ad50();
void FUN_00a7ad30();
struct Std { char* b; char* e; char* c; void FUN_004089b0(Std* o, int p, int n, void* d); };
struct RZS {
    void* vt; Std s; int x;
    void FUN_00408480(const char* t);
    void FUN_00414250();
    __forceinline void init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &DAT_00a80810;
        x = 0;
    }
};
struct VZ { V16 V16 V16 V16 V16 V4 V4 V4 V4 V4 V4 V4 virtual void f70(unsigned char f); };
struct Node { Node* next; Node* prev; RZS v; };
struct It {
    Node* n;
    __forceinline It() {}
    __forceinline It(Node* p) : n(p) {}
    __forceinline It(const It& o) : n(o.n) {}
};
struct Lst { Node* head; It FUN_00457250(It pos, RZS* v); };
extern Lst DAT_00b21474;
extern int DAT_00b21478;
extern int DAT_00b21448;
extern RZS DAT_00b21460;
extern RZS DAT_00b2144c;
extern char* DAT_00b07f08[4];
extern char DAT_00b07efc;
extern char DAT_00b07efd;
extern int DAT_00b07f00;
struct Fw { V4 V1 virtual void f14(unsigned a, unsigned b, void* out); };
Fw* FUN_008793ec();
struct Reg { V1 V1 V1 virtual void fc(RZS* s); V1 V1 virtual char f18(int v, RZS* a, RZS* b, RZS* s); };
struct SP { Reg* p; void FUN_00456a60(); };
__forceinline bool eqs(Std* x, Std* y) {
    char* xb = x->b;
    int n = x->e - xb;
    return n == y->e - y->b && memcmp(xb, y->b, n) == 0;
}
__forceinline bool eqz(RZS* a, const char* t) {
    Std* x = a ? &a->s : 0;
    int n = strlen(t);
    char* xb = x->b;
    return x->e - xb == n && memcmp(xb, t, n) == 0;
}
#pragma code_seg(".text$00458100")
void FUN_00458100(RZS* a1, RZS* a2)
{
    char c;
    SP sp;
    {
        Std tmp;
        {
            int i = 0;
            sp.p = 0;
            {
                Fw* f = FUN_008793ec();
                if (f)
                {
                    f->f14(0x25076b9e, 0xa237613c, &sp.p);
                }
            }
            {
                {
                    RZS s;
                    s.init();
                    if (!(DAT_00b21478 & 1))
                    {
                        DAT_00b21478 |= 1;
                        DAT_00b21474.head = 0;
                        {
                            Node* n = (Node*)FUN_0090cf54(0x1c);
                            Node* *ps_next = &n->next;
                            *ps_next = n;
                            n->prev = n;
                            DAT_00b21474.head = n;
                        }
                        FUN_009ef059(FUN_00a7ad10);
                    }
                    if (!(DAT_00b21478 & 2))
                    {
                        DAT_00b21478 |= 2;
                        DAT_00b21460.FUN_00408480("BEGIN_GROUP");
                        FUN_009ef059(FUN_00a7ad50);
                    }
                    if (!(DAT_00b21478 & 4))
                    {
                        DAT_00b21478 |= 4;
                        DAT_00b2144c.FUN_00408480("END_GROUP");
                        FUN_009ef059(FUN_00a7ad30);
                    }
                    if (eqs(a1 ? &a1->s : 0, &DAT_00b21460.s))
                    {
                        DAT_00b21474.FUN_00457250(It(DAT_00b21474.head), a2);
                        do
                        {
                            if (eqz(a2, DAT_00b07f08[i]))
                            {
                                goto found1;
                            }
                        }
                        while (!(4 <= ++i));
                        goto done1;
                        found1:
                        DAT_00b21448 |= 1 << i;
                        done1:
                        s.vt = &DAT_00a80810;
                        if (s.s.b == 0)
                        {
                            goto out;
                        }
                        else
                        {
                            FUN_0090cf63(s.s.b);
                            sp.FUN_00456a60();
                            return;
                        }
                    }
                    if (eqs(a1 ? &a1->s : 0, &DAT_00b2144c.s))
                    {
                        {
                            RZS* lv = &DAT_00b21474.head->prev->v;
                            RZS* c_498 = a1;
                            void* a_526 = &a1;
                            tmp.FUN_004089b0(lv ? &lv->s : 0, 0, -1, a_526);
                        }
                        do
                        {
                            if (eqz(a2, DAT_00b07f08[i]))
                            {
                                goto found2;
                            }
                        }
                        while (++i < 4);
                        goto done2;
                        found2:
                        DAT_00b21448 &= ~(1 << i);
                        done2:
                        {
                            Node* nd = (*(Node* *)&DAT_00b21474.head)->prev;
                            {
                                Node *al_418 = nd->next;
                                Node* c_558 = nd->prev;
                                c_558->next = al_418;
                                {
                                    Node *al_362 = c_558;
                                    al_418->prev = al_362;
                                }
                            }
                            ((VZ*)&nd->v)->f70(0);
                            FUN_0090cf63(nd);
                        }
                        if (tmp.b)
                        {
                            FUN_0090cf63(tmp.b);
                        }
                        s.vt = &DAT_00a80810;
                        if (s.s.b)
                        {
                            FUN_0090cf63(s.s.b);
                            sp.FUN_00456a60();
                            return;
                        }
                        goto out;
                    }
                    {
                        {
                            unsigned char m = *(unsigned char*)&DAT_00b21448;
                            c = DAT_00b07efc;
                            if ((m & 1) && (!c))
                            {
                                goto fail;
                            }
                            if ((m & 2) && (c))
                            {
                                goto fail;
                            }
                            c = DAT_00b07efd;
                            if ((m & 4) && (!c))
                            {
                                goto fail;
                            }
                            if ((m & 8) && (c))
                            {
                                goto rel;
                            }
                        }
                        if (!sp.p->f18(DAT_00b07f00, a1, a2, &s))
                        {
                            fail:
                            if (s.s.b)
                            {
                                FUN_0090cf63(s.s.b);
                                SP c_534 = sp;
                                sp.FUN_00456a60();
                                return;
                            }
                            s.vt = &DAT_00a80810;
                            goto out;
                        }
                        {
                            RZS* a_542 = &s;
                            sp.p->fc(a_542);
                        }
                    }
                    rel:
                    s.FUN_00414250();
                }
            }
        }
    }
    out:
    sp.FUN_00456a60();
}
#pragma code_seg()
