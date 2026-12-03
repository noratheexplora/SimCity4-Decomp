void *__cdecl G276_0063E710_Alloc(unsigned int n);   // 0x90CF54
struct G276_0063E710_Nd_0063E710 {
    char color; G276_0063E710_Nd_0063E710 *parent, *left, *right;
    G276_0063E710_Nd_0063E710 *mn() { G276_0063E710_Nd_0063E710 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_0063E710_Nd_0063E710 *mx() { G276_0063E710_Nd_0063E710 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_0063E710_Set_0063E710 {
    G276_0063E710_Nd_0063E710 *h;
    int count;
    G276_0063E710_Set_0063E710 *Copy_0063E710(G276_0063E710_Set_0063E710 *o);
    G276_0063E710_Nd_0063E710 *Copy_0063DBB0_0063E710(G276_0063E710_Nd_0063E710 *x, G276_0063E710_Nd_0063E710 *p);
};
#pragma code_seg(".text$0063E710")
G276_0063E710_Set_0063E710 *G276_0063E710_Set_0063E710::Copy_0063E710(G276_0063E710_Set_0063E710 *o)
{
    h = 0;
    h = (G276_0063E710_Nd_0063E710 *)G276_0063E710_Alloc(0x2c);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_0063E710_Nd_0063E710 *hh = h;
        hh->parent = Copy_0063DBB0_0063E710(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
