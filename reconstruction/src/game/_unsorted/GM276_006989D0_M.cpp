void *__cdecl G276_006989D0_Alloc(unsigned int n);   // 0x90CF54
struct G276_006989D0_Nd_006989D0 {
    char color; G276_006989D0_Nd_006989D0 *parent, *left, *right;
    G276_006989D0_Nd_006989D0 *mn() { G276_006989D0_Nd_006989D0 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_006989D0_Nd_006989D0 *mx() { G276_006989D0_Nd_006989D0 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_006989D0_Set_006989D0 {
    G276_006989D0_Nd_006989D0 *h;
    int count;
    G276_006989D0_Set_006989D0 *Copy_006989D0(G276_006989D0_Set_006989D0 *o);
    G276_006989D0_Nd_006989D0 *Copy_00696F10_006989D0(G276_006989D0_Nd_006989D0 *x, G276_006989D0_Nd_006989D0 *p);
};
#pragma code_seg(".text$006989D0")
G276_006989D0_Set_006989D0 *G276_006989D0_Set_006989D0::Copy_006989D0(G276_006989D0_Set_006989D0 *o)
{
    h = 0;
    h = (G276_006989D0_Nd_006989D0 *)G276_006989D0_Alloc(0x18);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_006989D0_Nd_006989D0 *hh = h;
        hh->parent = Copy_00696F10_006989D0(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
