struct G219N_0064DA00 { G219N_0064DA00 *next, *prev; };
struct G219Y_0064DA00 { int z; void D_004638b0(); };
struct G219E_0064DA00 { void *p; G219N_0064DA00 *head; int pad0[3]; G219Y_0064DA00 y1; int pad1[2]; G219Y_0064DA00 y2; int pad2[2]; };
struct G219O_0064DA00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void V20(int *a, G219O_0064DA00 **b);
};
void __cdecl G219c_0090CF63(void *p);
G219E_0064DA00 * __cdecl G219cp_0064D3D0(G219E_0064DA00 *first, G219E_0064DA00 *last, G219E_0064DA00 *dst, G219O_0064DA00 **t, int z);
struct G219W_0064DA00 {
    char pad[0xac];
    G219E_0064DA00 *first;
    G219E_0064DA00 *last;
    void Break_0064A560(G219E_0064DA00 *e, int d);
    void F(G219O_0064DA00 *o, int d);
};
#pragma code_seg(".text$0064DA00")
void G219W_0064DA00::F(G219O_0064DA00 *o, int d)
{
    G219O_0064DA00 *q = *(G219O_0064DA00 * volatile *)&o;
    if (q) {
        int L;
        q->V20(&L, &o);
        G219E_0064DA00 *e = first;
        G219E_0064DA00 *end = last;
        if (e != end) {
            do {
                if (e->p == q) goto found;
                e++;
            } while (e != end);
            return;
            found:
            Break_0064A560(e, d);
            G219E_0064DA00 *l = last;
            if (e + 1 != l)
                G219cp_0064D3D0(e + 1, l, e, &o, 0);
            last--;
            G219E_0064DA00 *x = last;
            x->y2.D_004638b0();
            x->y1.D_004638b0();
            G219N_0064DA00 *n = x->head->next;
            while (n != x->head) {
                G219N_0064DA00 *c = n;
                n = n->next;
                G219c_0090CF63(c);
            }
            x->head->next = x->head;
            x->head->prev = x->head;
            if (x->head) G219c_0090CF63(x->head);
        }
    }
}
#pragma code_seg()



