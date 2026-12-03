struct N_0072C600 { char color; char pad[3]; N_0072C600 *parent, *left, *right; long key; };
struct I_0072C600 {
    N_0072C600 *node;
    I_0072C600() {}
    I_0072C600(N_0072C600 *n) : node(n) {}
    I_0072C600(const I_0072C600 &o) : node(o.node) {}
    __declspec(noinline) I_0072C600 &Inc_005D17C0()
    {
        N_0072C600 *x = node;
        N_0072C600 *r = x->right;
        if (r != 0) {
            N_0072C600 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_0072C600 *y = x->parent;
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
    __declspec(noinline) I_0072C600 &Dec_006809E0()
    {
        N_0072C600 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_0072C600 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_0072C600 *y = x->parent;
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
struct P_0072C600 {
    I_0072C600 first; bool second;
    P_0072C600(const I_0072C600 &i, bool b) : first(i), second(b) {}
    P_0072C600(const P_0072C600 &o) : first(o.first), second(o.second) {}
};
struct T_0072C600 {
    N_0072C600 *head; unsigned size;
    I_0072C600 Ins_0072BC80(N_0072C600 *x, N_0072C600 *y, const long *v, int w);
    P_0072C600 IU_006C6AE0(const long *v);
    I_0072C600 insert_unique(I_0072C600 pos, const long *v);
};
#pragma code_seg(".text$0072C600")
I_0072C600 T_0072C600::insert_unique(I_0072C600 pos, const long *v)
{
    if (pos.node == head->left) {
        if (size <= 0)
            return IU_006C6AE0(v).first;
        if (*v < pos.node->key)
            return Ins_0072BC80(pos.node, pos.node, v, 0);
        bool cpv = pos.node->key < *v;
        if (cpv == false)
            return pos;
        I_0072C600 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
            return Ins_0072BC80(0, pos.node, v, (int)pos.node);
        if (*v < after.node->key) {
            if (pos.node->right == 0)
                return Ins_0072BC80(0, pos.node, v, (int)pos.node);
            return Ins_0072BC80(after.node, after.node, v, 0);
        }
        return IU_006C6AE0(v).first;
    } else if (pos.node == head) {
        N_0072C600 *r = head->right;
        if (r->key < *v)
            return Ins_0072BC80(0, r, v, (int)pos.node);
        return IU_006C6AE0(v).first;
    } else {
        I_0072C600 before = pos;
        before.Dec_006809E0();
        bool cvp = *v < pos.node->key;
        if (cvp && before.node->key < *v) {
            if (before.node->right == 0)
                return Ins_0072BC80(0, before.node, v, (int)before.node);
            return Ins_0072BC80(pos.node, pos.node, v, 0);
        } else {
            I_0072C600 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp) cpv = pos.node->key < *v;
            if (!cvp && cpv && (after.node == head || *v < after.node->key)) {
                if (pos.node->right == 0)
                    return Ins_0072BC80(0, pos.node, v, (int)pos.node);
                return Ins_0072BC80(after.node, after.node, v, 0);
            } else {
                if (cvp == cpv)
                    return pos;
                return IU_006C6AE0(v).first;
            }
        }
    }
}
#pragma code_seg()
