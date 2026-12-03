struct G38L { G38L *next; G38L *prev; void *a; int b, c; void *d; };
void __cdecl G38free(void *p);
#pragma code_seg(".text$006C0FA0")
void __stdcall G38_6C0FA0(G38L **out, G38L *n)
{
    G38L *nx = n->next;
    G38L *pv = n->prev;
    pv->next = nx;
    nx->prev = pv;
    if (n->d) G38free(n->d);
    if (n->a) G38free(n->a);
    G38free(n);
    *out = nx;
}
#pragma code_seg()
