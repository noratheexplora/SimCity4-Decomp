struct G124V_007A0AE0 { int key; };
struct G124N_007A0AE0 { int color; G124N_007A0AE0 *parent; G124N_007A0AE0 *left; G124N_007A0AE0 *right; G124V_007A0AE0 val; };
struct G124T_007A0AE0 {
    G124N_007A0AE0 *head; int count;
    void Ins(G124N_007A0AE0 **out, G124N_007A0AE0 *x, G124N_007A0AE0 *y, const G124V_007A0AE0 *v, int w);
    G124N_007A0AE0 **Insert(G124N_007A0AE0 **out, const G124V_007A0AE0 *v);
};
#pragma code_seg(".text$007A0AE0")
G124N_007A0AE0 **G124T_007A0AE0::Insert(G124N_007A0AE0 **out, const G124V_007A0AE0 *v)
{
    G124N_007A0AE0 *y = head;
    G124N_007A0AE0 *x = head->parent;
    G124N_007A0AE0 *r;
    while (x) {
        y = x;
        x = (v->key < x->val.key) ? x->left : x->right;
    }
    Ins(&r, x, y, v, 0);
    *out = r;
    return out;
}
#pragma code_seg()
