void *__cdecl FUN_0090cf54(unsigned);
struct G57_007A61E0N_007A61E0 { G57_007A61E0N_007A61E0 *next, *prev; int val; };
struct G57_007A61E0 { char pad[0x9c8]; G57_007A61E0N_007A61E0 **head; void F7a5610(); void W007A61E0(int v); };
#pragma code_seg(".text$007A61E0")
void G57_007A61E0::W007A61E0(int v)
{
    G57_007A61E0N_007A61E0 *h = *head;
    G57_007A61E0N_007A61E0 *n = (G57_007A61E0N_007A61E0*)FUN_0090cf54(12);
    int *pv = &n->val;
    if (pv) *pv = v;
    G57_007A61E0N_007A61E0 *p = h->prev;
    n->prev = p;
    n->next = h;
    p->next = n;
    h->prev = n;
    F7a5610();
}
#pragma code_seg()
