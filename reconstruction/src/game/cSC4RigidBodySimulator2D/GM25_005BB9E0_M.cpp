struct G25O { char pad[0x76]; char f76; char p77; int f78; };
struct G25N { G25N *next, *prev; G25O *a, *b; };
void __cdecl G25Free_005BB9E0(void *);
struct G25T { char pad[0xc]; G25N *head; void F5BB6A0(G25O *); void F(G25O *o); };
#pragma code_seg(".text$005BB9E0")
void G25T::F(G25O *o)
{
    G25N *end = head;
    G25N *n = end->next;
    while (n != end) {
        if (n->a == o || n->b == o) {
            G25N *nx = n->next;
            G25N *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            G25Free_005BB9E0(n);
            n = nx;
        } else
            n = n->next;
    }
    if (o->f78 != 0)
        F5BB6A0(o);
    o->f76 = 0;
}
#pragma code_seg()
