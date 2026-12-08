struct N_0078E750_0078E9E0 { char color; char pad[3]; N_0078E750_0078E9E0 *parent, *left, *right; unsigned long key; };
struct T_0078E750_0078E9E0;
struct I_0078E750_0078E9E0 {
    N_0078E750_0078E9E0 *node;
    I_0078E750_0078E9E0() {}
    I_0078E750_0078E9E0(const I_0078E750_0078E9E0 &o) : node(o.node) {}
    I_0078E750_0078E9E0 &operator++() {
        N_0078E750_0078E9E0 *x = node;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0) x = x->left;
            node = x;
        } else {
            N_0078E750_0078E9E0 *y = x->parent;
            if (x == y->right) { do { x = y; y = y->parent; } while (x == y->right); }
            if (x->right != y) node = y;
            else node = x;
        }
        return *this;
    }
};
struct T_0078E750_0078E9E0 {
    N_0078E750_0078E9E0 *head; unsigned size;
    I_0078E750_0078E9E0 insert_unique(I_0078E750_0078E9E0 pos, const unsigned long *v);
};
struct SI_0078E9E0 { N_0078E750_0078E9E0 *node; SI_0078E9E0(const I_0078E750_0078E9E0 &o) : node(o.node) {} };
struct Set { T_0078E750_0078E9E0 t; SI_0078E9E0 insert(I_0078E750_0078E9E0 pos, const unsigned long &v) { return t.insert_unique(pos, &v); } };
struct It { Set *s; I_0078E750_0078E9E0 it; It *f(const unsigned long &v); };
#pragma code_seg(".text$0078E9E0")
It *It::f(const unsigned long &v) { it.node = s->insert(it, v).node; ++it; return this; }
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
