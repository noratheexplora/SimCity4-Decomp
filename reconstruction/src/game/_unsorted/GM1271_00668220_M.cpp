//@@block 00668220
extern "C++" void* __cdecl FUN_0090cf54(unsigned);
struct G1271_U668 { virtual void u0(); virtual void AddRef(); };
struct G1271_RP668 { G1271_U668 *p; __forceinline G1271_RP668(const G1271_RP668& o) : p(o.p) { if (p) p->AddRef(); } };
struct Val_00668220 { unsigned key; G1271_RP668 a; G1271_RP668 b;
    __forceinline Val_00668220(const Val_00668220& o) : key(o.key), a(o.a), b(o.b) {} };
struct Node_00668220 { int color; Node_00668220* parent; Node_00668220* left; Node_00668220* right; Val_00668220 v; };
struct It_00668220 { Node_00668220* n; It_00668220(Node_00668220* p) : n(p) {} };
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
void __cdecl Rebalance_00668220(Node_00668220* x, Node_00668220*& root);
struct Tree_00668220 {
    Node_00668220* head;
    int count;
    Node_00668220* create_node(const Val_00668220& v);
    It_00668220 insert(Node_00668220* x, Node_00668220* y, const Val_00668220& v, Node_00668220* w);
};
#pragma code_seg(".text$00668220")
It_00668220 Tree_00668220::insert(Node_00668220* x, Node_00668220* y, const Val_00668220& v, Node_00668220* w)
{
    Node_00668220* z;
    if (y == head || (w == 0 && (x != 0 || v.key < y->v.key)))
    {
        z = (Node_00668220*)FUN_0090cf54(0x1c);
        if (&z->v)
        {
            new (&z->v) Val_00668220(v);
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
    z->parent = y;
    z->left = 0;
    z->right = 0;
    Rebalance_00668220(z, head->parent);
    ++count;
    return It_00668220(z);
}
#pragma code_seg()
