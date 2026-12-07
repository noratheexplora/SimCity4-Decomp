#include <set>
struct V3 {
    int key;
    void* ref;
    int c;
    int d[3];
    V3(const V3& o);
    bool operator<(const V3& o) const { return key < o.key; }
};
typedef _STL::_Rb_tree<V3, V3, _STL::_Identity<V3>, _STL::less<V3>, _STL::allocator<V3> > Tree3;
template Tree3::iterator Tree3::insert_equal(Tree3::iterator, const V3&);
// @place 007A0B30 ?insert_equal@?$_Rb_tree@UV3@@U1@U?$_Identity@UV3@@@_STL@@U?$less@UV3@@@3@V?$allocator@UV3@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UV3@@U?$_Nonconst_traits@UV3@@@_STL@@@2@U32@ABUV3@@@Z
// submitted: wave14-c; model claude-opus-5-5
