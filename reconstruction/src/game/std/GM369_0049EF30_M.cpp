struct Ob369q_0049EF30 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct Nd369q_0049EF30 { Nd369q_0049EF30 *next; Nd369q_0049EF30 *prev; Ob369q_0049EF30 *o; };
struct Ls369q_0049EF30 { Nd369q_0049EF30 *head; void F413E60(); };
#pragma code_seg(".text$0049EF30")
void __stdcall G369_49EF30(Ls369q_0049EF30 *l)
{
    Nd369q_0049EF30 *h = l->head;
    for (Nd369q_0049EF30 *n = h->next; n != h; n = n->next)
        n->o->v2();
    l->F413E60();
}
#pragma code_seg()
