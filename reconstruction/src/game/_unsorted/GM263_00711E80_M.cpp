struct N_00711E80 { char color; char pad[3]; N_00711E80 *parent, *left, *right; unsigned short key; };
struct I_00711E80 {
    N_00711E80 *node;
    I_00711E80() {}
    I_00711E80(N_00711E80 *n) : node(n) {}
    I_00711E80(const I_00711E80 &o) : node(o.node) {}
    __declspec(noinline) I_00711E80 &Inc_005D17C0()
    {
        N_00711E80 *x = node;
        N_00711E80 *r = x->right;
        if (r != 0) {
            N_00711E80 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_00711E80 *y = x->parent;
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
    __declspec(noinline) I_00711E80 &Dec_006809E0()
    {
        N_00711E80 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_00711E80 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_00711E80 *y = x->parent;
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
struct P_00711E80 {
    I_00711E80 first; bool second;
    P_00711E80(const I_00711E80 &i, bool b) : first(i), second(b) {}
    P_00711E80(const P_00711E80 &o) : first(o.first), second(o.second) {}
};
struct T_00711E80 {
    N_00711E80 *head; unsigned size;
    I_00711E80 Ins_00710C40(N_00711E80 *x, N_00711E80 *y, const unsigned short *v, int w);
    P_00711E80 IU_00710D10(const unsigned short *v);
    I_00711E80 insert_unique(I_00711E80 pos, const unsigned short *v);
};
#pragma code_seg(".text$00711E80")
I_00711E80 T_00711E80::insert_unique(I_00711E80 pos, const unsigned short *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_00710D10(v).first;
        if (*v < pos.node->key)
            return Ins_00710C40(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_00711E80 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_00710C40(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_00710C40(0, pos.node, v, (int)pos.node);
            return Ins_00710C40(after.node, after.node, v, 0);
        }
        return IU_00710D10(v).first;
    } else if (pos.node == head) {
        N_00711E80 *r = head->right;
        if (r->key < *v)
            return Ins_00710C40(0, r, v, (int)pos.node);
        return IU_00710D10(v).first;
    } else {
        I_00711E80 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_00710C40(0, before.node, v, (int)before.node);
            return Ins_00710C40(pos.node, pos.node, v, 0);
        } else {
            I_00711E80 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_00710C40(0, pos.node, v, (int)pos.node);
                return Ins_00710C40(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_00710D10(v).first;
            }
        }
    }
}
#pragma code_seg()
