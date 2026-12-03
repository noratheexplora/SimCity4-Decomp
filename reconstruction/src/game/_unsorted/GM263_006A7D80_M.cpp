struct N_006A7D80 { char color; char pad[3]; N_006A7D80 *parent, *left, *right; unsigned long key; };
struct I_006A7D80 {
    N_006A7D80 *node;
    I_006A7D80() {}
    I_006A7D80(N_006A7D80 *n) : node(n) {}
    I_006A7D80(const I_006A7D80 &o) : node(o.node) {}
    __declspec(noinline) I_006A7D80 &Inc_005D17C0()
    {
        N_006A7D80 *x = node;
        N_006A7D80 *r = x->right;
        if (r != 0) {
            N_006A7D80 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_006A7D80 *y = x->parent;
            if (x == y->right) {
                do {
                    x = y;
                    y = y->parent;
                } while (x == y->right);
            }
            if (x->right != y)
                x = y;
            node = x;
        }
        return *this;
    }
    __declspec(noinline) I_006A7D80 &Dec_006809E0()
    {
        N_006A7D80 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_006A7D80 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_006A7D80 *y = x->parent;
            while (x == y->left) {
                x = y;
                y = y->parent;
            }
            x = y;
        }
        node = x;
        return *this;
    }
};
struct P_006A7D80 {
    I_006A7D80 first; bool second;
    P_006A7D80(const I_006A7D80 &i, bool b) : first(i), second(b) {}
    P_006A7D80(const P_006A7D80 &o) : first(o.first), second(o.second) {}
};
struct T_006A7D80 {
    N_006A7D80 *head; unsigned size;
    I_006A7D80 Ins_006A78C0(N_006A7D80 *x, N_006A7D80 *y, const unsigned long *v, int w);
    P_006A7D80 IU_006A7980(const unsigned long *v);
    I_006A7D80 insert_unique(I_006A7D80 pos, const unsigned long *v);
};
#pragma code_seg(".text$006A7D80")
I_006A7D80 T_006A7D80::insert_unique(I_006A7D80 pos, const unsigned long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_006A7980(v).first;
        if (*v < pos.node->key)
            return Ins_006A78C0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_006A7D80 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_006A78C0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_006A78C0(0, pos.node, v, (int)pos.node);
            return Ins_006A78C0(after.node, after.node, v, 0);
        }
        return IU_006A7980(v).first;
    } else if (pos.node == head) {
        N_006A7D80 *r = head->right;
        if (r->key < *v)
            return Ins_006A78C0(0, r, v, (int)pos.node);
        return IU_006A7980(v).first;
    } else {
        I_006A7D80 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_006A78C0(0, before.node, v, (int)before.node);
            return Ins_006A78C0(pos.node, pos.node, v, 0);
        } else {
            I_006A7D80 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_006A78C0(0, pos.node, v, (int)pos.node);
                return Ins_006A78C0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_006A7980(v).first;
            }
        }
    }
}
#pragma code_seg()
