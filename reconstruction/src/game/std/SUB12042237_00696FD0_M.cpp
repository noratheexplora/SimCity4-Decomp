// @place 00696FD0 ?insert_unique@?$_Rb_tree@UKey304@@U1@U?$_Identity@UKey304@@@_STL@@U?$less@UKey304@@@3@V?$allocator@UKey304@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UKey304@@U?$_Nonconst_traits@UKey304@@@_STL@@@2@U32@ABUKey304@@@Z
#include <set>
struct Key304 {
    int a;
    unsigned char b;
    bool operator<(const Key304& o) const { int x = a; return o.a > x || (o.a >= x && b < o.b); }
};
typedef std::_Rb_tree<Key304, Key304, std::_Identity<Key304>, std::less<Key304>, std::allocator<Key304> > T304;
template T304::iterator T304::insert_unique(T304::iterator, const Key304&);
// submitted: draft7-c; model claude-opus-5-5
