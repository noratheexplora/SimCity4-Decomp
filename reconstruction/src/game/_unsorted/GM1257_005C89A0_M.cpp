//@@block 005C89A0
extern "C++" void* __cdecl FUN_0090cf54(unsigned);
struct G1257T_005C89A0 { int a[3]; G1257T_005C89A0(const G1257T_005C89A0&); };
struct G1257Inner_005C89A0 { G1257T_005C89A0 a; G1257T_005C89A0 b; };
struct G1257Val_005C89A0 { unsigned key; G1257Inner_005C89A0 in; };
struct G1257Node_005C89A0 { int color; G1257Node_005C89A0* parent; G1257Node_005C89A0* left; G1257Node_005C89A0* right; G1257Val_005C89A0 v; };
struct G1257It_005C89A0 { G1257Node_005C89A0* n; G1257It_005C89A0(G1257Node_005C89A0* p) : n(p) {} };
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
void __cdecl G1257_Rebalance_005C89A0(G1257Node_005C89A0* x, G1257Node_005C89A0*& root);
struct G1257Tree_005C89A0 {
    G1257Node_005C89A0* head;
    int count;
    G1257Node_005C89A0* create_node(const G1257Val_005C89A0& v);
    G1257It_005C89A0 insert(G1257Node_005C89A0* x, G1257Node_005C89A0* y, const G1257Val_005C89A0& v, G1257Node_005C89A0* w);
};
#pragma code_seg(".text$005C89A0")
G1257It_005C89A0 G1257Tree_005C89A0::insert(G1257Node_005C89A0* x, G1257Node_005C89A0* y, const G1257Val_005C89A0& v, G1257Node_005C89A0* w)
{
    G1257Node_005C89A0* z;
    if (y == head || (w == 0 && (x != 0 || v.key < y->v.key)))
    {
        z = (G1257Node_005C89A0*)FUN_0090cf54(0x2c);
        if (&z->v)
        {
            new (&z->v) G1257Val_005C89A0(v);
        }
        y->left = z;
        if (y == head)
        {
            head->parent = z;
            head->right = z;
        }
        else if (y == head->left)
        {
            head->left = z;
        }
    }
    else
    {
        z = create_node(v);
        y->right = z;
        if (y == head->right)
        {
            head->right = z;
        }
    }
    z->left = 0;
    z->right = 0;
    z->parent = y;
    G1257_Rebalance_005C89A0(z, head->parent);
    ++count;
    return G1257It_005C89A0(z);
}
#pragma code_seg()

