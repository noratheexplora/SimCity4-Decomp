//@@block 004F5F20
#define GV(T,a) (*(T*)(a))
void FUN_0090cf63(void *);
struct N845e { N845e *next; N845e *prev; };
struct L845e { N845e *head; void Dtor_005650a0(); };
struct O845e {
    char pad[0x18];
    int f18;
    char pad2[0x24 - 0x1c];
    L845e l24;
    L845e l28;
    bool F_004f5b80();
    bool F_004f5bf0();
};
struct Pool845e { void Free_004f5670(O845e *); };
struct LN845e { LN845e *next; LN845e *prev; O845e *val; };
static __forceinline void ListKill845e(L845e &l)
{
    N845e *p = l.head->next;
    while (p != l.head) {
        N845e *t = p;
        p = p->next;
        FUN_0090cf63(t);
    }
    l.head->next = l.head;
    l.head->prev = l.head;
    if (l.head)
        FUN_0090cf63(l.head);
}
struct Mgr845e {
    char pad[0x1c];
    LN845e *head;
    int count;
    unsigned char flags;
    char p[0x30 - 0x25];
    int f30;
    bool Purge();
};
#pragma code_seg(".text$004F5F20")
bool Mgr845e::Purge()
{
    LN845e *h = head;
    LN845e *n = h->next;
    while (h != n)
    {
        O845e *o = n->val;
        if (flags & 0x10)
        {
            if (o->f18 == 0)
            {
                o->F_004f5b80();
                o->l28.Dtor_005650a0();
                o->l24.Dtor_005650a0();
                ((Pool845e *)0xb098a8)->Free_004f5670(o);
            }
            else
            {
                o->F_004f5bf0();
                n = n->next;
                continue;
            }
        }
        else
        {
            o->F_004f5bf0();
            o->F_004f5b80();
            if (o)
            {
                ListKill845e(o->l28);
                ListKill845e(o->l24);
                ((Pool845e *)0xb098a8)->Free_004f5670(o);
            }
        }
        count--;
        LN845e *nx = n->next;
        LN845e *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        FUN_0090cf63(n);
        n = nx;
    }
    f30 = 0;
    return true;
}
#pragma code_seg()



