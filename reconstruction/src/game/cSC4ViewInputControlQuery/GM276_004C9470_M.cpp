void *__cdecl G276_004C9470_Alloc(unsigned int n);   // 0x90CF54
struct G276_004C9470_Nd_004C9470 {
    char color; G276_004C9470_Nd_004C9470 *parent, *left, *right;
    G276_004C9470_Nd_004C9470 *mn() { G276_004C9470_Nd_004C9470 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_004C9470_Nd_004C9470 *mx() { G276_004C9470_Nd_004C9470 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_004C9470_Set_004C9470 {
    G276_004C9470_Nd_004C9470 *h;
    int count;
    G276_004C9470_Set_004C9470 *Copy_004C9470(G276_004C9470_Set_004C9470 *o);
    G276_004C9470_Nd_004C9470 *Copy_004C69A0_004C9470(G276_004C9470_Nd_004C9470 *x, G276_004C9470_Nd_004C9470 *p);
};
#pragma code_seg(".text$004C9470")
G276_004C9470_Set_004C9470 *G276_004C9470_Set_004C9470::Copy_004C9470(G276_004C9470_Set_004C9470 *o)
{
    h = 0;
    h = (G276_004C9470_Nd_004C9470 *)G276_004C9470_Alloc(0x18);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_004C9470_Nd_004C9470 *hh = h;
        hh->parent = Copy_004C69A0_004C9470(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
