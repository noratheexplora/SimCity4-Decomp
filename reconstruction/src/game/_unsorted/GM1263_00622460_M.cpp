//@@block 00622460
extern "C++" void* __cdecl FUN_0090cf54(unsigned);
struct A_00622460 { int a[3]; A_00622460(const A_00622460&); };
struct B_00622460 { int a[3]; B_00622460(const B_00622460&); };
struct Val_00622460 { unsigned key; int k1; A_00622460 a; B_00622460 b; int last;
    __forceinline Val_00622460(const Val_00622460& o) : key(o.key), k1(o.k1), a(o.a), b(o.b), last(o.last) {} };
struct Node_00622460 { int color; Node_00622460* parent; Node_00622460* left; Node_00622460* right; Val_00622460 v; };
struct It_00622460 { Node_00622460* n; It_00622460(Node_00622460* p) : n(p) {} };
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
void __cdecl Rebalance_00622460(Node_00622460* x, Node_00622460*& root);
struct Tree_00622460 {
    Node_00622460* head;
    int count;
    Node_00622460* create_node(const Val_00622460& v);
    It_00622460 insert(Node_00622460* x, Node_00622460* y, const Val_00622460& v, Node_00622460* w);
};
#pragma code_seg(".text$00622460")
It_00622460 Tree_00622460::insert(Node_00622460* x, Node_00622460* y, const Val_00622460& v, Node_00622460* w)
{
    Node_00622460* z;
    if (y == head || (w == 0 && (x != 0 || v.key < y->v.key)))
    {
        z = (Node_00622460*)FUN_0090cf54(0x34);
        if (&z->v)
        {
            new (&z->v) Val_00622460(v);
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
    Rebalance_00622460(z, head->parent);
    ++count;
    return It_00622460(z);
}
#pragma code_seg()

