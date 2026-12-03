struct N_0041A710 { char color; char pad[3]; N_0041A710 *parent, *left, *right; long key; };
struct I_0041A710 {
    N_0041A710 *node;
    I_0041A710() {}
    I_0041A710(N_0041A710 *n) : node(n) {}
    I_0041A710(const I_0041A710 &o) : node(o.node) {}
    __declspec(noinline) I_0041A710 &Inc_005D17C0()
    {
        N_0041A710 *x = node;
        N_0041A710 *r = x->right;
        if (r != 0) {
            N_0041A710 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_0041A710 *y = x->parent;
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
    __declspec(noinline) I_0041A710 &Dec_006809E0()
    {
        N_0041A710 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_0041A710 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_0041A710 *y = x->parent;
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
struct P_0041A710 {
    I_0041A710 first; bool second;
    P_0041A710(const I_0041A710 &i, bool b) : first(i), second(b) {}
    P_0041A710(const P_0041A710 &o) : first(o.first), second(o.second) {}
};
struct T_0041A710 {
    N_0041A710 *head; unsigned size;
    I_0041A710 Ins_00419F40(N_0041A710 *x, N_0041A710 *y, const long *v, int w);
    P_0041A710 IU_0041A010(const long *v);
    I_0041A710 insert_unique(I_0041A710 pos, const long *v);
};
#pragma code_seg(".text$0041A710")
I_0041A710 T_0041A710::insert_unique(I_0041A710 pos, const long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_0041A010(v).first;
        if (*v < pos.node->key)
            return Ins_00419F40(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_0041A710 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_00419F40(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_00419F40(0, pos.node, v, (int)pos.node);
            return Ins_00419F40(after.node, after.node, v, 0);
        }
        return IU_0041A010(v).first;
    } else if (pos.node == head) {
        N_0041A710 *r = head->right;
        if (r->key < *v)
            return Ins_00419F40(0, r, v, (int)pos.node);
        return IU_0041A010(v).first;
    } else {
        I_0041A710 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_00419F40(0, before.node, v, (int)before.node);
            return Ins_00419F40(pos.node, pos.node, v, 0);
        } else {
            I_0041A710 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_00419F40(0, pos.node, v, (int)pos.node);
                return Ins_00419F40(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_0041A010(v).first;
            }
        }
    }
}
#pragma code_seg()
