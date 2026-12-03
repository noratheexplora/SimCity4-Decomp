void *__cdecl G276_00672060_Alloc(unsigned int n);   // 0x90CF54
struct G276_00672060_Nd_00672060 {
    char color; G276_00672060_Nd_00672060 *parent, *left, *right;
    G276_00672060_Nd_00672060 *mn() { G276_00672060_Nd_00672060 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_00672060_Nd_00672060 *mx() { G276_00672060_Nd_00672060 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_00672060_Set_00672060 {
    G276_00672060_Nd_00672060 *h;
    int count;
    G276_00672060_Set_00672060 *Copy_00672060(G276_00672060_Set_00672060 *o);
    G276_00672060_Nd_00672060 *Copy_00671AE0_00672060(G276_00672060_Nd_00672060 *x, G276_00672060_Nd_00672060 *p);
};
#pragma code_seg(".text$00672060")
G276_00672060_Set_00672060 *G276_00672060_Set_00672060::Copy_00672060(G276_00672060_Set_00672060 *o)
{
    h = 0;
    h = (G276_00672060_Nd_00672060 *)G276_00672060_Alloc(0x28);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_00672060_Nd_00672060 *hh = h;
        hh->parent = Copy_00671AE0_00672060(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
