void __cdecl RZSTLFree(void *p);
void operator delete(void *);
struct G37LN6 { G37LN6 *next, *prev; void *p; };
struct G37C6 { char pad[0x28]; G37LN6 *head; bool Clr(); };
#pragma code_seg(".text$004F5AB0")
bool G37C6::Clr() {
    G37LN6 *h = head;
    for (G37LN6 *n = h->next; n != h; ) {
        if (n->p) operator delete(n->p);
        G37LN6 *nx = n->next;
        G37LN6 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        RZSTLFree(n);
        n = nx;
    }
    return true;
}
#pragma code_seg()
