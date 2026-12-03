struct N_46C2A0_0046C2A0 { int color; N_46C2A0_0046C2A0 *parent, *left, *right; int key; };
struct It { N_46C2A0_0046C2A0 *n; It(N_46C2A0_0046C2A0 *x) : n(x) {} It(const It &o) : n(o.n) {} }; struct Pair_46C2A0_0046C2A0 { It first, second; Pair_46C2A0_0046C2A0(const It &a, const It &b) : first(a), second(b) {} };
struct T_46C2A0_0046C2A0 {
    N_46C2A0_0046C2A0 *header;
    N_46C2A0_0046C2A0 *lower_bound(const int &k) const
    {
        N_46C2A0_0046C2A0 *y = header, *x = header->parent;
        while (x != 0)
            if (!(x->key < k)) { y = x; x = x->left; }
            else x = x->right;
        return y;
    }
    N_46C2A0_0046C2A0 *upper_bound(const int &k) const
    {
        N_46C2A0_0046C2A0 *y = header, *x = header->parent;
        while (x != 0)
            if (k < x->key) { y = x; x = x->left; }
            else x = x->right;
        return y;
    }
    Pair_46C2A0_0046C2A0 equal_range(const int &k) const;
};
#pragma code_seg(".text$0046C2A0")
Pair_46C2A0_0046C2A0 T_46C2A0_0046C2A0::equal_range(const int &k) const
{
    return Pair_46C2A0_0046C2A0(lower_bound(k), upper_bound(k));
}
#pragma code_seg()
