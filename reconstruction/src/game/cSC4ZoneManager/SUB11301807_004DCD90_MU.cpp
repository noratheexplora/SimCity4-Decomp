//@@block 004DCD90
struct KT373b_004DCD90 { char a; char b; };
struct N373b_004DCD90 { int color; N373b_004DCD90 *parent, *left, *right; KT373b_004DCD90 key; };
struct I373b_004DCD90 {
    N373b_004DCD90 *node;
    I373b_004DCD90() {}
    I373b_004DCD90(N373b_004DCD90 *n) : node(n) {}
    I373b_004DCD90(const I373b_004DCD90 &o) : node(o.node) {}
    I373b_004DCD90 &Dec_6809E0();
};
struct P373b_004DCD90 {
    I373b_004DCD90 first; bool second;
    P373b_004DCD90(const I373b_004DCD90 &i, bool b) : first(i), second(b) {}
    P373b_004DCD90(const P373b_004DCD90 &o) : first(o.first), second(o.second) {}
};
struct T373d_004DCD90 {
    N373b_004DCD90 *head;
    I373b_004DCD90 *Ins_004DCD90(I373b_004DCD90 *out, N373b_004DCD90 *x, N373b_004DCD90 *y, const KT373b_004DCD90 *v, int w);
    P373b_004DCD90 insert_unique(const KT373b_004DCD90 *v);
};
__forceinline bool Lt373_004DCD90(const KT373b_004DCD90 &l, const KT373b_004DCD90 &r)
{
    bool res;
    if (l.b < r.b) res = true;
    else if (l.b > r.b) res = false;
    else res = l.a < r.a;
    return res;
}
#pragma code_seg(".text$004DCD90")
P373b_004DCD90 T373d_004DCD90::insert_unique(const KT373b_004DCD90 *v)
{
    N373b_004DCD90 * c_44 = head;
    N373b_004DCD90 *y = c_44;
    N373b_004DCD90 *x = y->parent;
    bool comp = true;
    while (x)
    {
        y = x;
        comp = Lt373_004DCD90(*v, x->key);
        x = comp ? x->left : x->right;
    }
    I373b_004DCD90 j(y);
    if (comp)
    {
        if (y == c_44->left)
        {
            return P373b_004DCD90(*Ins_004DCD90(&j, x, y, v, 0), true);
        }
        j.Dec_6809E0();
    }
    bool c;
    if (!(j.node->key.b >= v->b))
    {
        c = true;
    }
    else if (j.node->key.b > v->b)
    {
        c = false;
    }
    else
    {
        c = j.node->key.a < v->a;
    }
    if (c)
    {
        return P373b_004DCD90(*Ins_004DCD90(&j, x, y, v, 0), true);
    }
    return P373b_004DCD90(j, false);
}
#pragma code_seg()



// submitted: wave1-d; model claude-opus-5-5
