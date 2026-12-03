//@@block 0063DAE0
void* __cdecl operator new(unsigned int);
extern "C++" void* __cdecl FUN_0090cf54(unsigned);
struct G1120A { int a, b, c; G1120A(const G1120A&); };
struct G1120B { int a, b, c; G1120B(const G1120B&); };
struct G1120Inner { G1120A a; G1120B b; };
struct G1120Val { int key; G1120Inner in; };
struct G1120Node { int color; G1120Node* parent; G1120Node* left; G1120Node* right; G1120Val v; };
struct G1120It { G1120Node* n; G1120It(G1120Node* p) : n(p) {} };
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
void __cdecl G1120_Rebalance(G1120Node* x, G1120Node*& root);
struct G1120Tree {
    G1120Node* head;
    int count;
    G1120Node* create_node(const G1120Val& v);
    G1120It insert(G1120Node* x, G1120Node* y, const G1120Val& v, G1120Node* w);
};
#pragma code_seg(".text$0063DAE0")
G1120It G1120Tree::insert(G1120Node* x, G1120Node* y, const G1120Val& v, G1120Node* w)
{
    G1120Node* z;
    if (y == head || (w == 0 && (x != 0 || v.key < y->v.key)))
    {
        z = (G1120Node*)FUN_0090cf54(0x2c);
        if (&z->v)
        {
            new (&z->v) G1120Val(v);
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
    G1120_Rebalance(z, head->parent);
    ++count;
    return G1120It(z);
}
#pragma code_seg()




