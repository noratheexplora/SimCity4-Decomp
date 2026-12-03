void *__cdecl G276_00672110_Alloc(unsigned int n);   // 0x90CF54
struct G276_00672110_Nd_00672110 {
    char color; G276_00672110_Nd_00672110 *parent, *left, *right;
    G276_00672110_Nd_00672110 *mn() { G276_00672110_Nd_00672110 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_00672110_Nd_00672110 *mx() { G276_00672110_Nd_00672110 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_00672110_Set_00672110 {
    G276_00672110_Nd_00672110 *h;
    int count;
    G276_00672110_Set_00672110 *Copy_00672110(G276_00672110_Set_00672110 *o);
    G276_00672110_Nd_00672110 *Copy_00671CC0_00672110(G276_00672110_Nd_00672110 *x, G276_00672110_Nd_00672110 *p);
};
#pragma code_seg(".text$00672110")
G276_00672110_Set_00672110 *G276_00672110_Set_00672110::Copy_00672110(G276_00672110_Set_00672110 *o)
{
    h = 0;
    h = (G276_00672110_Nd_00672110 *)G276_00672110_Alloc(0x28);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_00672110_Nd_00672110 *hh = h;
        hh->parent = Copy_00671CC0_00672110(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
