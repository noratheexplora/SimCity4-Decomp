#include <map>
// @place 004DD140 ?insert_unique@?$_Rb_tree@UK_004DD140@@U?$pair@$$CBUK_004DD140@@H@_STL@@U?$_Select1st@U?$pair@$$CBUK_004DD140@@H@_STL@@@3@U?$less@UK_004DD140@@@3@V?$allocator@U?$pair@$$CBUK_004DD140@@H@_STL@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@U?$pair@$$CBUK_004DD140@@H@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_004DD140@@H@_STL@@@2@@2@U32@ABU?$pair@$$CBUK_004DD140@@H@2@@Z
#pragma code_seg(".text$004DD140")
struct K_004DD140 { char a; char b; 
    bool operator<(const K_004DD140 &y) const
    {
        if (b < y.b) return true;
        if (b > y.b) return false;
        return a < y.a;
    }
};
typedef std::pair<const K_004DD140, int> V_004DD140;
typedef std::_Rb_tree<K_004DD140, V_004DD140, std::_Select1st<V_004DD140>, std::less<K_004DD140>, std::allocator<V_004DD140> > T_004DD140;
template T_004DD140::iterator T_004DD140::insert_unique(T_004DD140::iterator, const V_004DD140&);
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5
