struct N_0065F440 {
    int color; N_0065F440 *parent; N_0065F440 *left; N_0065F440 *right; unsigned val;
    N_0065F440 *Next()
    {
        N_0065F440 *x = this;
        if (x->right) {
            x = x->right;
            while (x->left) x = x->left;
        } else {
            N_0065F440 *y = x->parent;
            while (x == y->right) { x = y; y = y->parent; }
            if (x->right != y) x = y;
        }
        return x;
    }
};
struct H_0065F440 { N_0065F440 *head; };
struct Sink_0065F440 { void Insert(void *out, unsigned *k); };
struct S_0065F440 {
    H_0065F440 *Find(unsigned k);
    bool G(unsigned k, int b, char *flag);
    bool F(unsigned k, int b, Sink_0065F440 *s);
};
#pragma code_seg(".text$0065F440")
bool S_0065F440::F(unsigned k, int b, Sink_0065F440 *s)
{
    H_0065F440 *r = Find(k);
    if (!r) return true;
    N_0065F440 *h = r->head;
    for (N_0065F440 *p = h->left; p != h; p = p->Next()) {
        unsigned cur = p->val;
        if (cur != k) {
            char flag;
            if (!G(cur, b, &flag)) return false;
            if (flag) {
                char tmp[8];
                s->Insert(tmp, &cur);
            }
        }
    }
    return true;
}
#pragma code_seg()

