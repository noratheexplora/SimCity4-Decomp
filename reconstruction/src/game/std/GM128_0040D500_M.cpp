struct G128N_0040D500 { char color; G128N_0040D500 *parent; G128N_0040D500 *left; G128N_0040D500 *right; int key; };
#pragma code_seg(".text$0040D500")
G128N_0040D500 *G128_0040D500(G128N_0040D500 *n)
{
    if (n->color == 0 && n->parent->parent == n) return n->right;
    G128N_0040D500 *y = n->left;
    if (y) {
        while (y->right) y = y->right;
        return y;
    }
    G128N_0040D500 *p = n->parent;
    while (n == p->left) { n = p; p = p->parent; }
    return p;
}
#pragma code_seg()
