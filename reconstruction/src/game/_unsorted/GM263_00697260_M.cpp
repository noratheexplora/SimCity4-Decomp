struct N_00697260 { char color; char pad[3]; N_00697260 *parent, *left, *right; long key; };
struct I_00697260 {
    N_00697260 *node;
    I_00697260() {}
    I_00697260(N_00697260 *n) : node(n) {}
    I_00697260(const I_00697260 &o) : node(o.node) {}
    __declspec(noinline) I_00697260 &Inc_005D17C0()
    {
        N_00697260 *x = node;
        N_00697260 *r = x->right;
        if (r != 0) {
            N_00697260 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_00697260 *y = x->parent;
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
    __declspec(noinline) I_00697260 &Dec_006809E0()
    {
        N_00697260 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_00697260 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_00697260 *y = x->parent;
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
struct P_00697260 {
    I_00697260 first; bool second;
    P_00697260(const I_00697260 &i, bool b) : first(i), second(b) {}
    P_00697260(const P_00697260 &o) : first(o.first), second(o.second) {}
};
struct T_00697260 {
    N_00697260 *head; unsigned size;
    I_00697260 Ins_006C03E0(N_00697260 *x, N_00697260 *y, const long *v, int w);
    P_00697260 IU_006967C0(const long *v);
    I_00697260 insert_unique(I_00697260 pos, const long *v);
};
#pragma code_seg(".text$00697260")
I_00697260 T_00697260::insert_unique(I_00697260 pos, const long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_006967C0(v).first;
        if (*v < pos.node->key)
            return Ins_006C03E0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_00697260 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_006C03E0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_006C03E0(0, pos.node, v, (int)pos.node);
            return Ins_006C03E0(after.node, after.node, v, 0);
        }
        return IU_006967C0(v).first;
    } else if (pos.node == head) {
        N_00697260 *r = head->right;
        if (r->key < *v)
            return Ins_006C03E0(0, r, v, (int)pos.node);
        return IU_006967C0(v).first;
    } else {
        I_00697260 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_006C03E0(0, before.node, v, (int)before.node);
            return Ins_006C03E0(pos.node, pos.node, v, 0);
        } else {
            I_00697260 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_006C03E0(0, pos.node, v, (int)pos.node);
                return Ins_006C03E0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_006967C0(v).first;
            }
        }
    }
}
#pragma code_seg()
