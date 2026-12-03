struct N_005D3530 { char color; char pad[3]; N_005D3530 *parent, *left, *right; unsigned long key; };
struct I_005D3530 {
    N_005D3530 *node;
    I_005D3530() {}
    I_005D3530(N_005D3530 *n) : node(n) {}
    I_005D3530(const I_005D3530 &o) : node(o.node) {}
    __declspec(noinline) I_005D3530 &Inc_005D17C0()
    {
        N_005D3530 *x = node;
        N_005D3530 *r = x->right;
        if (r != 0) {
            N_005D3530 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_005D3530 *y = x->parent;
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
    __declspec(noinline) I_005D3530 &Dec_006809E0()
    {
        N_005D3530 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_005D3530 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_005D3530 *y = x->parent;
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
struct P_005D3530 {
    I_005D3530 first; bool second;
    P_005D3530(const I_005D3530 &i, bool b) : first(i), second(b) {}
    P_005D3530(const P_005D3530 &o) : first(o.first), second(o.second) {}
};
struct T_005D3530 {
    N_005D3530 *head; unsigned size;
    I_005D3530 Ins_005D30B0(N_005D3530 *x, N_005D3530 *y, const unsigned long *v, int w);
    P_005D3530 IU_005D3390(const unsigned long *v);
    I_005D3530 insert_unique(I_005D3530 pos, const unsigned long *v);
};
#pragma code_seg(".text$005D3530")
I_005D3530 T_005D3530::insert_unique(I_005D3530 pos, const unsigned long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_005D3390(v).first;
        if (*v < pos.node->key)
            return Ins_005D30B0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_005D3530 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_005D30B0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_005D30B0(0, pos.node, v, (int)pos.node);
            return Ins_005D30B0(after.node, after.node, v, 0);
        }
        return IU_005D3390(v).first;
    } else if (pos.node == head) {
        N_005D3530 *r = head->right;
        if (r->key < *v)
            return Ins_005D30B0(0, r, v, (int)pos.node);
        return IU_005D3390(v).first;
    } else {
        I_005D3530 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_005D30B0(0, before.node, v, (int)before.node);
            return Ins_005D30B0(pos.node, pos.node, v, 0);
        } else {
            I_005D3530 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_005D30B0(0, pos.node, v, (int)pos.node);
                return Ins_005D30B0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_005D3390(v).first;
            }
        }
    }
}
#pragma code_seg()
