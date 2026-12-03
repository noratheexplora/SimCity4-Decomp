struct G126L_006A2ED0 { G126L_006A2ED0 *next; G126L_006A2ED0 *prev; };
struct G126N_006A2ED0 { int color; G126N_006A2ED0 *parent; G126N_006A2ED0 *left; G126N_006A2ED0 *right; unsigned key; G126L_006A2ED0 *list; };
void G126F_0090cf63(void *p);
struct G126T_006A2ED0 {
  void Erase_006A2ED0(G126N_006A2ED0 *x);
};
#pragma code_seg(".text$006A2ED0")
void G126T_006A2ED0::Erase_006A2ED0(G126N_006A2ED0 *x)
{
    while (x) {
        Erase_006A2ED0(x->right);
        G126N_006A2ED0 *y = x->left;
        G126L_006A2ED0 *cur = x->list->next;
        while (cur != x->list) {
            G126L_006A2ED0 *tmp = cur;
            cur = cur->next;
            G126F_0090cf63(tmp);
        }
        x->list->next = x->list;
        x->list->prev = x->list;
        if (x->list) G126F_0090cf63(x->list);
        G126F_0090cf63(x);
        x = y;
    }
}
#pragma code_seg()
