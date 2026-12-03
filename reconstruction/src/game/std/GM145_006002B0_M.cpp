struct G145N_006002B0 { int c; G145N_006002B0 *parent; G145N_006002B0 *left; G145N_006002B0 *right; };
G145N_006002B0 *G145Reb_006002B0(G145N_006002B0 *z, G145N_006002B0 **p, G145N_006002B0 **l, G145N_006002B0 **r);
void G145Free_006002B0(void *p);
struct G145T_006002B0 {
    G145N_006002B0 *head; int size;
    void Clear(G145N_006002B0 *n);
    void Erase(G145N_006002B0 *first, G145N_006002B0 *last);
};
#pragma code_seg(".text$006002B0")
void G145T_006002B0::Erase(G145N_006002B0 *first, G145N_006002B0 *last)
{
    if (first == head->left && last == head) {
        if (size != 0) {
            Clear(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            size = 0;
        }
        return;
    }
    while (first != last) {
        G145N_006002B0 *cur = first;
        if (first->right) {
            first = first->right;
            while (first->left) first = first->left;
        } else {
            G145N_006002B0 *y = first->parent;
            while (first == y->right) { first = y; y = y->parent; }
            if (first->right != y) first = y;
        }
        G145N_006002B0 *d = G145Reb_006002B0(cur, &head->parent, &head->left, &head->right);
        if (d) G145Free_006002B0(d);
        --size;
    }
}
#pragma code_seg()
