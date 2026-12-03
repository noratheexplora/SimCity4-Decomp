struct N_00419230 { char color; char pad[3]; N_00419230 *parent, *left, *right; long key; };
struct I_00419230 {
    N_00419230 *node;
    I_00419230() {}
    I_00419230(N_00419230 *n) : node(n) {}
    I_00419230(const I_00419230 &o) : node(o.node) {}
    __declspec(noinline) I_00419230 &Inc_005D17C0()
    {
        N_00419230 *x = node;
        N_00419230 *r = x->right;
        if (r != 0) {
            N_00419230 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_00419230 *y = x->parent;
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
    __declspec(noinline) I_00419230 &Dec_006809E0()
    {
        N_00419230 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_00419230 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_00419230 *y = x->parent;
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
struct P_00419230 {
    I_00419230 first; bool second;
    P_00419230(const I_00419230 &i, bool b) : first(i), second(b) {}
    P_00419230(const P_00419230 &o) : first(o.first), second(o.second) {}
};
struct T_00419230 {
    N_00419230 *head; unsigned size;
    I_00419230 Ins_00418EE0(N_00419230 *x, N_00419230 *y, const long *v, int w);
    P_00419230 IU_00418FB0(const long *v);
    I_00419230 insert_unique(I_00419230 pos, const long *v);
};
#pragma code_seg(".text$00419230")
I_00419230 T_00419230::insert_unique(I_00419230 pos, const long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_00418FB0(v).first;
        if (*v < pos.node->key)
            return Ins_00418EE0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_00419230 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_00418EE0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_00418EE0(0, pos.node, v, (int)pos.node);
            return Ins_00418EE0(after.node, after.node, v, 0);
        }
        return IU_00418FB0(v).first;
    } else if (pos.node == head) {
        N_00419230 *r = head->right;
        if (r->key < *v)
            return Ins_00418EE0(0, r, v, (int)pos.node);
        return IU_00418FB0(v).first;
    } else {
        I_00419230 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_00418EE0(0, before.node, v, (int)before.node);
            return Ins_00418EE0(pos.node, pos.node, v, 0);
        } else {
            I_00419230 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_00418EE0(0, pos.node, v, (int)pos.node);
                return Ins_00418EE0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_00418FB0(v).first;
            }
        }
    }
}
#pragma code_seg()
