struct N_006712E0 { char color; char pad[3]; N_006712E0 *parent, *left, *right; unsigned char key; };
struct I_006712E0 {
    N_006712E0 *node;
    I_006712E0() {}
    I_006712E0(N_006712E0 *n) : node(n) {}
    I_006712E0(const I_006712E0 &o) : node(o.node) {}
    __declspec(noinline) I_006712E0 &Inc_005D17C0()
    {
        N_006712E0 *x = node;
        N_006712E0 *r = x->right;
        if (r != 0) {
            N_006712E0 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_006712E0 *y = x->parent;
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
    __declspec(noinline) I_006712E0 &Dec_006809E0()
    {
        N_006712E0 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_006712E0 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_006712E0 *y = x->parent;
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
struct P_006712E0 {
    I_006712E0 first; bool second;
    P_006712E0(const I_006712E0 &i, bool b) : first(i), second(b) {}
    P_006712E0(const P_006712E0 &o) : first(o.first), second(o.second) {}
};
struct T_006712E0 {
    N_006712E0 *head; unsigned size;
    I_006712E0 Ins_006704D0(N_006712E0 *x, N_006712E0 *y, const unsigned char *v, int w);
    P_006712E0 IU_00670570(const unsigned char *v);
    I_006712E0 insert_unique(I_006712E0 pos, const unsigned char *v);
};
#pragma code_seg(".text$006712E0")
I_006712E0 T_006712E0::insert_unique(I_006712E0 pos, const unsigned char *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_00670570(v).first;
        if (*v < pos.node->key)
            return Ins_006704D0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_006712E0 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_006704D0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_006704D0(0, pos.node, v, (int)pos.node);
            return Ins_006704D0(after.node, after.node, v, 0);
        }
        return IU_00670570(v).first;
    } else if (pos.node == head) {
        N_006712E0 *r = head->right;
        if (r->key < *v)
            return Ins_006704D0(0, r, v, (int)pos.node);
        return IU_00670570(v).first;
    } else {
        I_006712E0 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_006704D0(0, before.node, v, (int)before.node);
            return Ins_006704D0(pos.node, pos.node, v, 0);
        } else {
            I_006712E0 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_006704D0(0, pos.node, v, (int)pos.node);
                return Ins_006704D0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_00670570(v).first;
            }
        }
    }
}
#pragma code_seg()
