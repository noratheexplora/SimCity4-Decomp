void *__cdecl G276_00698A80_Alloc(unsigned int n);   // 0x90CF54
struct G276_00698A80_Nd_00698A80 {
    char color; G276_00698A80_Nd_00698A80 *parent, *left, *right;
    G276_00698A80_Nd_00698A80 *mn() { G276_00698A80_Nd_00698A80 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_00698A80_Nd_00698A80 *mx() { G276_00698A80_Nd_00698A80 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_00698A80_Set_00698A80 {
    G276_00698A80_Nd_00698A80 *h;
    int count;
    G276_00698A80_Set_00698A80 *Copy_00698A80(G276_00698A80_Set_00698A80 *o);
    G276_00698A80_Nd_00698A80 *Copy_00697740_00698A80(G276_00698A80_Nd_00698A80 *x, G276_00698A80_Nd_00698A80 *p);
};
#pragma code_seg(".text$00698A80")
G276_00698A80_Set_00698A80 *G276_00698A80_Set_00698A80::Copy_00698A80(G276_00698A80_Set_00698A80 *o)
{
    h = 0;
    h = (G276_00698A80_Nd_00698A80 *)G276_00698A80_Alloc(0x18);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_00698A80_Nd_00698A80 *hh = h;
        hh->parent = Copy_00697740_00698A80(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
