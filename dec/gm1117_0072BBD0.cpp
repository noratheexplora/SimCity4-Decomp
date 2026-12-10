//@@block 0072BBD0
struct K { int a, b; };
struct N { int color; N *parent; N *left; N *right; K key; };
__forceinline bool KLess(const K &x, const K &y) { if (x.a != y.a) return x.a < y.a; return x.b < y.b; }
struct It { N *node; It(N *n) : node(n) {} It(const It &o) : node(o.node) {} void Dec(); };
struct Pr { It first; bool second; Pr(const It &i, bool b) : first(i), second(b) {} };
struct Tree {
    N *head;
    It Ins(N *x, N *y, const K &v, N *w);
    Pr insert_unique(const K &v);
};
#pragma code_seg(".text$0072BBD0")
Pr Tree::insert_unique(const K &v)
{
    N * c_17 = head;
    N *y = c_17;
    N *x = y->parent;
    bool comp = true;
    while (!(!x))
    {
        y = x;
        comp = KLess(v, x->key);
        x = comp ? x->left : x->right;
    }
    It j(y);
    if (comp)
    {
        if (j.node == c_17->left)
        {
            return Pr(Ins(x, y, v, 0), true);
        }
        j.Dec();
    }
    if (KLess(j.node->key, v))
    {
        return Pr(Ins(x, y, v, 0), true);
    }
    return Pr(j, false);
}
#pragma code_seg()




