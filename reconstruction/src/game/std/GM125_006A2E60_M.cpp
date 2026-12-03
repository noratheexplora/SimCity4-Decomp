struct G125LN_006A2E60 { G125LN_006A2E60 *next; G125LN_006A2E60 *prev; };
struct G125N_006A2E60 {
    int a, b;
    G125N_006A2E60 *left;
    G125N_006A2E60 *right;
    int key;
    G125LN_006A2E60 *list;
};
void G125Free_006A2E60(void *);
struct G125T_006A2E60 {
    void Erase(G125N_006A2E60 *x);
};
#pragma code_seg(".text$006A2E60")
void G125T_006A2E60::Erase(G125N_006A2E60 *x)
{
    while (x) {
        Erase(x->right);
        G125N_006A2E60 *y = x->left;
        G125LN_006A2E60 *cur = x->list->next;
        while (cur != x->list) {
            G125LN_006A2E60 *t = cur;
            cur = cur->next;
            G125Free_006A2E60(t);
        }
        x->list->next = x->list;
        x->list->prev = x->list;
        if (x->list) G125Free_006A2E60(x->list);
        G125Free_006A2E60(x);
        x = y;
    }
}
#pragma code_seg()
