//@@block 005D17C0
struct G136N_005D17C0_005D17C0 { int color; G136N_005D17C0_005D17C0* parent; G136N_005D17C0_005D17C0* left; G136N_005D17C0_005D17C0* right; };
struct G136It_005D17C0_005D17C0 {
    G136N_005D17C0_005D17C0* node;
    G136It_005D17C0_005D17C0& Inc();
};
__forceinline G136N_005D17C0_005D17C0 *IncN_005D17C0_005D17C0(G136N_005D17C0_005D17C0 *x)
{
    if (x->right != 0) {
        x = x->right;
        while (x->left != 0) x = x->left;
    } else {
        G136N_005D17C0_005D17C0 *y = x->parent;
        while (x == y->right) {
            x = y;
            y = y->parent;
        }
        if (x->right != y) x = y;
    }
    return x;
}
#pragma code_seg(".text$005D17C0")
G136It_005D17C0_005D17C0& G136It_005D17C0_005D17C0::Inc()
{
    node = IncN_005D17C0_005D17C0(node);
    return *this;
}
#pragma code_seg()
