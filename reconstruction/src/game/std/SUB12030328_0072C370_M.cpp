//@@block 0072C370
#include <set>
struct CellKey
{
    long x, z;
};
struct CellKeyLess
{
    bool operator()(const CellKey &a, const CellKey &b) const
    {
        if (a.x == b.x)
            return a.z < b.z;
        return a.x < b.x;
    }
};
typedef std::set<CellKey, CellKeyLess> CellKeySet;
template std::_Rb_tree<CellKey, CellKey, std::_Identity<CellKey>, CellKeyLess, std::allocator<CellKey> >::iterator
std::_Rb_tree<CellKey, CellKey, std::_Identity<CellKey>, CellKeyLess, std::allocator<CellKey> >::insert_unique(iterator, const CellKey &);
// @place 0072C370 ?insert_unique@?$_Rb_tree@UCellKey@@U1@U?$_Identity@UCellKey@@@_STL@@UCellKeyLess@@V?$allocator@UCellKey@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@UCellKey@@U?$_Nonconst_traits@UCellKey@@@_STL@@@2@U32@ABUCellKey@@@Z
// submitted: wave15-c; model claude-opus-5-5
