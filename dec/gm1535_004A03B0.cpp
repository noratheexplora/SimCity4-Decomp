//@@block 004A03B0
struct Node { Node* next; int val; };
struct Vec { unsigned* b; unsigned* e; unsigned* c; void FUN_0051ca60(unsigned*, unsigned*, unsigned*, int, int); };
struct DIt { Node* cur; Node* first; Node* last; Node** node; };
struct Deq { Node* cur; Node* first; Node* last; Node** node; void FUN_0049fa10(Node*); };
unsigned* FUN_004696c0(unsigned*, unsigned*, unsigned*, unsigned*);
struct HS {
  unsigned m_n; int m_size; Vec v_; char p0[0xa]; Deq d_; char p1[0x18]; DIt f48;
  char FUN_004a01c0(); char FUN_004a0290();
  char FUN_004a03b0(unsigned v);
};
#pragma code_seg(".text$004A03B0")
char HS::FUN_004a03b0(unsigned v)
{
    Vec* vv;
    Deq* d;
    unsigned *c_462;
    Node *head;
    struct { Node* volatile next; volatile unsigned val; } tmp;
    struct { Node* cur; Node* volatile first; Node* volatile last; Node** volatile node; } it;
    {
        Node* p;
        unsigned val;
        if (m_n < 0x11)
        {
            unsigned* e = v_.e;
            vv = &v_;
            if (FUN_004696c0(v_.b, e, &v, &v) != e)
            {
                goto fail;
            }
            {
                unsigned* q = vv->e;
                c_462 = vv->c;
                if (q != c_462)
                {
                    if (q)
                    {
                        *q = v;
                    }
                    vv->e++;
                    unsigned* c_24 = *(unsigned* volatile*)&vv->e;
                }
                else
                {
                    vv->FUN_0051ca60(q, &v, &v, 1, 1);
                }
            }
            if (++m_n < 0x11)
            {
                goto ok;
            }
            return FUN_004a01c0();
        }
        val = v;
        v = val % m_n;
        head = ((Node**)v_.b)[v];
        p = head;
        if (p)
        {
            do
            {
                if (p->val == val)
                {
                    goto fail;
                    continue;
                }
                p = p->next;
            }
            while (p);
        }
        d = &d_;
        it.cur = d->cur;
        it.node = d->node;
        it.first = d->first;
        it.last = d->last;
        tmp.next = head;
        tmp.val = val;
        if (it.cur == f48.cur)
        {
            {
                Node* c_440 = d->first;
                if (c_440 != d->cur)
                {
                    if (p)
                    {
                        p->val = val;
                        p->next = head;
                    }
                    d->cur--;
                    p = d->cur - 1;
                }
                else
                {
                    d->FUN_0049fa10((Node*)&tmp);
                }
                f48.first = c_440;
                ((Node**)v_.b)[v] = d->cur;
                *(&f48.cur) = d->cur;
            }
            f48.last = d->last;
            Node** volatile c_24 = f48.node;
            Node** c_159 = *(Node** volatile*)&d->node;
            f48.node = c_159;
        }
        else
        {
            if (f48.first == f48.cur)
            {
                f48.node--;
                f48.first = *f48.node;
                f48.cur = f48.last = (Node*)((char*)f48.first + 0x80);
            }
            f48.cur--;
            p = f48.cur;
            Node* c_44 = *(Node* volatile*)&head;
            p->next = c_44;
            unsigned* c_221 = *(unsigned* volatile*)&v_.b;
            p->val = val;
            ((Node**)c_221)[v] = f48.cur;
        }
    }
    if (++m_size <= m_n)
    {
        ok:
        return 1;
    }
    else
    {
        return FUN_004a0290();
        fail:
        return 0;
    }
}
#pragma code_seg()




