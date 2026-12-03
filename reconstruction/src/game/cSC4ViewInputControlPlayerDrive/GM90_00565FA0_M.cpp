struct G90T_00565FA0 { virtual void v0(); virtual void AddRef(); };
struct G90N_00565FA0 { G90N_00565FA0 *next; G90N_00565FA0 *prev; G90T_00565FA0 *val; };
void *__cdecl G90Alloc_00565FA0(unsigned n);
struct G90C_00565FA0 { char pad[0x64]; G90N_00565FA0 *head; void Add(G90T_00565FA0 *t); };
#pragma code_seg(".text$00565FA0")
void G90C_00565FA0::Add(G90T_00565FA0 *t)
{
    if (!t) return;
    G90N_00565FA0 *h = head;
    G90N_00565FA0 *n = h->next;
    while (n != h && n->val != t) n = n->next;
    if (n != *(G90N_00565FA0 * volatile *)&head) return;
    t->AddRef();
    G90N_00565FA0 *pos = head;
    G90N_00565FA0 *nn = (G90N_00565FA0 *)G90Alloc_00565FA0(sizeof(G90N_00565FA0));
    if (&nn->val) nn->val = t;
    G90N_00565FA0 *pr = pos->prev;
    nn->next = pos;
    nn->prev = pr;
    pr->next = nn;
    pos->prev = nn;
}
#pragma code_seg()
