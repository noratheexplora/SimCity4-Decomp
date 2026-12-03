void *__cdecl G176_Alloc_0090CF54(unsigned n);
struct G176_N_00418E00 { char color; G176_N_00418E00 *parent, *left, *right; int val; };
struct G176_T_00418E00 {
    G176_N_00418E00 *Copy(G176_N_00418E00 *x, G176_N_00418E00 *p);
};
#pragma code_seg(".text$00418E00")
G176_N_00418E00 *G176_T_00418E00::Copy(G176_N_00418E00 *x, G176_N_00418E00 *p)
{
    char *raw = (char *)G176_Alloc_0090CF54(0x14);
    int *pv = (int *)(raw + 0x10);
    if (pv) *pv = x->val;
    G176_N_00418E00 *top = (G176_N_00418E00 *)raw;
    top->color = x->color;
    top->left = 0;
    top->right = 0;
    top->parent = p;
    if (x->right) top->right = Copy(x->right, top);
    p = top;
    x = x->left;
    while (x) {
        char *raw2 = (char *)G176_Alloc_0090CF54(0x14);
        int *pv2 = (int *)(raw2 + 0x10);
        if (pv2) *pv2 = x->val;
        G176_N_00418E00 *y = (G176_N_00418E00 *)raw2;
        y->color = x->color;
        y->left = 0;
        y->right = 0;
        p->left = y;
        y->parent = p;
        if (x->right) y->right = Copy(x->right, y);
        p = y;
        x = x->left;
    }
    return top;
}
#pragma code_seg()
