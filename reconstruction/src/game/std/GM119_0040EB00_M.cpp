struct G119_N_0040EB00 { int color; G119_N_0040EB00 *parent; G119_N_0040EB00 *left; G119_N_0040EB00 *right; };
struct G119_T_0040EB00 {
    G119_N_0040EB00 *head; int count;
    void Erase_0040E050(G119_N_0040EB00 *n);
    G119_N_0040EB00 *Copy_0040EA20(G119_N_0040EB00 *x, G119_N_0040EB00 *p);
    G119_T_0040EB00 *Assign(const G119_T_0040EB00 *x);
};
#pragma code_seg(".text$0040EB00")
G119_T_0040EB00 *G119_T_0040EB00::Assign(const G119_T_0040EB00 *x)
{
    if (this != x) {
        if (count != 0) {
            Erase_0040E050(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            count = 0;
        }
        count = 0;
        if (x->head->parent == 0) {
            head->parent = 0;
            head->left = head;
            head->right = head;
        } else {
            G119_N_0040EB00 *h = head;
            h->parent = Copy_0040EA20(x->head->parent, h);
            G119_N_0040EB00 *n = head->parent;
            while (n->left != 0)
                n = n->left;
            head->left = n;
            n = head->parent;
            while (n->right != 0)
                n = n->right;
            head->right = n;
            count = x->count;
        }
    }
    return this;
}
#pragma code_seg()
