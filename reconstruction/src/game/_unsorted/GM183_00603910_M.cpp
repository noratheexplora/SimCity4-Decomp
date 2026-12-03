struct G183_N_00603910 {
    int color; G183_N_00603910 *parent, *left, *right;
    int k0, k1, k2;
};
struct G183_R_00603910 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G183_E_00603910 { int a, b, c; };
struct G183_G_00603910 { char pad[0x4f0]; G183_E_00603910 e[200]; };
extern G183_G_00603910 *DAT_00b43cd8;
struct G183_M_00603910 {
    char pad0[8];
    bool flag;
    G183_R_00603910 *obj;
    G183_N_00603910 *head;
    bool Shutdown();
};
#pragma code_seg(".text$00603910")
bool G183_M_00603910::Shutdown()
{
    if (flag) {
        if (obj) {
            G183_R_00603910 *o = obj;
            obj = 0;
            o->Release();
        }
        G183_G_00603910 *g = DAT_00b43cd8;
        if (g) {
            G183_N_00603910 *n = head->left;
            for (int i = 0; i < 200; i++) {
                if (n != head) {
                    g->e[i].a = n->k0; g->e[i].b = n->k1; g->e[i].c = n->k2;
                    if (n->right) {
                        n = n->right;
                        while (n->left) n = n->left;
                    } else {
                        G183_N_00603910 *p = n->parent;
                        while (n == p->right) { n = p; p = p->parent; }
                        if (n->right != p) n = p;
                    }
                } else {
                    g->e[i].a = 0; g->e[i].b = 0; g->e[i].c = 0;
                }
            }
        }
        flag = 0;
    }
    return true;
}
#pragma code_seg()
