struct N_0066B770 { char color; char pad[3]; N_0066B770 *parent, *left, *right; short key; };
struct I_0066B770 {
    N_0066B770 *node;
    I_0066B770() {}
    I_0066B770(N_0066B770 *n) : node(n) {}
    I_0066B770(const I_0066B770 &o) : node(o.node) {}
    __declspec(noinline) I_0066B770 &Inc_005D17C0()
    {
        N_0066B770 *x = node;
        N_0066B770 *r = x->right;
        if (r != 0) {
            N_0066B770 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_0066B770 *y = x->parent;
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
    __declspec(noinline) I_0066B770 &Dec_006809E0()
    {
        N_0066B770 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_0066B770 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_0066B770 *y = x->parent;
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
struct P_0066B770 {
    I_0066B770 first; bool second;
    P_0066B770(const I_0066B770 &i, bool b) : first(i), second(b) {}
    P_0066B770(const P_0066B770 &o) : first(o.first), second(o.second) {}
};
struct T_0066B770 {
    N_0066B770 *head; unsigned size;
    I_0066B770 Ins_0066B4A0(N_0066B770 *x, N_0066B770 *y, const short *v, int w);
    P_0066B770 IU_0066B570(const short *v);
    I_0066B770 insert_unique(I_0066B770 pos, const short *v);
};
#pragma code_seg(".text$0066B770")
I_0066B770 T_0066B770::insert_unique(I_0066B770 pos, const short *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_0066B570(v).first;
        if (*v < pos.node->key)
            return Ins_0066B4A0(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_0066B770 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_0066B4A0(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_0066B4A0(0, pos.node, v, (int)pos.node);
            return Ins_0066B4A0(after.node, after.node, v, 0);
        }
        return IU_0066B570(v).first;
    } else if (pos.node == head) {
        N_0066B770 *r = head->right;
        if (r->key < *v)
            return Ins_0066B4A0(0, r, v, (int)pos.node);
        return IU_0066B570(v).first;
    } else {
        I_0066B770 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_0066B4A0(0, before.node, v, (int)before.node);
            return Ins_0066B4A0(pos.node, pos.node, v, 0);
        } else {
            I_0066B770 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_0066B4A0(0, pos.node, v, (int)pos.node);
                return Ins_0066B4A0(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_0066B570(v).first;
            }
        }
    }
}
#pragma code_seg()
