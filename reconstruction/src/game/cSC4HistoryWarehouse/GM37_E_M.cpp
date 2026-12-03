void *__cdecl RZSTLAlloc(unsigned n);
struct G37Sub { int a, b; void Cp(const G37Sub *s); };
struct G37Pair { int key; G37Sub sub; };
struct G37N5 { G37N5 *next, *prev; int key; G37Sub sub; };
struct G37L5 { G37N5 *h; void Ins(const G37Pair *p); };
#pragma code_seg(".text$004766B0")
void G37L5::Ins(const G37Pair *p) {
    G37N5 *pos = h;
    G37N5 *n = (G37N5 *)RZSTLAlloc(0x14);
    int *k = &n->key;
    if (k) { *k = p->key; ((G37Sub *)(k + 1))->Cp(&p->sub); }
    G37N5 *pr = pos->prev; n->next = pos; n->prev = pr;
    pr->next = n; pos->prev = n;
}
#pragma code_seg()
