struct G119_N_00671C00 { int color; G119_N_00671C00 *parent; G119_N_00671C00 *left; G119_N_00671C00 *right; };
struct G119_T_00671C00 {
    G119_N_00671C00 *head; int count;
    void Erase_0066F6A0(G119_N_00671C00 *n);
    G119_N_00671C00 *Copy_00671AE0(G119_N_00671C00 *x, G119_N_00671C00 *p);
    G119_T_00671C00 *Assign(const G119_T_00671C00 *x);
};
#pragma code_seg(".text$00671C00")
G119_T_00671C00 *G119_T_00671C00::Assign(const G119_T_00671C00 *x)
{
    if (this != x) {
        if (count != 0) {
            Erase_0066F6A0(head->parent);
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
            G119_N_00671C00 *h = head;
            h->parent = Copy_00671AE0(x->head->parent, h);
            G119_N_00671C00 *n = head->parent;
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
