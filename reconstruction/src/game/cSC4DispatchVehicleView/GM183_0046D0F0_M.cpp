struct G183_M_0046D0F0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual unsigned Type();
};
struct G183_N_0046D0F0 {
    int color; G183_N_0046D0F0 *parent, *left, *right;
    int k0; int key;
};
struct G183_P_0046D0F0 { void H_0046C8B0(void *p); };
struct G183_S_0046D0F0 {
    char pad[0x3c];
    G183_N_0046D0F0 *head;
    bool DoMessage(G183_M_0046D0F0 *m);
};
#pragma code_seg(".text$0046D0F0")
bool G183_S_0046D0F0::DoMessage(G183_M_0046D0F0 *m)
{
    if (m->Type() == 0x8acaa95f) {
        G183_N_0046D0F0 *n = head->left;
        while (n != head) {
            ((G183_P_0046D0F0 *)((char *)this - 0xc))->H_0046C8B0(&n->key);
            G183_N_0046D0F0 *x = n;
            if (x->right) {
                x = x->right;
                while (x->left) x = x->left;
            } else {
                G183_N_0046D0F0 *p = x->parent;
                while (x == p->right) { x = p; p = p->parent; }
                if (x->right != p) x = p;
            }
            n = x;
        }
    }
    return true;
}
#pragma code_seg()

