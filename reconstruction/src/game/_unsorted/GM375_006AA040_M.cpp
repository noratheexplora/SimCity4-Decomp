struct N_006AA040 { int color; N_006AA040 *parent, *left, *right; int pad; int key; };
struct C_006AA040 {
    char pad[0x58];
    N_006AA040 *hdr;
    bool F(int k);
};
#pragma code_seg(".text$006AA040")
bool C_006AA040::F(int k)
{
    N_006AA040 *h = hdr;
    N_006AA040 *n = h->left;
    while (n != h) {
        if (n->key == k) return true;
        N_006AA040 *it = n;
        if (it->right) {
            it = it->right;
            while (it->left) it = it->left;
        } else {
            N_006AA040 *p = it->parent;
            while (it == p->right) { it = p; p = p->parent; }
            if (it->right != p) it = p;
        }
        n = it;
    }
    return false;
}
#pragma code_seg()

