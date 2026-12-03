void *__cdecl G276_00705AD0_Alloc(unsigned int n);   // 0x90CF54
struct G276_00705AD0_Nd_00705AD0 {
    char color; G276_00705AD0_Nd_00705AD0 *parent, *left, *right;
    G276_00705AD0_Nd_00705AD0 *mn() { G276_00705AD0_Nd_00705AD0 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_00705AD0_Nd_00705AD0 *mx() { G276_00705AD0_Nd_00705AD0 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_00705AD0_Set_00705AD0 {
    G276_00705AD0_Nd_00705AD0 *h;
    int count;
    G276_00705AD0_Set_00705AD0 *Copy_00705AD0(G276_00705AD0_Set_00705AD0 *o);
    G276_00705AD0_Nd_00705AD0 *Copy_00705430_00705AD0(G276_00705AD0_Nd_00705AD0 *x, G276_00705AD0_Nd_00705AD0 *p);
};
#pragma code_seg(".text$00705AD0")
G276_00705AD0_Set_00705AD0 *G276_00705AD0_Set_00705AD0::Copy_00705AD0(G276_00705AD0_Set_00705AD0 *o)
{
    h = 0;
    h = (G276_00705AD0_Nd_00705AD0 *)G276_00705AD0_Alloc(0x14);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_00705AD0_Nd_00705AD0 *hh = h;
        hh->parent = Copy_00705430_00705AD0(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
