//@@block 00693FB0
extern "C++" void* __cdecl FUN_0090cf54(unsigned);
struct G1246A { double d; int a[8]; G1246A(const G1246A&); };
struct G1246B { int a[4]; G1246B(const G1246B&); };
struct G1246Inner { G1246A a; G1246B b; };
struct G1246Val { unsigned key; G1246Inner in; };
struct G1246Node { int color; G1246Node* parent; G1246Node* left; G1246Node* right; G1246Val v; };
struct G1246It { G1246Node* n; G1246It(G1246Node* p) : n(p) {} };
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
void __cdecl G1246_Rebalance(G1246Node* x, G1246Node*& root);
struct G1246Tree {
    G1246Node* head;
    int count;
    G1246Node* create_node(const G1246Val& v);
    G1246It insert(G1246Node* x, G1246Node* y, const G1246Val& v, G1246Node* w);
};
#pragma code_seg(".text$00693FB0")
G1246It G1246Tree::insert(G1246Node* x, G1246Node* y, const G1246Val& v, G1246Node* w)
{
    G1246Node* z;
    if (y == head || (w == 0 && (x != 0 || v.key < y->v.key)))
    {
        z = (G1246Node*)FUN_0090cf54(0x50);
        if (&z->v)
        {
            new (&z->v) G1246Val(v);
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
    G1246_Rebalance(z, head->parent);
    ++count;
    return G1246It(z);
}
#pragma code_seg()
