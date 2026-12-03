void __cdecl FUN_0090cf63(void *p);
struct G184N_007C7020 { G184N_007C7020 *next; int pad[8]; void *a; int pad2[2]; void *b; };
struct G184L_007C7020 { G184N_007C7020 *head; void Clear(); };
#pragma code_seg(".text$007C7020")
void G184L_007C7020::Clear()
{
    G184N_007C7020 *p = head->next;
    if (p != head) {
        G184N_007C7020 *c;
        do {
            c = p;
            p = p->next;
            if (c->b) FUN_0090cf63(c->b);
            if (c->a) FUN_0090cf63(c->a);
            FUN_0090cf63(c);
        } while (p != head);
    }
    head->next = head;
    ((G184N_007C7020**)head)[1] = head;
}
#pragma code_seg()
