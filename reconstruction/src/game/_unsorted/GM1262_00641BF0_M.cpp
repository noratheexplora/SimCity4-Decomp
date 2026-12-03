//@@block 00641BF0
void __cdecl G1262Free_00641BF0(void *p);
struct G1262V_00641BF0 { int a; void *p; void F_0063DA30(); };
struct G1262N_00641BF0 { G1262N_00641BF0 *next; G1262N_00641BF0 *prev; G1262V_00641BF0 v; };
struct G1262L_00641BF0 { G1262N_00641BF0 *head; void Clear(); };
#pragma code_seg(".text$00641BF0")
void G1262L_00641BF0::Clear()
{
    G1262N_00641BF0 *cur = head->next;
    while (cur != head)
    {
        G1262N_00641BF0 *t = cur;
        cur = cur->next;
        G1262V_00641BF0 *v = &t->v;
        v->F_0063DA30();
        if (v->p) G1262Free_00641BF0(v->p);
        G1262Free_00641BF0(t);
    }
    head->next = head;
    head->prev = head;
}
#pragma code_seg()





