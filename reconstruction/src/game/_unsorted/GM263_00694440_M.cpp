struct N_00694440 { char color; char pad[3]; N_00694440 *parent, *left, *right; unsigned long key; };
struct I_00694440 {
    N_00694440 *node;
    I_00694440() {}
    I_00694440(N_00694440 *n) : node(n) {}
    I_00694440(const I_00694440 &o) : node(o.node) {}
    __declspec(noinline) I_00694440 &Inc_005D17C0()
    {
        N_00694440 *x = node;
        N_00694440 *r = x->right;
        if (r != 0) {
            N_00694440 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_00694440 *y = x->parent;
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
    __declspec(noinline) I_00694440 &Dec_006809E0()
    {
        N_00694440 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_00694440 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_00694440 *y = x->parent;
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
struct P_00694440 {
    I_00694440 first; bool second;
    P_00694440(const I_00694440 &i, bool b) : first(i), second(b) {}
    P_00694440(const P_00694440 &o) : first(o.first), second(o.second) {}
};
struct T_00694440 {
    N_00694440 *head; unsigned size;
    I_00694440 Ins_00693FB0(N_00694440 *x, N_00694440 *y, const unsigned long *v, int w);
    P_00694440 IU_00694080(const unsigned long *v);
    I_00694440 insert_unique(I_00694440 pos, const unsigned long *v);
};
#pragma code_seg(".text$00694440")
I_00694440 T_00694440::insert_unique(I_00694440 pos, const unsigned long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_00694080(v).first;
        if (*v < pos.node->key)
            return Ins_00693FB0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_00694440 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_00693FB0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_00693FB0(0, pos.node, v, (int)pos.node);
            return Ins_00693FB0(after.node, after.node, v, 0);
        }
        return IU_00694080(v).first;
    } else if (pos.node == head) {
        N_00694440 *r = head->right;
        if (r->key < *v)
            return Ins_00693FB0(0, r, v, (int)pos.node);
        return IU_00694080(v).first;
    } else {
        I_00694440 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_00693FB0(0, before.node, v, (int)before.node);
            return Ins_00693FB0(pos.node, pos.node, v, 0);
        } else {
            I_00694440 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_00693FB0(0, pos.node, v, (int)pos.node);
                return Ins_00693FB0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_00694080(v).first;
            }
        }
    }
}
#pragma code_seg()
