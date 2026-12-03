struct G101R_007E9850 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G101N_007E9850 { G101N_007E9850 *next, *prev; G101R_007E9850 *val; };
void __cdecl G101Del_007E9850(void *p);
struct G101L_007E9850 { G101N_007E9850 *head; void PopFront(); };
#pragma code_seg(".text$007E9850")
void G101L_007E9850::PopFront()
{
    G101N_007E9850 *n = head->next;
    G101N_007E9850 *nx = n->next;
    G101N_007E9850 *pv = n->prev;
    pv->next = nx;
    nx->prev = pv;
    G101R_007E9850 *v = n->val;
    if (v) v->Release();
    G101Del_007E9850(n);
}
#pragma code_seg()
