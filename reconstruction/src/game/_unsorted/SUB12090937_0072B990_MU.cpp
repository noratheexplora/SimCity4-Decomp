void RZSTLFree_0072B990(void *p);   // 0x0090CF63

struct LNode_0072B990 { LNode_0072B990 *next; LNode_0072B990 *prev; int value; };
struct IterNode_0072B990 { IterNode_0072B990 *next; IterNode_0072B990 *prev; LNode_0072B990 **pos; };   // a registered cursor into the list

struct cTrackedList_0072B990
{
    LNode_0072B990 *head;          // sentinel
    IterNode_0072B990 *cursors;    // sentinel of the cursor list
    int count;
    void Remove(const int &v);
};

#pragma code_seg(".text$0072B990")
void cTrackedList_0072B990::Remove(const int &v)
{
    LNode_0072B990 *h = head;
    LNode_0072B990 *n;
    for (n = h->next; n != head; n = n->next)
    {
        if (n->value == v)
            break;
    }
    if (n != h)
    {
        IterNode_0072B990 *ce = cursors;
        for (IterNode_0072B990 *c = ce->next; c != ce; c = c->next)
        {
            LNode_0072B990 *p = *c->pos;
            if (p == n)
                *c->pos = p->next;
        }
        LNode_0072B990 *nx = n->next;
        LNode_0072B990 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        RZSTLFree_0072B990(n);
        count--;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
