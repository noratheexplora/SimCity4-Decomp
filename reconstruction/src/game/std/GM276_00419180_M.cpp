void *__cdecl G276_00419180_Alloc(unsigned int n);   // 0x90CF54
struct G276_00419180_Nd_00419180 {
    char color; G276_00419180_Nd_00419180 *parent, *left, *right;
    G276_00419180_Nd_00419180 *mn() { G276_00419180_Nd_00419180 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_00419180_Nd_00419180 *mx() { G276_00419180_Nd_00419180 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_00419180_Set_00419180 {
    G276_00419180_Nd_00419180 *h;
    int count;
    G276_00419180_Set_00419180 *Copy_00419180(G276_00419180_Set_00419180 *o);
    G276_00419180_Nd_00419180 *Copy_00418E00_00419180(G276_00419180_Nd_00419180 *x, G276_00419180_Nd_00419180 *p);
};
#pragma code_seg(".text$00419180")
G276_00419180_Set_00419180 *G276_00419180_Set_00419180::Copy_00419180(G276_00419180_Set_00419180 *o)
{
    h = 0;
    h = (G276_00419180_Nd_00419180 *)G276_00419180_Alloc(0x14);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_00419180_Nd_00419180 *hh = h;
        hh->parent = Copy_00418E00_00419180(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
