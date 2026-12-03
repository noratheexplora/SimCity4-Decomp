struct N_004B67C0 { char color; char pad[3]; N_004B67C0 *parent, *left, *right; long key; };
struct I_004B67C0 {
    N_004B67C0 *node;
    I_004B67C0() {}
    I_004B67C0(N_004B67C0 *n) : node(n) {}
    I_004B67C0(const I_004B67C0 &o) : node(o.node) {}
    __declspec(noinline) I_004B67C0 &Inc_005D17C0()
    {
        N_004B67C0 *x = node;
        N_004B67C0 *r = x->right;
        if (r != 0) {
            N_004B67C0 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_004B67C0 *y = x->parent;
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
    __declspec(noinline) I_004B67C0 &Dec_006809E0()
    {
        N_004B67C0 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_004B67C0 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_004B67C0 *y = x->parent;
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
struct P_004B67C0 {
    I_004B67C0 first; bool second;
    P_004B67C0(const I_004B67C0 &i, bool b) : first(i), second(b) {}
    P_004B67C0(const P_004B67C0 &o) : first(o.first), second(o.second) {}
};
struct T_004B67C0 {
    N_004B67C0 *head; unsigned size;
    I_004B67C0 Ins_004B6490(N_004B67C0 *x, N_004B67C0 *y, const long *v, int w);
    P_004B67C0 IU_004B6530(const long *v);
    I_004B67C0 insert_unique(I_004B67C0 pos, const long *v);
};
#pragma code_seg(".text$004B67C0")
I_004B67C0 T_004B67C0::insert_unique(I_004B67C0 pos, const long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_004B6530(v).first;
        if (*v < pos.node->key)
            return Ins_004B6490(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_004B67C0 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_004B6490(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_004B6490(0, pos.node, v, (int)pos.node);
            return Ins_004B6490(after.node, after.node, v, 0);
        }
        return IU_004B6530(v).first;
    } else if (pos.node == head) {
        N_004B67C0 *r = head->right;
        if (r->key < *v)
            return Ins_004B6490(0, r, v, (int)pos.node);
        return IU_004B6530(v).first;
    } else {
        I_004B67C0 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_004B6490(0, before.node, v, (int)before.node);
            return Ins_004B6490(pos.node, pos.node, v, 0);
        } else {
            I_004B67C0 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_004B6490(0, pos.node, v, (int)pos.node);
                return Ins_004B6490(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_004B6530(v).first;
            }
        }
    }
}
#pragma code_seg()
