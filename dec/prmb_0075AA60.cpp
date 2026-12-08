//@@block 0075AA60
struct LNode { LNode *next; LNode *prev; unsigned lo; unsigned hi; };
struct LIt { LNode *n; int _pad_prm[2]; };
struct LList { LNode *head; void insert_range(LIt, LNode *, LNode *, void *); };
struct Pair { unsigned first; LList second; };
struct PNode { PNode *next; PNode *prev; Pair val; };
struct Range { unsigned lo; unsigned hi; int _pad_prm[2]; };
extern unsigned DAT_00b4c744;
void *__cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
void __fastcall FUN_00758b10(Pair *, Range *);
#pragma code_seg(".text$0075AA60")
void __stdcall FUN_0075aa60(PNode **list, unsigned key, int lo, int hi)
{
    Range r;
    unsigned a = lo - 1;
    int b = hi + 1;
    LList *l;
    r.lo = a;
    r.hi = b;
    if (a < 0)
    {
        r.lo = 0;
    }
    if (b > DAT_00b4c744)
    {
        r.hi = DAT_00b4c744;
    }
    PNode *head = *list;
    PNode *n;
    Range r_s1;
    for (n = head->next; n != head; n = n->next)
    {
        if (n->val.first > key)
        {
            break;
        }
        {
            if ((&n->val)->first == key)
            {
                FUN_00758b10((&n->val), &r_s1);
                return;
            }
        }
    }
    LNode *t = (LNode *)FUN_0090cf54(0x10);
    LNode * c_11 = t->next;
    t->next = t;
    t->prev = t;
    PNode *nn = (PNode *)FUN_0090cf54(0x10);
    Pair *pv = &nn->val;
    nn->next = n;
    if (pv)
    {
        pv->first = r_s1.lo;
        l = &pv->second;
        l->head = 0;
        LNode *h = (LNode *)FUN_0090cf54(0x10);
        h->next = h;
        LNode * c_3 = *(LNode * volatile*)&h->prev;
        h->prev = h;
        l->head = h;
        {
            LIt it;
            it.n = h->next;
            LNode * c_4 = it.n;
            LNode * a_587 = t->next;
            l->insert_range(it, a_587, t, &key);
        }
    }
    nn->prev = n->prev;
    nn->prev->next = nn;
    LNode *x;
    x = t->next;
    while (x != t)
    {
        LNode *y = x;
        x = x->next;
        FUN_0090cf63(y);
    }
    t->next = t;
    n->prev = nn;
    LNode * c_536 = *(LNode * volatile*)&t->next;
    t->prev = t;
    FUN_0090cf63(t);
    pv->first = key;
    LNode *hd = pv->second.head;
    LNode *rn = (LNode *)FUN_0090cf54(0x10);
    Range *rv = (Range *)&rn->lo;
    if (rv)
    {
        rv->lo = r_s1.lo;
        rv->hi = r_s1.hi;
    }
    LNode *hp = hd->prev;
    rn->next = hd;
    rn->prev = hp;
    hp->next = rn;
    hd->prev = rn;
}
#pragma code_seg()
