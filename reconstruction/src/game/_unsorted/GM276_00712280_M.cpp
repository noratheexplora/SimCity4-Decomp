void *__cdecl G276_00712280_Alloc(unsigned int n);   // 0x90CF54
struct G276_00712280_Nd_00712280 {
    char color; G276_00712280_Nd_00712280 *parent, *left, *right;
    G276_00712280_Nd_00712280 *mn() { G276_00712280_Nd_00712280 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_00712280_Nd_00712280 *mx() { G276_00712280_Nd_00712280 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_00712280_Set_00712280 {
    G276_00712280_Nd_00712280 *h;
    int count;
    G276_00712280_Set_00712280 *Copy_00712280(G276_00712280_Set_00712280 *o);
    G276_00712280_Nd_00712280 *Copy_00710B80_00712280(G276_00712280_Nd_00712280 *x, G276_00712280_Nd_00712280 *p);
};
#pragma code_seg(".text$00712280")
G276_00712280_Set_00712280 *G276_00712280_Set_00712280::Copy_00712280(G276_00712280_Set_00712280 *o)
{
    h = 0;
    h = (G276_00712280_Nd_00712280 *)G276_00712280_Alloc(0x18);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_00712280_Nd_00712280 *hh = h;
        hh->parent = Copy_00710B80_00712280(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
