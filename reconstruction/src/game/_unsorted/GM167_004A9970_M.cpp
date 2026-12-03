struct G167N_4A9970_004A9970 { int color; G167N_4A9970_004A9970 *parent, *left, *right; int key, val; };
struct G167Map_4A9970_004A9970 { int *Idx(const int *k); };
struct G167RC_4A9970_004A9970 {
    char pad[0x3c]; G167N_4A9970_004A9970 *head; int pad2[2]; G167Map_4A9970_004A9970 map;
    void Reset(int unused);
};
#pragma code_seg(".text$004A9970")
void G167RC_4A9970_004A9970::Reset(int unused)
{
    G167N_4A9970_004A9970 *n = head->left;
    while (n != head) {
        int v = n->val;
        int k = n->key;
        *map.Idx(&k) = v;
        G167N_4A9970_004A9970 *it = n;
        if (n->right) {
            it = n->right;
            while (it->left) it = it->left;
        } else {
            G167N_4A9970_004A9970 *p = n->parent;
            while (it == p->right) { it = p; p = it->parent; }
            if (it->right != p) it = p;
        }
        n = it;
    }
}
#pragma code_seg()
