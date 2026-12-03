void *__cdecl RZSTLAlloc(unsigned n);
struct G37LN { G37LN *next, *prev; int val; };
struct G37Hd { G37LN *h; int pad;
  G37Hd *F(int, int); };
struct G37Tr { char c; G37Tr *parent; G37Tr *left; G37Tr *right; char pad[0x28-16]; };
struct G37TrH { G37Tr *h; int n; G37TrH *C(int, int); };
#pragma code_seg(".text$0072BA10")
G37LN **__stdcall G37_72BA10(G37LN **out, G37LN *pos, int *val) {
    G37LN *n = (G37LN *)RZSTLAlloc(sizeof(G37LN));
    if (&n->val) n->val = *val;
    n->prev = pos->prev; n->next = pos;
    n->prev->next = n; pos->prev = n;
    *out = n;
    return out;
}
#pragma code_seg(".text$0066E320")
G37TrH *G37TrH::C(int, int) {
    h = 0;
    h = (G37Tr *)RZSTLAlloc(0x28);
    n = 0;
    h->c = 0;
    h->parent = 0;
    h->left = h;
    h->right = h;
    return this;
}
#pragma code_seg()
