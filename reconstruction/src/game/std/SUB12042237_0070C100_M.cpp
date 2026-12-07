#include <map>
struct Key_70C100 {
    long a, b;
    bool operator<(const Key_70C100& o) const { return a < o.a || (!(o.a < a) && b < o.b); }
};
struct Val_70C100 { int d[32]; };
typedef std::pair<const Key_70C100, Val_70C100> VT_70C100;
typedef std::_Rb_tree<Key_70C100, VT_70C100, std::_Select1st<VT_70C100>, std::less<Key_70C100>, std::allocator<VT_70C100> > Tree_70C100;
#pragma code_seg(".text$0070C100")
// @place 0070C100 ?insert_unique@?$_Rb_tree@UKey_70C100@@U?$pair@$$CBUKey_70C100@@UVal_70C100@@@_STL@@U?$_Select1st@U?$pair@$$CBUKey_70C100@@UVal_70C100@@@_STL@@@3@U?$less@UKey_70C100@@@3@V?$allocator@U?$pair@$$CBUKey_70C100@@UVal_70C100@@@_STL@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@U?$pair@$$CBUKey_70C100@@UVal_70C100@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUKey_70C100@@UVal_70C100@@@_STL@@@2@@2@U32@ABU?$pair@$$CBUKey_70C100@@UVal_70C100@@@2@@Z
template Tree_70C100::iterator Tree_70C100::insert_unique(Tree_70C100::iterator, const Tree_70C100::value_type&);
#pragma code_seg()
// submitted: draft8-c; model claude-opus-5-5
