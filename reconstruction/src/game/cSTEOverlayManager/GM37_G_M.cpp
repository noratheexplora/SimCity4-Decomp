void *__cdecl RZSTLAlloc(unsigned n);
struct G37S { G37S *next; int val; };
#pragma code_seg(".text$00736440")
void __stdcall G37_736440(G37S **cur, G37S *first, G37S *last, int unused) {
    for (; first != last; first = first->next) {
        G37S *n = (G37S *)RZSTLAlloc(8);
        int *v = &n->val;
        if (v) *v = first->val;
        n->next = 0;
        n->next = *cur;
        *cur = n;
        cur = (G37S **)n;
    }
}
#pragma code_seg()
