//@@block 006220D0
struct K622_006220D0 { int a; unsigned id; };
struct V622_006220D0 { bool Match(const K622_006220D0 &k, int *out); };
struct N622_006220D0 { int color; N622_006220D0 *parent; N622_006220D0 *left; N622_006220D0 *right; unsigned key; V622_006220D0 val; };
inline N622_006220D0 *Next622_006220D0(N622_006220D0 *x)
{
    if (x->right != 0) {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    } else {
        N622_006220D0 *y = x->parent;
        while (x == y->right) {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
struct M622_006220D0 {
    N622_006220D0 *header; unsigned count;
    N622_006220D0 *lower_bound(unsigned k) {
        N622_006220D0 *y = header;
        N622_006220D0 *x = header->parent;
        while (x != 0) {
            if (!(x->key < k)) { y = x; x = x->left; }
            else x = x->right;
        }
        return y;
    }
    N622_006220D0 *upper_bound(unsigned k) {
        N622_006220D0 *y = header;
        N622_006220D0 *x = header->parent;
        while (x != 0) {
            if (k < x->key) { y = x; x = x->left; }
            else x = x->right;
        }
        return y;
    }
};
struct C622_006220D0 {
    int a; M622_006220D0 m;
    bool Find(const K622_006220D0 &k, int *out);
};
#pragma code_seg(".text$006220D0")
bool C622_006220D0::Find(const K622_006220D0 &k, int *out)
{
    *out = 0;
    N622_006220D0 *first = m.lower_bound(k.id);
    N622_006220D0 *last = m.upper_bound(k.id);
    for (N622_006220D0 *i = first; i != last; i = Next622_006220D0(i))
    {
        if (i->val.Match(k, out))
            return true;
    }
    return false;
}
#pragma code_seg()



