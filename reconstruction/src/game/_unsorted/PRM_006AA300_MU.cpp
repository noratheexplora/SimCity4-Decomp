//@@block 006AA300
void __cdecl RZSTLFree_006AA300_006AA300(void *p);
struct IRef_006AA300_006AA300 { virtual void s0_006AA300(); virtual int AddRef(); virtual int Release(); };
struct Obj_006AA300_006AA300 : IRef_006AA300_006AA300 {
    char pad4[4];
    bool init;                   // +0x8
    char pad9[0x60 - 9];
    IRef_006AA300_006AA300 *m60;          // +0x60
};
struct NodeB_006AA300_006AA300 { int color; NodeB_006AA300_006AA300 *parent; NodeB_006AA300_006AA300 *left; NodeB_006AA300_006AA300 *right; };
struct NodeA_006AA300_006AA300 : NodeB_006AA300_006AA300 { unsigned key; Obj_006AA300_006AA300 *obj; };
struct NodeS_006AA300_006AA300 : NodeB_006AA300_006AA300 { IRef_006AA300_006AA300 *p; };
__forceinline NodeB_006AA300_006AA300 *next_006AA300_006AA300(NodeB_006AA300_006AA300 *x)
{
    if (x->right != 0) {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    } else {
        NodeB_006AA300_006AA300 *y = x->parent;
        while (x == y->right) {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
struct MapA_006AA300_006AA300 {
    NodeA_006AA300_006AA300 *header; unsigned count;
    void erase_tree_006AA300(NodeA_006AA300_006AA300 *x);
    __forceinline void clear()
    {
        if (count != 0) {
            erase_tree_006AA300((NodeA_006AA300_006AA300 *)header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
struct SetS_006AA300_006AA300 {
    NodeS_006AA300_006AA300 *header; unsigned count;
    void erase_tree_006AA300(NodeS_006AA300_006AA300 *x);
    __forceinline void erase_top_006AA300(NodeS_006AA300_006AA300 *x)
    {
        while (x != 0) {
            erase_tree_006AA300((NodeS_006AA300_006AA300 *)x->right);
            NodeS_006AA300_006AA300 *y = (NodeS_006AA300_006AA300 *)x->left;
            RZSTLFree_006AA300_006AA300(x);
            x = y;
        }
    }
    __forceinline void clear()
    {
        if (count != 0) {
            erase_top_006AA300((NodeS_006AA300_006AA300 *)header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
struct Mgr_006AA300_006AA300 {
    char pad0[8];
    bool init;                   // +0x8
    char pad9[0x4c - 9];
    MapA_006AA300_006AA300 objs;          // +0x4c
    char pad54[4];
    SetS_006AA300_006AA300 refs;          // +0x58
    bool Shutdown();
};
#pragma code_seg(".text$006AA300")
bool Mgr_006AA300_006AA300::Shutdown()
{
    if (init)
    {
        init = false;
        NodeB_006AA300_006AA300 *e = objs.header;
        for (NodeB_006AA300_006AA300 *n = objs.header->left; n != e; n = next_006AA300_006AA300(n))
        {
            Obj_006AA300_006AA300 *o = ((NodeA_006AA300_006AA300 *)n)->obj;
            if (o->init)
            {
                bool *ps_init = &o->init;
                *ps_init = false;
                IRef_006AA300_006AA300 *p = o->m60;
                if (p)
                {
                    o->m60 = 0;
                    p->Release();
                }
            }
            o->Release();
        }
        objs.clear();
        NodeB_006AA300_006AA300 *e2 = refs.header;
        for (NodeB_006AA300_006AA300 *m = refs.header->left; m != e2; m = next_006AA300_006AA300(m))
        {
            ((NodeS_006AA300_006AA300 *)m)->p->Release();
        }
        refs.clear();
    }
    return true;
}
#pragma code_seg()
