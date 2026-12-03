struct N_00603A70 { char color; char pad[3]; N_00603A70 *parent, *left, *right; unsigned long key; };
struct I_00603A70 {
    N_00603A70 *node;
    I_00603A70() {}
    I_00603A70(N_00603A70 *n) : node(n) {}
    I_00603A70(const I_00603A70 &o) : node(o.node) {}
    __declspec(noinline) I_00603A70 &Inc_005D17C0()
    {
        N_00603A70 *x = node;
        N_00603A70 *r = x->right;
        if (r != 0) {
            N_00603A70 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_00603A70 *y = x->parent;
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
    __declspec(noinline) I_00603A70 &Dec_006809E0()
    {
        N_00603A70 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_00603A70 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_00603A70 *y = x->parent;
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
struct P_00603A70 {
    I_00603A70 first; bool second;
    P_00603A70(const I_00603A70 &i, bool b) : first(i), second(b) {}
    P_00603A70(const P_00603A70 &o) : first(o.first), second(o.second) {}
};
struct T_00603A70 {
    N_00603A70 *head; unsigned size;
    I_00603A70 Ins_0040E7D0(N_00603A70 *x, N_00603A70 *y, const unsigned long *v, int w);
    P_00603A70 IU_0040E8A0(const unsigned long *v);
    I_00603A70 insert_unique(I_00603A70 pos, const unsigned long *v);
};
#pragma code_seg(".text$00603A70")
I_00603A70 T_00603A70::insert_unique(I_00603A70 pos, const unsigned long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_0040E8A0(v).first;
        if (*v < pos.node->key)
            return Ins_0040E7D0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_00603A70 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_0040E7D0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_0040E7D0(0, pos.node, v, (int)pos.node);
            return Ins_0040E7D0(after.node, after.node, v, 0);
        }
        return IU_0040E8A0(v).first;
    } else if (pos.node == head) {
        N_00603A70 *r = head->right;
        if (r->key < *v)
            return Ins_0040E7D0(0, r, v, (int)pos.node);
        return IU_0040E8A0(v).first;
    } else {
        I_00603A70 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_0040E7D0(0, before.node, v, (int)before.node);
            return Ins_0040E7D0(pos.node, pos.node, v, 0);
        } else {
            I_00603A70 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_0040E7D0(0, pos.node, v, (int)pos.node);
                return Ins_0040E7D0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_0040E8A0(v).first;
            }
        }
    }
}
#pragma code_seg()
