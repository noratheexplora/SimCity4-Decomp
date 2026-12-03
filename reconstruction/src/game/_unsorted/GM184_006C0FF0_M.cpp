void __cdecl FUN_0090cf63(void *p);
struct G184N_006C0FF0 { G184N_006C0FF0 *next; int pad[1]; void *a; int pad2[2]; void *b; };
struct G184L_006C0FF0 { G184N_006C0FF0 *head; void Clear(); };
#pragma code_seg(".text$006C0FF0")
void G184L_006C0FF0::Clear()
{
    G184N_006C0FF0 *p = head->next;
    if (p != head) {
        G184N_006C0FF0 *c;
        do {
            c = p;
            p = p->next;
            if (c->b) FUN_0090cf63(c->b);
            if (c->a) FUN_0090cf63(c->a);
            FUN_0090cf63(c);
        } while (p != head);
    }
    head->next = head;
    ((G184N_006C0FF0**)head)[1] = head;
}
#pragma code_seg()
