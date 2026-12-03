struct G177_V_0049AC40 { bool Fn_0047A870(unsigned x); };
struct G177_N_0049AC40 {
    int color;
    G177_N_0049AC40 *parent, *left, *right;
    G177_V_0049AC40 *val;
    G177_N_0049AC40 *Next()
    {
        G177_N_0049AC40 *n = this;
        if (n->right) {
            n = n->right;
            while (n->left) n = n->left;
        } else {
            G177_N_0049AC40 *p = n->parent;
            while (n == p->right) { n = p; p = p->parent; }
            if (n->right != p) n = p;
        }
        return n;
    }
};
struct G177_L_0049AC40 {
    char pad[0x148];
    G177_N_0049AC40 *hdr;
    int f14c;
    unsigned Fn_0049A7F0();
    bool Chk();
};
#pragma code_seg(".text$0049AC40")
bool G177_L_0049AC40::Chk()
{
    bool r = false;
    if (f14c) {
        unsigned x = Fn_0049A7F0();
        G177_N_0049AC40 *h = hdr;
        for (G177_N_0049AC40 *it = h->left; it != h; it = it->Next())
            if (it->val->Fn_0047A870(x)) { r = true; break; }
    }
    return r;
}
#pragma code_seg()
