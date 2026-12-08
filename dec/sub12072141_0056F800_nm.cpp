//@@block 0056F800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct Rc { V1 V1 virtual void Release(); };
struct Type { char p[0x10]; int id; };
struct Props { V16 V4 V1 V1 virtual char Has(int); };
struct Auto { V4 V1 virtual Props* GetProps(); V16 V16 V16 V4 V4 V4 V1 virtual Type* GetType(); };
struct Entry { Rc* p; char pad[0x38]; };
struct Node { Node* next; uint key; Rc* v; int pad; Entry* b; Entry* e; };
struct Tbl { int x; Node** b; Node** e; };
struct It { Node* n; Tbl* t; };
struct Hash { void FUN_004b0390(It*); };
int FUN_00568ba0(Rc**, Rc**, Rc**, void*, int);
static __forceinline Node* NextNode(Node* n, Tbl* t) {
    Node* c = n->next;
    if (c) {
        n = c;
    } else {
        uint b = n->key % (uint)(t->e - t->b);
        uint sz = (uint)(t->e - t->b);
        n = 0;
        while (!n && ++b < sz) n = t->b[b];
    }
    return n;
}
struct Mgr {
    char p0[0xa8c]; Hash h1; char p1[0xab4 - 0xa8d]; Hash h2; char p2[0xac8 - 0xab5]; Rc** vb; Rc** ve;
    char FUN_0050c990(Auto*, int);
    void FUN_0056f800(Auto* a, int arg);
};
#pragma code_seg(".text$0056F800")
void Mgr::FUN_0056f800(Auto* a, int arg)
{
    It it;
    Entry* e;
    Rc** ve_;
    Rc* p;
    Node* n;
    Node* old;
    Tbl* t;
    if (a)
    {
        if (a->GetType()->id == 0x4400 || a->GetType()->id == 0x4402)
        {
            h1.FUN_004b0390(&it);
            n = it.n;
            if (n)
            {
                t = it.t;
                do
                {
                    e = n->b;
                    Entry* end = n->e;
                    if (e != end)
                    {
                        do
                        {
                            if ((Auto*)e->p == a)
                            {
                                goto found1;
                            }
                            ++e;
                        }
                        while (end != e);
                    }
                    n = NextNode(n, t);
                }
                while (n);
            }
        }
        if (a->GetProps()->Has(0x4416) || a->GetProps()->Has(0x4411)
            || a->GetProps()->Has(0x440f) || a->GetProps()->Has(0x440a))
        {
            It* a_4 = &it;
            h2.FUN_004b0390(a_4);
            n = it.n;
            if (n)
            {
                t = it.t;
                do
                {
                    if ((Auto*)n->v == a)
                    {
                        goto found2;
                    }
                    {
                        Node* c_226 = *(Node* *)&old;
                        old = n;
                        n = n->next;
                        if (!n)
                        {
                            goto hard;
                        }
                        goto cont;
                    }
                    found1:
                    p = e->p;
                    if (p)
                    {
                        e->p = 0;
                        p->Release();
                    }
                    FUN_0050c990(a, arg);
                    return;
                    hard:
                    cont:
                    {
                        uint b = old->key % (uint)(t->e - t->b);
                        uint sz = (uint)(t->e - t->b);
                        n = 0;
                        while (!n && ++b < sz)
                        {
                            n = t->b[b];
                        }
                    }
                    ;
                }
                while (n);
            }
        }
        if (a->GetProps()->Has(0x4418))
        {
            ve_ = vb;
            Rc** end = ve;
            if (ve_ != end)
            {
                do
                {
                    if ((Auto*)*ve_ == a)
                    {
                        goto found3;
                    }
                    ve_++;
                }
                while (ve_ != end);
            }
        }
    }
    FUN_0050c990(a, arg);
    return;
    found2:
    p = n->v;
    if (p)
    {
        n->v = 0;
        p->Release();
    }
    FUN_0050c990(a, arg);
    return;
    found3:
    p = *ve_;
    if (p)
    {
        *ve_ = 0;
        p->Release();
    }
    if (ve_ + 1 != ve)
    {
        Rc** a_47 = ve_ + 1;
        FUN_00568ba0(a_47, ve, ve_, &arg, 0);
    }
    {
        Rc** q = --ve;
        Rc* r = *q;
        if (r)
        {
            r->Release();
        }
    }
    FUN_0050c990(a, arg);
}
#pragma code_seg()


// submitted: devol-tool; model none (volatile removed by script)
// improves: 0056F800
// cleaner: volatile removed (automatic)
