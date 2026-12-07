#include <set>
struct Key_6413B0 {
    long a, b;
    bool operator<(const Key_6413B0& o) const { return a < o.a || (!(o.a < a) && b < o.b); }
};
typedef std::_Rb_tree<Key_6413B0, Key_6413B0, std::_Identity<Key_6413B0>, std::less<Key_6413B0>, std::allocator<Key_6413B0> > Tree_6413B0;
//@@block 006413B0
#pragma code_seg(".text$006413B0")
template Tree_6413B0::iterator Tree_6413B0::insert_unique(Tree_6413B0::iterator, const Key_6413B0&);
// @place 006413B0 ?insert_unique@?$_Rb_tree@UKey_6413B0@@U1@U?$_Identity@UKey_6413B0@@@_STL@@U?$less@UKey_6413B0@@@3@V?$allocator@UKey_6413B0@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UKey_6413B0@@U?$_Nonconst_traits@UKey_6413B0@@@_STL@@@2@U32@ABUKey_6413B0@@@Z
#pragma code_seg()
// submitted: wave29-b; model claude-opus-5-5
