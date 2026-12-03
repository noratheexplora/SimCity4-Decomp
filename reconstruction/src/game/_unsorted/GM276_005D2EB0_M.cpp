void *__cdecl G276_005D2EB0_Alloc(unsigned int n);   // 0x90CF54
struct G276_005D2EB0_Nd_005D2EB0 {
    char color; G276_005D2EB0_Nd_005D2EB0 *parent, *left, *right;
    G276_005D2EB0_Nd_005D2EB0 *mn() { G276_005D2EB0_Nd_005D2EB0 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_005D2EB0_Nd_005D2EB0 *mx() { G276_005D2EB0_Nd_005D2EB0 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_005D2EB0_Set_005D2EB0 {
    G276_005D2EB0_Nd_005D2EB0 *h;
    int count;
    G276_005D2EB0_Set_005D2EB0 *Copy_005D2EB0(G276_005D2EB0_Set_005D2EB0 *o);
    G276_005D2EB0_Nd_005D2EB0 *Copy_005D2990_005D2EB0(G276_005D2EB0_Nd_005D2EB0 *x, G276_005D2EB0_Nd_005D2EB0 *p);
};
#pragma code_seg(".text$005D2EB0")
G276_005D2EB0_Set_005D2EB0 *G276_005D2EB0_Set_005D2EB0::Copy_005D2EB0(G276_005D2EB0_Set_005D2EB0 *o)
{
    h = 0;
    h = (G276_005D2EB0_Nd_005D2EB0 *)G276_005D2EB0_Alloc(0x18);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_005D2EB0_Nd_005D2EB0 *hh = h;
        hh->parent = Copy_005D2990_005D2EB0(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
