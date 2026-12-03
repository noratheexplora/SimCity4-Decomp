struct G189V_0041DC20 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual int Val(); };
struct G189N_0041DC20 { char color; G189N_0041DC20 *parent, *left, *right; G189V_0041DC20 *key; };
struct G189T_0041DC20 {
    G189N_0041DC20 *head; int count; int pad;
    void Ctor_0040F0C0(G189T_0041DC20 *o);
    void Dtor_0040ECE0();
};
struct G189O_0041DC20 { virtual void p0()=0; virtual void p1()=0; virtual void p2()=0; virtual void p3()=0; virtual void p4()=0; virtual void p5()=0; virtual void p6()=0; virtual void p7()=0; virtual void p8()=0; virtual void p9()=0; virtual void p10()=0; virtual G189T_0041DC20 *Map()=0; };
#pragma code_seg(".text$0041DC20")
int __stdcall FUN_0041dc20(G189O_0041DC20 *o)
{
    if (o != 0) {
        G189T_0041DC20 t;
        t.Ctor_0040F0C0(o->Map());
        if (t.count != 0) {
            G189N_0041DC20 *n = t.head->left;
            int best = 7;
            G189N_0041DC20 *end = t.head;
            while (n != end) {
                G189N_0041DC20 *cur = n;
                if (n->right) {
                    n = n->right;
                    while (n->left) n = n->left;
                } else {
                    G189N_0041DC20 *p = n->parent;
                    while (n == p->right) { n = p; p = p->parent; }
                    if (n->right != p) n = p;
                }
                int v = cur->key->Val();
                if (v < best) {
                    best = v;
                    if (v == 0) break;
                }
            }
            t.Dtor_0040ECE0();
            return best;
        }
        t.Dtor_0040ECE0();
    }
    return 3;
}
#pragma code_seg()
