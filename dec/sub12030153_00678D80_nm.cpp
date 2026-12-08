//@@block 00678D80
struct K_00678D80 { int d; };
bool __cdecl FUN_004b5ca0(const K_00678D80 *a, const K_00678D80 *b);
struct N_00678D80 { unsigned char color; char pad[3]; N_00678D80 *parent, *left, *right; K_00678D80 key; };
struct I_00678D80 {
    N_00678D80 *node;
    I_00678D80() {}
    I_00678D80(N_00678D80 *n) : node(n) {}
    I_00678D80(const I_00678D80 &o) : node(o.node) {}
    __declspec(noinline) I_00678D80 &Inc_005D17C0()
    {
        N_00678D80 *x = node;
        N_00678D80 *r = x->right;
        if (r != 0) {
            N_00678D80 *l = r->left;
            while (l != 0) { r = l; l = r->left; }
            node = r;
        } else {
            N_00678D80 *y = x->parent;
            if (x == y->right) { do { x = y; y = y->parent; } while (x == y->right); }
            if (x->right != y) x = y;
            node = x;
        }
        return *this;
    }
    __declspec(noinline) I_00678D80 &Dec_006809E0()
    {
        N_00678D80 *x = node;
        if (x->color == 0 && x->parent->parent == x) {
            x = x->right;
        } else if (x->left != 0) {
            N_00678D80 *y = x->left;
            while (y->right != 0) y = y->right;
            x = y;
        } else {
            N_00678D80 *y = x->parent;
            while (x == y->left) { x = y; y = y->parent; }
            x = y;
        }
        node = x;
        return *this;
    }
};
struct P_00678D80 {
    I_00678D80 first; bool second;
    P_00678D80(const I_00678D80 &i, bool b) : first(i), second(b) {}
    P_00678D80(const P_00678D80 &o) : first(o.first), second(o.second) {}
};
struct FN_00678D80 { bool Lt_006763A0(const K_00678D80 *a, const K_00678D80 *b); };
struct T_00678D80 {
    N_00678D80 *head; unsigned size; FN_00678D80 fn;
    I_00678D80 Ins_00678590(N_00678D80 *x, N_00678D80 *y, const K_00678D80 *v, int w);
    P_00678D80 IU_00678650(const K_00678D80 *v);
    I_00678D80 insert_unique(I_00678D80 pos, const K_00678D80 *v);
};
#define M1(x,y) FUN_004b5ca0(&(x),&(y))
#define M2(x,y) FUN_004b5ca0(&(x),&(y))
#define M3(x,y) fn.Lt_006763A0(&(x),&(y))
#pragma code_seg(".text$00678D80")
I_00678D80 T_00678D80::insert_unique(I_00678D80 pos, const K_00678D80 *v)
{
    if (pos.node == head->left)
    {
        if (size <= 0)
        {
            return IU_00678650(v).first;
        }
        const K_00678D80 * c_7 = v;
        if (M1(*c_7, pos.node->key))
        {
            return Ins_00678590(pos.node, pos.node, c_7, 0);
        }
        bool cpv = M2(pos.node->key, *c_7);
        if (cpv == false)
        {
            return pos;
        }
        I_00678D80 after = pos;
        after.Inc_005D17C0();
        if (after.node == head)
        {
            return Ins_00678590(0, pos.node, c_7, (int)pos.node);
        }
        if (M3(*c_7, after.node->key))
        {
            if (pos.node->right == 0)
            {
                return Ins_00678590(0, pos.node, c_7, (int)pos.node);
            }
            return Ins_00678590(after.node, after.node, c_7, 0);
        }
        return IU_00678650(c_7).first;
    }
    else
    {
        if (pos.node == head)
        {
            N_00678D80 *r = head->right;
            if (M1(r->key, *v))
            {
                return Ins_00678590(0, r, v, (int)pos.node);
            }
            return IU_00678650(v).first;
        }
        else
        {
            I_00678D80 before;
            before = pos;
            before.Dec_006809E0();
            bool cvp = M1(*v, pos.node->key);
            if (cvp && M2(before.node->key, *v))
            {
                if (before.node->right == 0)
                {
                    return Ins_00678590(0, before.node, v, (int)before.node);
                }
                return Ins_00678590(pos.node, pos.node, v, 0);
            }
            else
            {
                I_00678D80 after = pos;
                after.Inc_005D17C0();
                bool cpv = !cvp;
                if (!cvp)
                {
                    cpv = M2(pos.node->key, *v);
                }
                if (!cvp && cpv && (after.node == head || M3(*v, after.node->key)))
                {
                    if (0 != pos.node->right)
                    {
                        return Ins_00678590(after.node, after.node, v, 0);
                    }
                    else
                    {
                        return Ins_00678590(0, pos.node, v, (int)pos.node);
                    }
                }
                else
                {
                    if (cvp == cpv)
                    {
                        return pos;
                    }
                    return IU_00678650(v).first;
                }
            }
        }
    }
}
#pragma code_seg()


// submitted: wave12-c; model claude-opus-5-5
// fixes-bug: best draft gm1623 calls the two begin() comparisons in the wrong order (pos<v before v<pos); STLport tests v<pos first
// improves: 00678D80
