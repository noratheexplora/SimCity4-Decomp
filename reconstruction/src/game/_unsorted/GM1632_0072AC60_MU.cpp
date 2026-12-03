//@@block 0072AC60
struct N_0072AC60_0072AC60 { int color; N_0072AC60_0072AC60 *parent; N_0072AC60_0072AC60 *left; N_0072AC60_0072AC60 *right; int a; int b; };
struct K_0072AC60_0072AC60 { int a, b; };
struct T_0072AC60_0072AC60 {
    N_0072AC60_0072AC60 *head;
    N_0072AC60_0072AC60 *F(const K_0072AC60_0072AC60 *k);
};
#pragma code_seg(".text$0072AC60")
N_0072AC60_0072AC60 *T_0072AC60_0072AC60::F(const K_0072AC60_0072AC60 *k)
{
    N_0072AC60_0072AC60 *y = head;
    N_0072AC60_0072AC60 *x = head->parent;
    while (x) {
        bool lt = (x->a == k->a) ? (x->b < k->b) : (x->a < k->a);
        if (!lt) { y = x; x = x->left; }
        else x = x->right;
    }
    if (y != head) {
        bool l2 = (k->a == y->a) ? (k->b < y->b) : (k->a < y->a);
        if (!l2) return y;
    }
    return head;
}
#pragma code_seg()


