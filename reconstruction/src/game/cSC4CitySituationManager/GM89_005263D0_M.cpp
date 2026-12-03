struct G89A2_I_005263D0 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G89A2_N_005263D0 { G89A2_N_005263D0 *next; G89A2_N_005263D0 *prev; G89A2_I_005263D0 *a; G89A2_I_005263D0 *b; void *c; };
struct G89A2_G_005263D0 { void F0046efb0(void *, int); };
struct G89A2_L_005263D0 { G89A2_N_005263D0 *head; void F00525ec0(); };
struct G89A2_D_005263D0 {
    char pad[0xa04];
    G89A2_L_005263D0 list;
    char pad2[0xa2c - 0xa08];
    G89A2_G_005263D0 *g;
    void Clear();
};
#pragma code_seg(".text$005263D0")
void G89A2_D_005263D0::Clear()
{
    G89A2_N_005263D0 *h = list.head;
    G89A2_N_005263D0 *n = h->next;
    while (n != h) {
        G89A2_I_005263D0 *a = n->a;
        if (a != 0) {
            n->a = 0;
            a->Release();
        }
        if (g != 0 && n->c != 0)
            g->F0046efb0(n->c, 0);
        G89A2_I_005263D0 *b = n->b;
        if (b != 0) {
            n->b = 0;
            b->Release();
        }
        n->c = 0;
        n = n->next;
    }
    list.F00525ec0();
}
#pragma code_seg()
