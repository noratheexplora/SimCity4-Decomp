struct G196V_00434F00 { int a, b, c, d; };
struct G196Vl_00434F00 { long k; G196V_00434F00 v; };
struct G196N_00434F00 { int color; G196N_00434F00 *parent; G196N_00434F00 *left; G196N_00434F00 *right; long key; G196V_00434F00 val; };
struct G196It_00434F00 { G196N_00434F00 *n; G196It_00434F00() {} G196It_00434F00(const G196It_00434F00 &o) { n = o.n; } };
struct G196M_00434F00 {
    G196N_00434F00 *head;
    G196It_00434F00 Insert_00433660(G196It_00434F00 pos, const G196Vl_00434F00 &v);
    G196V_00434F00 *Index(const long *k);
};
#pragma code_seg(".text$00434F00")
G196V_00434F00 *G196M_00434F00::Index(const long *k)
{
    G196N_00434F00 *y = head;
    G196N_00434F00 *x = head->parent;
    while (x) {
        if (!(x->key < *k)) { y = x; x = x->left; }
        else x = x->right;
    }
    G196It_00434F00 it;
    it.n = y;
    if (it.n == head || *k < it.n->key) {
        G196Vl_00434F00 v;
        v.k = *k;
        v.v.a = 0; v.v.b = 0; v.v.c = 0; v.v.d = 0;
        it = Insert_00433660(it, v);
    }
    return &it.n->val;
}
#pragma code_seg()
