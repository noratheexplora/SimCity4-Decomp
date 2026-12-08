//@@block 0057E870
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
typedef unsigned int uint;
void* FUN_0090cf54(uint);
struct Ref { V1 virtual void f1(); virtual void f2(); };
struct Stream { V4 V1 V1 V1 virtual void f7(unsigned short*); virtual void f8(void*); virtual void f9(void*); V4 V4 virtual char f18(); };
struct Leader { int a, b, c, d; Ref* p; Leader() : p(0) {} ~Leader() { if (p) p->f2(); } };
struct LNode { LNode* next; LNode* prev; Leader v; };
struct List { LNode* head; void FUN_0057df50(uint, Leader*); };
void FUN_005da1c0(Stream*, void*);
char FUN_005d9730(Stream*, uint, void*, int);
struct Riot {
    char _0[0x10]; List m10; char _14[8]; int m1c; char _20[4]; char m24[0x18]; int m3c;
    bool Read(Stream* s);
};
#pragma code_seg(".text$0057E870")
bool Riot::Read(Stream* s)
{
    unsigned short ver;
    List* l = &m10;
    s->f7(&ver);
    if (ver != 2)
        return false;
    s->f9(&m1c);
    FUN_005da1c0(s, m24);
    s->f9(&m3c);
    uint count;
    s->f9(&count);
    {
        Leader t;
        l->FUN_0057df50(count, &t);
    }
    for (uint i = 0; i < count; i++) {
        Leader u;
        FUN_005d9730(s, 0xa9b40f05, &u.a, 0);
        s->f8(&u.b);
        s->f8(&u.c);
        s->f8(&u.d);
        Ref* p = 0;
        FUN_005d9730(s, 0xa821ef94, &p, 0);
        Ref* np = p;
        if (np != u.p) {
            Ref* old = u.p;
            if (np)
                np->f1();
            u.p = np;
            if (old)
                old->f2();
        }
        LNode* h = l->head;
        LNode* n = (LNode*)FUN_0090cf54(0x1c);
        Leader* dv = &n->v;
        if (dv) {
            dv->a = u.a;
            dv->b = u.b;
            dv->c = u.c;
            dv->d = u.d;
            dv->p = u.p;
            Ref* q = u.p;
            if (q)
                q->f1();
        }
        LNode* pr = h->prev;
        n->next = h;
        n->prev = pr;
        pr->next = n;
        h->prev = n;
    }
    return !s->f18();
}
#pragma code_seg()






// submitted: exp-d; model claude-opus-5-5
// improves: 0057E870
