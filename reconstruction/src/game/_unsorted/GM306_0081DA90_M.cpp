struct G306L_0081DA90 { char b[4]; void Enter_00930B35(); void Leave_00930B6D(); };
extern G306L_0081DA90 DAT_00b4fe14;
struct G306N_0081DA90 {
    int color;
    G306N_0081DA90 *parent, *left, *right;
    int val;
};
struct G306H_0081DA90 { G306N_0081DA90 *hdr; };
bool __cdecl F81DA00(int v);
#pragma code_seg(".text$0081DA90")
int F81DA90(G306H_0081DA90 *m)
{
    int c = 0;
    DAT_00b4fe14.Enter_00930B35();
    G306N_0081DA90* h = m->hdr;
    G306N_0081DA90* n = h->left;
    while (n != h) {
        if (F81DA00(n->val)) c++;
        G306N_0081DA90* it = n;
        if (it->right) {
            it = it->right;
            while (it->left) it = it->left;
        } else {
            G306N_0081DA90* p = it->parent;
            while (it == p->right) { it = p; p = p->parent; }
            if (it->right != p) it = p;
        }
        n = it;
        h = m->hdr;
    }
    DAT_00b4fe14.Leave_00930B6D();
    return c;
}
#pragma code_seg()
