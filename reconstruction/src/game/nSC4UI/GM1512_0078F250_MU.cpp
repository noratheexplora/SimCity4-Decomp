//@@block 0078F250
struct Node_0078F250 { int color; Node_0078F250* parent; Node_0078F250* left; Node_0078F250* right; unsigned key; };
struct It {
    Node_0078F250* node;
    unsigned& operator*() const { return node->key; }
    bool operator!=(const It& o) const { return node != o.node; }
    __forceinline It& operator++()
    {
        Node_0078F250* x = node;
        if (x->right != 0) {
            x = x->right;
            while (x->left != 0)
                x = x->left;
        } else {
            Node_0078F250* y = x->parent;
            while (x == y->right) {
                x = y;
                y = y->parent;
            }
            if (x->right != y)
                x = y;
        }
        node = x;
        return *this;
    }
};
struct Out_0078F250 {
    void* c; Node_0078F250* it;
    Out_0078F250(void* x, Node_0078F250* i) : c(x), it(i) {}
    Out_0078F250& operator=(const unsigned& v);
    Out_0078F250& operator*() { return *this; }
    Out_0078F250& operator++() { return *this; }
};
struct IITag_0078F250 {};
Out_0078F250 G_0078EA50_0078F250(It f, It l, Out_0078F250 r, const IITag_0078F250&, int*);
#pragma code_seg(".text$0078F250")
Out_0078F250 FUN_0078f250_0078F250(It f1, It l1, It f2, It l2, Out_0078F250 out)
{
    while (f1 != l1 && f2 != l2)
    {
        if (*f1 < *f2) {
            *out = *f1;
            ++f1;
            ++out;
        }
        else if (*f2 < *f1)
            ++f2;
        else {
            ++f1;
            ++f2;
        }
    }
    IITag_0078F250 tag;
    return G_0078EA50_0078F250(f1, l1, out, tag, (int*)0);
}
#pragma code_seg()


