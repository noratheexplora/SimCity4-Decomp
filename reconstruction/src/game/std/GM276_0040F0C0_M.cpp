void *__cdecl G276_0040F0C0_Alloc(unsigned int n);   // 0x90CF54
struct G276_0040F0C0_Nd_0040F0C0 {
    char color; G276_0040F0C0_Nd_0040F0C0 *parent, *left, *right;
    G276_0040F0C0_Nd_0040F0C0 *mn() { G276_0040F0C0_Nd_0040F0C0 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_0040F0C0_Nd_0040F0C0 *mx() { G276_0040F0C0_Nd_0040F0C0 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_0040F0C0_Set_0040F0C0 {
    G276_0040F0C0_Nd_0040F0C0 *h;
    int count;
    G276_0040F0C0_Set_0040F0C0 *Copy_0040F0C0(G276_0040F0C0_Set_0040F0C0 *o);
    G276_0040F0C0_Nd_0040F0C0 *Copy_0040EA20_0040F0C0(G276_0040F0C0_Nd_0040F0C0 *x, G276_0040F0C0_Nd_0040F0C0 *p);
};
#pragma code_seg(".text$0040F0C0")
G276_0040F0C0_Set_0040F0C0 *G276_0040F0C0_Set_0040F0C0::Copy_0040F0C0(G276_0040F0C0_Set_0040F0C0 *o)
{
    h = 0;
    h = (G276_0040F0C0_Nd_0040F0C0 *)G276_0040F0C0_Alloc(0x18);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_0040F0C0_Nd_0040F0C0 *hh = h;
        hh->parent = Copy_0040EA20_0040F0C0(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
