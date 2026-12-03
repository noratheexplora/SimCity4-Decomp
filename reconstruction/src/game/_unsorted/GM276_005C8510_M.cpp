void *__cdecl G276_005C8510_Alloc(unsigned int n);   // 0x90CF54
struct G276_005C8510_Nd_005C8510 {
    char color; G276_005C8510_Nd_005C8510 *parent, *left, *right;
    G276_005C8510_Nd_005C8510 *mn() { G276_005C8510_Nd_005C8510 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_005C8510_Nd_005C8510 *mx() { G276_005C8510_Nd_005C8510 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_005C8510_Set_005C8510 {
    G276_005C8510_Nd_005C8510 *h;
    int count;
    G276_005C8510_Set_005C8510 *Copy_005C8510(G276_005C8510_Set_005C8510 *o);
    G276_005C8510_Nd_005C8510 *Copy_005C81B0_005C8510(G276_005C8510_Nd_005C8510 *x, G276_005C8510_Nd_005C8510 *p);
};
#pragma code_seg(".text$005C8510")
G276_005C8510_Set_005C8510 *G276_005C8510_Set_005C8510::Copy_005C8510(G276_005C8510_Set_005C8510 *o)
{
    h = 0;
    h = (G276_005C8510_Nd_005C8510 *)G276_005C8510_Alloc(0x24);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_005C8510_Nd_005C8510 *hh = h;
        hh->parent = Copy_005C81B0_005C8510(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
