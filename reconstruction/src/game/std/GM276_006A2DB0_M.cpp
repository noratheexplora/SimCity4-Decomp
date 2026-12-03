void *__cdecl G276_006A2DB0_Alloc(unsigned int n);   // 0x90CF54
struct G276_006A2DB0_Nd_006A2DB0 {
    char color; G276_006A2DB0_Nd_006A2DB0 *parent, *left, *right;
    G276_006A2DB0_Nd_006A2DB0 *mn() { G276_006A2DB0_Nd_006A2DB0 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_006A2DB0_Nd_006A2DB0 *mx() { G276_006A2DB0_Nd_006A2DB0 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_006A2DB0_Set_006A2DB0 {
    G276_006A2DB0_Nd_006A2DB0 *h;
    int count;
    G276_006A2DB0_Set_006A2DB0 *Copy_006A2DB0(G276_006A2DB0_Set_006A2DB0 *o);
    G276_006A2DB0_Nd_006A2DB0 *Copy_006A2BC0_006A2DB0(G276_006A2DB0_Nd_006A2DB0 *x, G276_006A2DB0_Nd_006A2DB0 *p);
};
#pragma code_seg(".text$006A2DB0")
G276_006A2DB0_Set_006A2DB0 *G276_006A2DB0_Set_006A2DB0::Copy_006A2DB0(G276_006A2DB0_Set_006A2DB0 *o)
{
    h = 0;
    h = (G276_006A2DB0_Nd_006A2DB0 *)G276_006A2DB0_Alloc(0x18);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_006A2DB0_Nd_006A2DB0 *hh = h;
        hh->parent = Copy_006A2BC0_006A2DB0(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
