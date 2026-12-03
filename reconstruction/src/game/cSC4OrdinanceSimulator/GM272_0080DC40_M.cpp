struct G272V_0080DC40 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual unsigned M18(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual bool M44(); };
struct G272N_0080DC40 { int c; G272N_0080DC40 *parent, *left, *right; int key; G272V_0080DC40 *val; };
struct G272O_0080DC40 { char pad[0x30]; G272N_0080DC40 *hd; int Get(unsigned *out_v, unsigned *cnt); };
#pragma code_seg(".text$0080DC40")
int G272O_0080DC40::Get(unsigned *out, unsigned *cnt)
{
    G272N_0080DC40 *head = hd;
    G272N_0080DC40 *it = head->left;
    unsigned n = 0;
    int total = 0;
    while (it != head) {
        G272V_0080DC40 *v = it->val;
        if (v->M44()) {
            total++;
            if (n < *cnt) {
                out[n] = v->M18();
                n++;
            }
        }
        G272N_0080DC40 *x = it;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0)
                x = x->left;
        } else {
            G272N_0080DC40 *y = x->parent;
            while (x == y->right) {
                x = y;
                y = y->parent;
            }
            if (x->right != y)
                x = y;
        }
        it = x;
    }
    *cnt = n;
    return total;
}
#pragma code_seg()
