//@@block 006819E0
struct B1 { int a; };
struct B2 { unsigned b; };
struct K : B1, B2 { };
bool __cdecl FUN_004b5ca0(B2 *a, B2 *b);
struct Cmp { bool FUN_004b5e10(const K &a, const K &b); };
#define CI(a,b) FUN_004b5ca0((B2*)(a),(B2*)(b))
#define CO(a,b) cmp.FUN_004b5e10(a,b)
struct N { int color; N *parent; N *left; N *right; K key; };
struct It { N *node; void FUN_005d17c0(); void FUN_006809e0(); };
struct Pr { It first; bool second; };
struct TT {
    N *hdr; unsigned cnt; Cmp cmp;
    It FUN_00681500(N *x, N *y, const K &v, N *w);
    Pr FUN_006815c0(const K &v);
    It Ins(It pos, const K &v);
};
#pragma code_seg(".text$006819E0")
It TT::Ins(It pos, const K &v)
{
    if (pos.node == hdr->left)
    {
        if (cnt <= 0)
        {
            return FUN_006815c0(v).first;
        }
        bool comp_pos_v = CO(pos.node->key, v);
        if (CI(&v, &pos.node->key))
        {
            return FUN_00681500(pos.node, pos.node, v, 0);
        }
        if (comp_pos_v == false)
        {
            return pos;
        }
        {
            It after = pos;
            after.FUN_005d17c0();
            if (after.node == hdr)
            {
                return FUN_00681500(0, pos.node, v, pos.node);
            }
            N * c_434 = after.node;
            if (CO(v, c_434->key))
            {
                if (pos.node->right == 0)
                {
                    return FUN_00681500(0, pos.node, v, pos.node);
                }
                else
                {
                    return FUN_00681500(c_434, c_434, v, 0);
                }
            }
            else
            {
                return FUN_006815c0(v).first;
            }
        }
    }
    else
    {
        if (pos.node == hdr)
        {
            if (CI(&hdr->right->key, &v))
            {
                return FUN_00681500(0, hdr->right, v, pos.node);
            }
        }
        else
        {
            It before = pos;
            before.FUN_006809e0();
            bool comp_v_pos = CI(&v, &pos.node->key);
            N * c_241 = before.node;
            if (comp_v_pos && CO(c_241->key, v))
            {
                if (c_241->right == 0)
                {
                    return FUN_00681500(0, c_241, v, c_241);
                }
                else
                {
                    return FUN_00681500(pos.node, pos.node, v, 0);
                }
            }
            else
            {
                It &after = before;
                after = pos;
                after.FUN_005d17c0();
                bool comp_pos_v = !comp_v_pos;
                if (!comp_v_pos)
                {
                    comp_pos_v = CO(pos.node->key, v);
                }
                if (!comp_v_pos && comp_pos_v &&
                (after.node == hdr || CO(v, after.node->key)))
                {
                    if (pos.node->right != 0)
                    {
                        return FUN_00681500(after.node, after.node, v, 0);
                    }
                    else
                    {
                        return FUN_00681500(0, pos.node, v, pos.node);
                    }
                }
                else
                {
                    if (comp_v_pos == comp_pos_v)
                    {
                        return pos;
                    }
                    else
                    {
                        G2:
                        return FUN_006815c0(v).first;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
