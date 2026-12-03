//@@block 004DEC40
#include <string>
struct RZS_EC40 : std::string {
    virtual ~RZS_EC40();
    unsigned rc;
    __forceinline RZS_EC40(const RZS_EC40& s) : std::string(*static_cast<const std::string*>(&s), 0, npos), rc(0) {}
};
void* __cdecl FUN_0090cf54(unsigned);
struct NodeEC40 { int color; NodeEC40* parent; NodeEC40* left; NodeEC40* right; RZS_EC40 v; };
struct ItEC40 { NodeEC40* n; ItEC40(NodeEC40* p) : n(p) {} };
struct LessEC40 { bool operator()(const RZS_EC40& a, const RZS_EC40& b) const; };
void __cdecl FUN_0040d5e0(NodeEC40* x, NodeEC40*& root);
struct TreeEC40 {
    NodeEC40* head;
    int count;
    LessEC40 comp;
    NodeEC40* create_node(const RZS_EC40& v);
    ItEC40 insert(NodeEC40* x, NodeEC40* y, const RZS_EC40& v, NodeEC40* w);
};
#pragma code_seg(".text$004DEC40")
ItEC40 TreeEC40::insert(NodeEC40* x, NodeEC40* y, const RZS_EC40& v, NodeEC40* w)
{
    NodeEC40* z;
    if (y == head || (w == 0 && (x != 0 || comp(v, y->v))))
    {
        z = (NodeEC40*)FUN_0090cf54(0x24);
        if (&z->v)
        {
            new (&z->v) RZS_EC40(v);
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
    FUN_0040d5e0(z, head->parent);
    ++count;
    return ItEC40(z);
}
#pragma code_seg()

