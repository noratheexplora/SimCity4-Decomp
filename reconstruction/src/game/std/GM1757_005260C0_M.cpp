// @place 005260C0 ?insert_unique_noresize@?$hashtable@UPt5260@@U1@UPtHash5260@@U?$_Identity@UPt5260@@@_STL@@U?$equal_to@UPt5260@@@4@V?$allocator@UPt5260@@@4@@_STL@@QAE?AU?$pair@U?$_Ht_iterator@UPt5260@@U?$_Nonconst_traits@UPt5260@@@_STL@@U1@UPtHash5260@@U?$_Identity@UPt5260@@@3@U?$equal_to@UPt5260@@@3@V?$allocator@UPt5260@@@3@@_STL@@_N@2@ABUPt5260@@@Z
#include <hash_set>
struct Pt5260 { unsigned short x, y; Pt5260(const Pt5260 &o) : x(o.x), y(o.y) {} };
inline bool operator==(const Pt5260 &a, const Pt5260 &b) { return a.x == b.x && a.y == b.y; }
struct PtHash5260 { size_t operator()(const Pt5260 &p) const { return ((unsigned)p.y << 16) | p.x; } };
template class std::hashtable<Pt5260, Pt5260, PtHash5260, std::_Identity<Pt5260>, std::equal_to<Pt5260>, std::allocator<Pt5260> >;
