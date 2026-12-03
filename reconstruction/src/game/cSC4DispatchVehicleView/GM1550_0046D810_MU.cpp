//@@block 0046D810
void __cdecl ReleaseCurrentTexture_00604690_0046D810(void *, int);
void __cdecl operator delete(void *);
struct IRel_0046D810_0046D810 { virtual void a(); virtual void b(); virtual int Release(); };
struct VB_0046D810_0046D810 : virtual IRel_0046D810_0046D810 { virtual void own(); };
struct Proc_0046D810_0046D810 { int x; ~Proc_0046D810_0046D810(); };
struct TexB_0046D810_0046D810 { int Release(); };
struct Reg_0046D810_0046D810 { virtual void v0_0046D810(); virtual void v1_0046D810(); virtual void v2_0046D810(); virtual void v3(); virtual void v4(); virtual void v5_0046D810(); virtual void Unreg(void *p, unsigned id); };
extern Reg_0046D810_0046D810 *DAT_00b43ccc_0046D810;
extern void *DAT_00b43ca4_0046D810;
struct NodeB_0046D810_0046D810 { int color; NodeB_0046D810_0046D810 *parent; NodeB_0046D810_0046D810 *left; NodeB_0046D810_0046D810 *right; };
struct NodeA_0046D810_0046D810 : NodeB_0046D810_0046D810 {
    unsigned char key; char pad11[0x1c - 0x11];
    IRel_0046D810_0046D810 *obj;      // +0x1c
    int tex;                 // +0x20
    char pad24[0x114 - 0x24];
    VB_0046D810_0046D810 *vb;         // +0x114
    char pad118[0x120 - 0x118];
    Proc_0046D810_0046D810 *proc;     // +0x120
};
__forceinline NodeB_0046D810_0046D810 *next_0046D810_0046D810(NodeB_0046D810_0046D810 *x)
{
    if (x->right != 0) {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    } else {
        NodeB_0046D810_0046D810 *y = x->parent;
        while (x == y->right) {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
struct Map_0046D810_0046D810 {
    NodeA_0046D810_0046D810 *header; unsigned count;
    void Erase(NodeA_0046D810_0046D810 *x);
    __forceinline void clear()
    {
        if (count != 0) {
            Erase((NodeA_0046D810_0046D810 *)header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    }
};
struct View_0046D810_0046D810 {
    char pad0[0xc];
    char reg[4];             // +0xc
    bool init;               // +0x10
    char pad11[0x2c - 0x11];
    TexB_0046D810_0046D810 *tex[7];   // +0x2c
    Map_0046D810_0046D810 map;        // +0x48
    void Shutdown();
};
#pragma code_seg(".text$0046D810")
void View_0046D810_0046D810::Shutdown()
{
    if (init)
    {
        void *g = DAT_00b43ca4_0046D810;
        DAT_00b43ccc_0046D810->Unreg(reg, 0x8acaa95f);
        NodeB_0046D810_0046D810 *n = map.header->left;
        while (n != map.header)
        {
            NodeA_0046D810_0046D810 *a = (NodeA_0046D810_0046D810 *)n;
            if (a->tex != 0) {
                ReleaseCurrentTexture_00604690_0046D810(g, a->tex);
                a->tex = 0;
            }
            VB_0046D810_0046D810 *v = a->vb;
            if (v != 0) {
                a->vb = 0;
                v->Release();
            }
            Proc_0046D810_0046D810 *p = a->proc;
            if (p != 0) {
                delete p;
                a->proc = 0;
            }
            if (a->obj != 0)
                a->obj->Release();
            n = next_0046D810_0046D810(n);
        }
        map.clear();
        if (tex[0] != 0) { tex[0]->Release(); tex[0] = 0; }
        if (tex[1] != 0) { tex[1]->Release(); tex[1] = 0; }
        if (tex[2] != 0) { tex[2]->Release(); tex[2] = 0; }
        if (tex[3] != 0) { tex[3]->Release(); tex[3] = 0; }
        if (tex[4] != 0) { tex[4]->Release(); tex[4] = 0; }
        if (tex[5] != 0) { tex[5]->Release(); tex[5] = 0; }
        if (tex[6] != 0) { tex[6]->Release(); tex[6] = 0; }
        init = false;
    }
}
#pragma code_seg()

