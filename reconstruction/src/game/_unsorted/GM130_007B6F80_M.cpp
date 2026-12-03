struct G130Z_007B6F80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void D(int x); };
struct G130N_007B6F80 { G130N_007B6F80 *next; G130N_007B6F80 *prev; G130Z_007B6F80 val; };
void __cdecl G130Free_0090CF63(void *p);
struct G130L_007B6F80 {
    int pad;
    G130N_007B6F80 **Erase_007B6F80(G130N_007B6F80 **out, G130N_007B6F80 *first, G130N_007B6F80 *last);
};
#pragma code_seg(".text$007B6F80")
G130N_007B6F80 **G130L_007B6F80::Erase_007B6F80(G130N_007B6F80 **out, G130N_007B6F80 *first, G130N_007B6F80 *last)
{
    while (first != last) {
        G130N_007B6F80 *n = first;
        first = first->next;
        G130N_007B6F80 *a = n->next;
        G130N_007B6F80 *b = n->prev;
        b->next = a;
        a->prev = b;
        n->val.D(0);
        G130Free_0090CF63(n);
    }
    *out = last;
    return out;
}
#pragma code_seg()
