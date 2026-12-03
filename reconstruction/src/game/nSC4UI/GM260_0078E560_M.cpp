void *__cdecl G260_Alloc_0090CF54_0078E560(unsigned n);
struct N0078E560_0078E560 { char color; N0078E560_0078E560 *parent, *left, *right; int val[1]; };
struct T0078E560_0078E560 { N0078E560_0078E560 *Copy(N0078E560_0078E560 *x, N0078E560_0078E560 *p); };
#pragma code_seg(".text$0078E560")
N0078E560_0078E560 *T0078E560_0078E560::Copy(N0078E560_0078E560 *x, N0078E560_0078E560 *p)
{
    char *raw = (char *)G260_Alloc_0090CF54_0078E560(20);
    int *pv = (int *)(raw + 0x10);
    if (pv) {
        pv[0] = x->val[0];
    }
    N0078E560_0078E560 *top = (N0078E560_0078E560 *)raw;
    top->color = x->color;
    top->left = 0;
    top->right = 0;
    top->parent = p;
    if (x->right) top->right = Copy(x->right, top);
    p = top;
    x = x->left;
    while (x) {
        char *raw2 = (char *)G260_Alloc_0090CF54_0078E560(20);
        int *pv2 = (int *)(raw2 + 0x10);
        if (pv2) {
        pv2[0] = x->val[0];
        }
        N0078E560_0078E560 *y = (N0078E560_0078E560 *)raw2;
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
