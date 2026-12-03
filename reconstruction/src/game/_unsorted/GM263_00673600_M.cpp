struct N_00673600 { char color; char pad[3]; N_00673600 *parent, *left, *right; unsigned long key; };
struct I_00673600 {
    N_00673600 *node;
    I_00673600() {}
    I_00673600(N_00673600 *n) : node(n) {}
    I_00673600(const I_00673600 &o) : node(o.node) {}
    __declspec(noinline) I_00673600 &Inc_005D17C0()
    {
        N_00673600 *x = node;
        N_00673600 *r = x->right;
        if (r != 0) {
            N_00673600 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_00673600 *y = x->parent;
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
    __declspec(noinline) I_00673600 &Dec_006809E0()
    {
        N_00673600 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_00673600 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_00673600 *y = x->parent;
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
struct P_00673600 {
    I_00673600 first; bool second;
    P_00673600(const I_00673600 &i, bool b) : first(i), second(b) {}
    P_00673600(const P_00673600 &o) : first(o.first), second(o.second) {}
};
struct T_00673600 {
    N_00673600 *head; unsigned size;
    I_00673600 Ins_00673260(N_00673600 *x, N_00673600 *y, const unsigned long *v, int w);
    P_00673600 IU_00673330(const unsigned long *v);
    I_00673600 insert_unique(I_00673600 pos, const unsigned long *v);
};
#pragma code_seg(".text$00673600")
I_00673600 T_00673600::insert_unique(I_00673600 pos, const unsigned long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_00673330(v).first;
        if (*v < pos.node->key)
            return Ins_00673260(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_00673600 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_00673260(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_00673260(0, pos.node, v, (int)pos.node);
            return Ins_00673260(after.node, after.node, v, 0);
        }
        return IU_00673330(v).first;
    } else if (pos.node == head) {
        N_00673600 *r = head->right;
        if (r->key < *v)
            return Ins_00673260(0, r, v, (int)pos.node);
        return IU_00673330(v).first;
    } else {
        I_00673600 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_00673260(0, before.node, v, (int)before.node);
            return Ins_00673260(pos.node, pos.node, v, 0);
        } else {
            I_00673600 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_00673260(0, pos.node, v, (int)pos.node);
                return Ins_00673260(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_00673330(v).first;
            }
        }
    }
}
#pragma code_seg()
