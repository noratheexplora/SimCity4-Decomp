struct G120N_00671DE0 { int color; G120N_00671DE0 *parent, *left, *right; };
struct G120_00671DE0 {
    G120N_00671DE0 *header;
    unsigned count;
    void Erase_0066F6F0(G120N_00671DE0 *n);
    G120N_00671DE0 *Copy_00671CC0(G120N_00671DE0 *x, G120N_00671DE0 *p);
    G120_00671DE0 &operator=(const G120_00671DE0 &x);
};
#pragma code_seg(".text$00671DE0")
G120_00671DE0 &G120_00671DE0::operator=(const G120_00671DE0 &x)
{
    if (this != &x) {
        if (count != 0) {
            Erase_0066F6F0(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
        count = 0;
        if (x.header->parent == 0) {
            header->parent = 0;
            header->left = header;
            header->right = header;
        } else {
            G120N_00671DE0 *h = header;
            h->parent = Copy_00671CC0(x.header->parent, h);
            G120N_00671DE0 *n = header->parent;
            while (n->left != 0) n = n->left;
            header->left = n;
            n = header->parent;
            while (n->right != 0) n = n->right;
            header->right = n;
            count = x.count;
        }
    }
    return *this;
}
#pragma code_seg()
