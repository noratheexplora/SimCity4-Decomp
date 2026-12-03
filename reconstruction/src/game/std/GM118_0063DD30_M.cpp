struct G118N_0063DD30 { int color; G118N_0063DD30 *parent, *left, *right; };
struct G118T_0063DD30 {
    G118N_0063DD30 *hdr;
    int count;
    void Erase63d700(G118N_0063DD30 *n);
    G118N_0063DD30 *Copy63dbb0(G118N_0063DD30 *x, G118N_0063DD30 *p);
    void clear() {
        if (count != 0) {
            Erase63d700(hdr->parent);
            hdr->left = hdr;
            hdr->parent = 0;
            hdr->right = hdr;
            count = 0;
        }
    }
    G118T_0063DD30 &operator=(const G118T_0063DD30 &x);
};
#pragma code_seg(".text$0063DD30")
G118T_0063DD30 &G118T_0063DD30::operator=(const G118T_0063DD30 &x)
{
    if (this != &x) {
        clear();
        count = 0;
        if (x.hdr->parent == 0) {
            hdr->parent = 0;
            hdr->left = hdr;
            hdr->right = hdr;
        } else {
            G118N_0063DD30 *h = hdr;
            h->parent = Copy63dbb0(x.hdr->parent, h);
            G118N_0063DD30 *n = hdr->parent;
            while (n->left != 0) n = n->left;
            hdr->left = n;
            n = hdr->parent;
            while (n->right != 0) n = n->right;
            hdr->right = n;
            count = x.count;
        }
    }
    return *this;
}
#pragma code_seg()
