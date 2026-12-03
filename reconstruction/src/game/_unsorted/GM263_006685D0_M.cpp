struct N_006685D0 { char color; char pad[3]; N_006685D0 *parent, *left, *right; unsigned long key; };
struct I_006685D0 {
    N_006685D0 *node;
    I_006685D0() {}
    I_006685D0(N_006685D0 *n) : node(n) {}
    I_006685D0(const I_006685D0 &o) : node(o.node) {}
    __declspec(noinline) I_006685D0 &Inc_005D17C0()
    {
        N_006685D0 *x = node;
        N_006685D0 *r = x->right;
        if (r != 0) {
            N_006685D0 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_006685D0 *y = x->parent;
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
    __declspec(noinline) I_006685D0 &Dec_006809E0()
    {
        N_006685D0 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_006685D0 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_006685D0 *y = x->parent;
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
struct P_006685D0 {
    I_006685D0 first; bool second;
    P_006685D0(const I_006685D0 &i, bool b) : first(i), second(b) {}
    P_006685D0(const P_006685D0 &o) : first(o.first), second(o.second) {}
};
struct T_006685D0 {
    N_006685D0 *head; unsigned size;
    I_006685D0 Ins_00668220(N_006685D0 *x, N_006685D0 *y, const unsigned long *v, int w);
    P_006685D0 IU_006682F0(const unsigned long *v);
    I_006685D0 insert_unique(I_006685D0 pos, const unsigned long *v);
};
#pragma code_seg(".text$006685D0")
I_006685D0 T_006685D0::insert_unique(I_006685D0 pos, const unsigned long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_006682F0(v).first;
        if (*v < pos.node->key)
            return Ins_00668220(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_006685D0 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_00668220(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_00668220(0, pos.node, v, (int)pos.node);
            return Ins_00668220(after.node, after.node, v, 0);
        }
        return IU_006682F0(v).first;
    } else if (pos.node == head) {
        N_006685D0 *r = head->right;
        if (r->key < *v)
            return Ins_00668220(0, r, v, (int)pos.node);
        return IU_006682F0(v).first;
    } else {
        I_006685D0 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_00668220(0, before.node, v, (int)before.node);
            return Ins_00668220(pos.node, pos.node, v, 0);
        } else {
            I_006685D0 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_00668220(0, pos.node, v, (int)pos.node);
                return Ins_00668220(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_006682F0(v).first;
            }
        }
    }
}
#pragma code_seg()
