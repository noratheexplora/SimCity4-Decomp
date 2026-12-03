void *__cdecl G276_0070C6A0_Alloc(unsigned int n);   // 0x90CF54
struct G276_0070C6A0_Nd_0070C6A0 {
    char color; G276_0070C6A0_Nd_0070C6A0 *parent, *left, *right;
    G276_0070C6A0_Nd_0070C6A0 *mn() { G276_0070C6A0_Nd_0070C6A0 *x = this; while (x->left != 0) x = x->left; return x; }
    G276_0070C6A0_Nd_0070C6A0 *mx() { G276_0070C6A0_Nd_0070C6A0 *x = this; while (x->right != 0) x = x->right; return x; }
};
struct G276_0070C6A0_Set_0070C6A0 {
    G276_0070C6A0_Nd_0070C6A0 *h;
    int count;
    G276_0070C6A0_Set_0070C6A0 *Copy_0070C6A0(G276_0070C6A0_Set_0070C6A0 *o);
    G276_0070C6A0_Nd_0070C6A0 *Copy_0070C470_0070C6A0(G276_0070C6A0_Nd_0070C6A0 *x, G276_0070C6A0_Nd_0070C6A0 *p);
};
#pragma code_seg(".text$0070C6A0")
G276_0070C6A0_Set_0070C6A0 *G276_0070C6A0_Set_0070C6A0::Copy_0070C6A0(G276_0070C6A0_Set_0070C6A0 *o)
{
    h = 0;
    h = (G276_0070C6A0_Nd_0070C6A0 *)G276_0070C6A0_Alloc(0x98);
    count = 0;
    if (o->h->parent == 0) {
        h->color = 0;
        h->parent = 0;
        h->left = h;
        h->right = h;
    } else {
        h->color = 0;
        G276_0070C6A0_Nd_0070C6A0 *hh = h;
        hh->parent = Copy_0070C470_0070C6A0(o->h->parent, hh);
        h->left = h->parent->mn();
        h->right = h->parent->mx();
    }
    count = o->count;
    return this;
}
#pragma code_seg()
