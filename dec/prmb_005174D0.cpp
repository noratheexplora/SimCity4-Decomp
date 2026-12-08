//@@block 005174D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Aut692 { V4 V4 V4 virtual char Is(int); };
struct LN692 { LN692* next; LN692* prev; Aut692* v; };
struct HN692 { HN692* next; unsigned key; LN692* list; char pad[4]; char m10[12]; char m1c[12]; unsigned bool m28; };
struct It692;
struct HT692 { int pad; HN692** volatile b; HN692** volatile e; int cap; unsigned count; void Begin(It692*); };
struct It692 { HN692* n; HT692* t; };
struct Str692 {
    V4 V1 V1 virtual void W16(int); virtual void W0(int);
    V1 virtual void W32(unsigned); V1 V1
    virtual void WI(unsigned); V4 V1 V1 V1
    virtual char Bad();
};
void FUN_005d99a0(Str692*, void*);
void FUN_005da580(Str692*, void*);
void FUN_005d9fd0(Str692*, int);
struct Mgr692 {
    char pad[0xc];
    void* m0c;
    char pad2[0x18];
    unsigned m28;
    unsigned short m2c;
    unsigned m30;
    unsigned short m34;
    char pad3[0x12];
    HT692 h1;
    HT692 h2;
    int Write(Str692* s);
};
static __forceinline unsigned Sz692(HT692* t) { return t->e - t->b; }
static __forceinline HN692* First692(HT692* t)
{
    HN692** bk = t->b;
    unsigned i = 0;
    if ((unsigned)(t->e - bk) > 0)
    {
        do
        {
            if (bk[i] != 0)
                return bk[i];
            i++;
        } while (i < Sz692(t));
    }
    return 0;
}
static __forceinline HN692* Next692(HN692* cur, HT692* t)
{
    HN692* nx = cur->next;
    if (nx != 0)
        return nx;
    unsigned bk = cur->key % Sz692(t);
    unsigned sz = Sz692(t);
    cur = 0;
    while (++bk < sz)
    {
        cur = t->b[bk];
        if (cur != 0)
            break;
    }
    return cur;
}
#pragma code_seg(".text$005174D0")
int Mgr692::Write(Str692* s)
{
    It692 it;
    unsigned count;
    HN692* n;
    HT692* t;
    LN692* l;
    Aut692 *a;
    HN692 *c_62;
    s->W0(1);
    FUN_005d99a0(s, m0c);
    s->W32(m28);
    s->W16(m2c);
    Str692* c_248 = s;
    c_248->W32(m30);
    s->W16(m34);
    count = 0;
    h1.Begin(&it);
    HN692* c_155 = *(HN692* volatile*)&n;
    while (n != 0)
    {
        if (l != n->list)
        {
            do
            {
                if (!l->v->Is(8))
                {
                    break;
                }
                LN692* c_379 = l;
                l = c_379->next;
            }
            while (l != n->list);
        }
        if (l != n->list)
        {
            count++;
        }
        l = n->list->next;
        n = Next692(n, t);
    }
    n = it.n;
    t = it.t;
    s->WI(count);
    t = &h1;
    n = First692(t);
    if (n != 0)
    {
        do
        {
            unsigned key = n->key;
            unsigned cnt = 0;
            l = n->list->next;
            if (l != n->list)
            {
                do
                {
                    if (!l->v->Is(8))
                    {
                        cnt++;
                    }
                    l = l->next;
                }
                while (l != n->list);
                if (cnt > 0)
                {
                    Str692* c_360 = *(Str692* volatile*)&s;
                    FUN_005d99a0(c_360, (void*)key);
                    s->WI(cnt);
                    l = n->list->next;
                    if (l != n->list)
                    {
                        do
                        {
                            a = l->v;
                            if (!a->Is(8))
                            {
                                FUN_005d99a0(s, a);
                            }
                            l = l->next;
                        }
                        while (l != n->list);
                    }
                }
            }
            n = Next692(n, t);
        }
        while (n != 0);
    }
    s->WI(h2.count);
    t = &h2;
    n = First692(t);
    while (n != 0)
    {
        FUN_005d99a0(s, (void*)n->key);
        {
            LN692* h = n->list;
            LN692* q = h->next;
            unsigned c2 = 0;
            if (q != h)
            {
                do
                {
                    q = q->next;
                    c2++;
                }
                while (q != h);
            }
            s->WI(c2);
        }
        l = n->list->next;
        if (l != n->list)
        {
            do
            {
                FUN_005d99a0(s, l->v);
                l = (l->next);
            }
            while (l != n->list);
        }
        void* a_527 = n->m10;
        FUN_005da580(s, a_527);
        FUN_005da580(s, n->m1c);
        FUN_005d9fd0(s, n->m28);
        c_62 = n;
        n = Next692(c_62, t);
    }
    return !s->Bad();
}
#pragma code_seg()
