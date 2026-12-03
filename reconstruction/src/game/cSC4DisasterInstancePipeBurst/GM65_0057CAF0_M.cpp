struct G65N_0057CAF0 { G65N_0057CAF0 *next, *prev; int a; void *data; };
struct G65C_0057CAF0 { G65N_0057CAF0 *head; void Clear(); };
void __cdecl G65D_0090CF63(void *p);
#pragma code_seg(".text$0057CAF0")
void G65C_0057CAF0::Clear()
{
    G65N_0057CAF0 *n = head->next;
    while (n != head) {
        G65N_0057CAF0 *cur = n;
        n = n->next;
        if (cur->data) G65D_0090CF63(cur->data);
        G65D_0090CF63(cur);
    }
    head->next = head;
    head->prev = head;
}
#pragma code_seg()
