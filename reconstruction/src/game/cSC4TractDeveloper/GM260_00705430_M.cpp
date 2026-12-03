void *__cdecl G260_Alloc_0090CF54_00705430(unsigned n);
struct N00705430_00705430 { char color; N00705430_00705430 *parent, *left, *right; int val[1]; };
struct T00705430_00705430 { N00705430_00705430 *Copy(N00705430_00705430 *x, N00705430_00705430 *p); };
#pragma code_seg(".text$00705430")
N00705430_00705430 *T00705430_00705430::Copy(N00705430_00705430 *x, N00705430_00705430 *p)
{
    char *raw = (char *)G260_Alloc_0090CF54_00705430(20);
    int *pv = (int *)(raw + 0x10);
    if (pv) {
        pv[0] = x->val[0];
    }
    N00705430_00705430 *top = (N00705430_00705430 *)raw;
    top->color = x->color;
    top->left = 0;
    top->right = 0;
    top->parent = p;
    if (x->right) top->right = Copy(x->right, top);
    p = top;
    x = x->left;
    while (x) {
        char *raw2 = (char *)G260_Alloc_0090CF54_00705430(20);
        int *pv2 = (int *)(raw2 + 0x10);
        if (pv2) {
        pv2[0] = x->val[0];
        }
        N00705430_00705430 *y = (N00705430_00705430 *)raw2;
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
