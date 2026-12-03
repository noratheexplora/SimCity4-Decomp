struct G162N_0046D2B0 { int c; G162N_0046D2B0 *parent; G162N_0046D2B0 *left; G162N_0046D2B0 *right; int pad; int val; };
struct G162X_0046D2B0 {
    char pad[0x48]; G162N_0046D2B0 *head;
    void Do_0046c8b0(void *v);
    void F();
};
#pragma code_seg(".text$0046D2B0")
void G162X_0046D2B0::F()
{
    G162N_0046D2B0 *h = head;
    G162N_0046D2B0 *n = h->left;
    while (n != h) {
        Do_0046c8b0(&n->val);
        G162N_0046D2B0 *x = n;
        if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
        } else {
            G162N_0046D2B0 *y = x->parent;
            while (x == y->right) { x = y; y = y->parent; }
            if (x->right != y) x = y;
        }
        n = x;
    }
}
#pragma code_seg()
