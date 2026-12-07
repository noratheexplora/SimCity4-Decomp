//@@block 0040E4D0
struct K_0040E4D0_0040E4D0 { virtual void v0_0040E4D0(); virtual void v1_0040E4D0(); virtual void v2_0040E4D0(); virtual void v3(); virtual void v4(); virtual void v5_0040E4D0(); virtual void v6_0040E4D0(); virtual int Type(); };
struct N_0040E4D0_0040E4D0 { unsigned char color; char pad[3]; N_0040E4D0_0040E4D0 *parent, *left, *right; K_0040E4D0_0040E4D0 *key; };
struct I_0040E4D0_0040E4D0 {
    N_0040E4D0_0040E4D0 *node;
    I_0040E4D0_0040E4D0() {}
    I_0040E4D0_0040E4D0(N_0040E4D0_0040E4D0 *n) : node(n) {}
    I_0040E4D0_0040E4D0(const I_0040E4D0_0040E4D0 &o) : node(o.node) {}
    __declspec(noinline) I_0040E4D0_0040E4D0 &Inc_005D17C0()
    {
        N_0040E4D0_0040E4D0 *x = node;
        N_0040E4D0_0040E4D0 *r = x->right;
        if (r != 0) {
            N_0040E4D0_0040E4D0 *l = r->left;
            while (l != 0) {
                r = l;
                l = r->left;
            }
            node = r;
        } else {
            N_0040E4D0_0040E4D0 *y = x->parent;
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
    __declspec(noinline) I_0040E4D0_0040E4D0 &Dec_006809E0()
    {
        N_0040E4D0_0040E4D0 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_0040E4D0_0040E4D0 *y = x->left;
            while (y->right != 0)
                y = y->right;
            x = y;
        } else {
            N_0040E4D0_0040E4D0 *y = x->parent;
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
struct P_0040E4D0_0040E4D0 {
    I_0040E4D0_0040E4D0 first; bool second;
    P_0040E4D0_0040E4D0(const I_0040E4D0_0040E4D0 &i, bool b) : first(i), second(b) {}
    P_0040E4D0_0040E4D0(const P_0040E4D0_0040E4D0 &o) : first(o.first), second(o.second) {}
};
struct T_0040E4D0_0040E4D0 {
    N_0040E4D0_0040E4D0 *head; unsigned size;
    struct Cmp_0040E4D0 { bool Comp_0040D990(K_0040E4D0_0040E4D0 *const *a, K_0040E4D0_0040E4D0 *const *b); } comp;
    I_0040E4D0_0040E4D0 Ins_0040E090_0040E4D0(N_0040E4D0_0040E4D0 *x, N_0040E4D0_0040E4D0 *y, K_0040E4D0_0040E4D0 *const *v, int w);
    P_0040E4D0_0040E4D0 IU_0040E180_0040E4D0(K_0040E4D0_0040E4D0 *const *v);
    static __forceinline bool Less_0040E4D0(K_0040E4D0_0040E4D0 *const *a, K_0040E4D0_0040E4D0 *const *b) {
        int ta = (*a)->Type(), tb = (*b)->Type();
        if (ta != tb) return ta < tb;
        return *a < *b;
    }
    I_0040E4D0_0040E4D0 insert_unique(I_0040E4D0_0040E4D0 pos, K_0040E4D0_0040E4D0 *const *v);
};
#pragma code_seg(".text$0040E4D0")
I_0040E4D0_0040E4D0 T_0040E4D0_0040E4D0::insert_unique(I_0040E4D0_0040E4D0 pos, K_0040E4D0_0040E4D0 *const *v)
{
    I_0040E4D0_0040E4D0 before;
    if (pos.node == head->left)
    {
        if (size <= 0)
        {
            return IU_0040E180_0040E4D0(v).first;
        }
        if (!(!(Less_0040E4D0(v, &pos.node->key))))
        {
            return Ins_0040E090_0040E4D0(pos.node, pos.node, v, 0);
        }
        {
            K_0040E4D0_0040E4D0 *const * a_94 = &pos.node->key;
            {
                char cpv = comp.Comp_0040D990(a_94, v);
                if (false == cpv)
                {
                    return pos;
                }
            }
        }
        {
            I_0040E4D0_0040E4D0 after = pos;
            after.Inc_005D17C0();
            if (after.node == head)
            {
                return Ins_0040E090_0040E4D0(0, pos.node, v, (int)pos.node);
            }
            if (comp.Comp_0040D990(v, &after.node->key))
            {
                {
                    N_0040E4D0_0040E4D0 * c_358 = pos.node;
                    if (c_358->right == 0)
                    {
                        return Ins_0040E090_0040E4D0(0, pos.node, v, (int)pos.node);
                    }
                }
                return Ins_0040E090_0040E4D0(after.node, after.node, v, 0);
            }
        }
        return IU_0040E180_0040E4D0(v).first;
    }
    else
    {
        if (pos.node == head)
        {
            if (Less_0040E4D0(&head->right->key, v))
            {
                return Ins_0040E090_0040E4D0(0, head->right, v, (int)pos.node);
            }
            return IU_0040E180_0040E4D0(v).first;
        }
        else
        {
            before = pos;
            before.Dec_006809E0();
            bool cvp = Less_0040E4D0(v, &pos.node->key);
            if (cvp && comp.Comp_0040D990(&before.node->key, v))
            {
                if (before.node->right == 0)
                {
                    return Ins_0040E090_0040E4D0(0, before.node, v, (int)before.node);
                }
                return Ins_0040E090_0040E4D0(pos.node, pos.node, v, 0);
            }
            I_0040E4D0_0040E4D0 after = pos;
            after.Inc_005D17C0();
            bool cpv = !cvp;
            if (!cvp)
            {
                cpv = comp.Comp_0040D990(&pos.node->key, v);
            }
            if (!cvp && cpv && (after.node == head || comp.Comp_0040D990(v, &after.node->key)))
            {
                if (pos.node->right == 0)
                {
                    return Ins_0040E090_0040E4D0(0, pos.node, v, (int)pos.node);
                }
                return Ins_0040E090_0040E4D0(after.node, after.node, v, 0);
            }
            if (cvp == cpv)
            {
                return pos;
            }
            return IU_0040E180_0040E4D0(v).first;
        }
    }
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
