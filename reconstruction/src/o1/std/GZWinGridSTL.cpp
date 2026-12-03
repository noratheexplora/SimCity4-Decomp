// flags: o1
// Rb-tree instances of unknown element types (only sizes matter), placed with
// tools/tsweep.py addresses: six trees whose small members the linker kept apart.
#include <map>
#include <set>
typedef unsigned int u32;
struct S1 { int d; bool operator==(const S1 &o) const { return d == o.d; } bool operator<(const S1 &o) const { return d < o.d; } };
template class std::map<int, S1>;
template class std::map<u32, S1>;
template class std::multimap<int, S1>;
template class std::multimap<u32, S1>;
template class std::set<S1>;
template class std::multiset<S1>;
template class std::set<int>;
template class std::set<u32>;
template class std::multiset<int>;
template class std::map<void *, S1>;
template class std::map<int, int>;
#include <algorithm>
template int *std::swap_ranges<int *, int *>(int *, int *, int *);
template void std::sort<int *>(int *, int *);

template class std::map<u32, u32>;
#include <vector>
#include <list>
#include <deque>
template class std::vector<S1>;
template class std::vector<int>;
template class std::vector<u32>;
template class std::vector<void *>;
template class std::list<S1>;
template class std::list<int>;
template class std::list<u32>;

template<int N> struct S { int d[N]; bool operator==(const S &o) const { return d[0] == o.d[0]; } bool operator<(const S &o) const { return d[0] < o.d[0]; } };
template<int N> struct SL { int d[N]; bool operator==(const SL &o) const { return d[0] == o.d[0]; } bool operator<(const SL &o) const { return d[0] < o.d[0]; } };
template class std::map<int, S<1> >;
template class std::map<u32, S<1> >;
template class std::vector<S<1> >;
template class std::list<S<1> >;
template class std::set<SL<1> >;
template class std::multimap<int, S<1> >;
template class std::map<int, S<2> >;
template class std::map<u32, S<2> >;
template class std::vector<S<2> >;
template class std::list<S<2> >;
template class std::set<SL<2> >;
template class std::multimap<int, S<2> >;
template class std::map<int, S<3> >;
template class std::map<u32, S<3> >;
template class std::vector<S<3> >;
template class std::list<S<3> >;
template class std::set<SL<3> >;
template class std::multimap<int, S<3> >;
template class std::map<int, S<4> >;
template class std::map<u32, S<4> >;
template class std::vector<S<4> >;
template class std::list<S<4> >;
template class std::set<SL<4> >;
template class std::multimap<int, S<4> >;
template class std::map<int, S<5> >;
template class std::map<u32, S<5> >;
template class std::vector<S<5> >;
template class std::list<S<5> >;
template class std::set<SL<5> >;
template class std::multimap<int, S<5> >;
template class std::map<int, S<6> >;
template class std::map<u32, S<6> >;
template class std::vector<S<6> >;
template class std::list<S<6> >;
template class std::set<SL<6> >;
template class std::multimap<int, S<6> >;
template class std::map<int, S<7> >;
template class std::map<u32, S<7> >;
template class std::vector<S<7> >;
template class std::list<S<7> >;
template class std::set<SL<7> >;
template class std::multimap<int, S<7> >;
template class std::map<int, S<8> >;
template class std::map<u32, S<8> >;
template class std::vector<S<8> >;
template class std::list<S<8> >;
template class std::set<SL<8> >;
template class std::multimap<int, S<8> >;
template class std::map<int, S<9> >;
template class std::map<u32, S<9> >;
template class std::vector<S<9> >;
template class std::list<S<9> >;
template class std::set<SL<9> >;
template class std::multimap<int, S<9> >;
template class std::map<int, S<10> >;
template class std::map<u32, S<10> >;
template class std::vector<S<10> >;
template class std::list<S<10> >;
template class std::set<SL<10> >;
template class std::multimap<int, S<10> >;
template class std::map<int, S<11> >;
template class std::map<u32, S<11> >;
template class std::vector<S<11> >;
template class std::list<S<11> >;
template class std::set<SL<11> >;
template class std::multimap<int, S<11> >;
template class std::map<int, S<12> >;
template class std::map<u32, S<12> >;
template class std::vector<S<12> >;
template class std::list<S<12> >;
template class std::set<SL<12> >;
template class std::multimap<int, S<12> >;
template class std::map<int, S<13> >;
template class std::map<u32, S<13> >;
template class std::vector<S<13> >;
template class std::list<S<13> >;
template class std::set<SL<13> >;
template class std::multimap<int, S<13> >;
template class std::map<int, S<14> >;
template class std::map<u32, S<14> >;
template class std::vector<S<14> >;
template class std::list<S<14> >;
template class std::set<SL<14> >;
template class std::multimap<int, S<14> >;
template class std::map<int, S<15> >;
template class std::map<u32, S<15> >;
template class std::vector<S<15> >;
template class std::list<S<15> >;
template class std::set<SL<15> >;
template class std::multimap<int, S<15> >;
template class std::map<int, S<16> >;
template class std::map<u32, S<16> >;
template class std::vector<S<16> >;
template class std::list<S<16> >;
template class std::set<SL<16> >;
template class std::multimap<int, S<16> >;
// @place 009A2F0F ??$distance@U?$_Rb_tree_iterator@U?$pair@$$CBHUS1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@@_STL@@YAHABU?$_Rb_tree_iterator@U?$pair@$$CBHUS1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHUS1@@@_STL@@@2@@0@0@Z
// @place 009A8446 ?_M_erase@?$_Rb_tree@HU?$pair@$$CBHUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBHUS1@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBHUS1@@@_STL@@@2@@Z
// @place 009A8473 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBIUS1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUS1@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIUS1@@@_STL@@@2@@Z
// @place 009A84A0 ?_M_erase@?$_Rb_tree@US1@@U1@U?$_Identity@US1@@@_STL@@U?$less@US1@@@3@V?$allocator@US1@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@US1@@@2@@Z
// @place 009A84CD ?_M_erase@?$_Rb_tree@HHU?$_Identity@H@_STL@@U?$less@H@2@V?$allocator@H@2@@_STL@@AAEXPAU?$_Rb_tree_node@H@2@@Z
// @place 009A88DF ?clear@?$_Rb_tree@HU?$pair@$$CBHUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBHUS1@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@QAEXXZ
// @place 009A8908 ?clear@?$_Rb_tree@IU?$pair@$$CBIUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBIUS1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUS1@@@_STL@@@2@@_STL@@QAEXXZ
// @place 009A8947 ?clear@?$_Rb_tree@US1@@U1@U?$_Identity@US1@@@_STL@@U?$less@US1@@@3@V?$allocator@US1@@@3@@_STL@@QAEXXZ
// @place 009A8970 ?clear@?$_Rb_tree@HHU?$_Identity@H@_STL@@U?$less@H@2@V?$allocator@H@2@@_STL@@QAEXXZ
// @place 009A8A94 ?_M_insert@?$_Rb_tree@HU?$pair@$$CBHUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBHUS1@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBHUS1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHUS1@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBHUS1@@@2@0@Z
// @place 009A8FBE ??1?$_Rb_tree@HU?$pair@$$CBHUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBHUS1@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@QAE@XZ
// @place 009A8FD5 ??1?$_Rb_tree@IU?$pair@$$CBIUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBIUS1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUS1@@@_STL@@@2@@_STL@@QAE@XZ
// @place 009A90CE ?equal_range@?$_Rb_tree@HU?$pair@$$CBHUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBHUS1@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBHUS1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@U12@@2@ABH@Z
// @place 009A90F8 ?equal_range@?$_Rb_tree@IU?$pair@$$CBIUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBIUS1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUS1@@@_STL@@@2@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBIUS1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUS1@@@_STL@@@2@@_STL@@U12@@2@ABI@Z
// @place 009A9427 ??1?$_Rb_tree@US1@@U1@U?$_Identity@US1@@@_STL@@U?$less@US1@@@3@V?$allocator@US1@@@3@@_STL@@QAE@XZ
// @place 009A943E ??1?$_Rb_tree@HHU?$_Identity@H@_STL@@U?$less@H@2@V?$allocator@H@2@@_STL@@QAE@XZ
// @place 009A9455 ??0?$_Rb_tree@HU?$pair@$$CBHUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBHUS1@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@2@@_STL@@QAE@ABU?$less@H@1@ABV?$allocator@U?$pair@$$CBHUS1@@@_STL@@@1@@Z
// @place 009A95D2 ?_M_clone_node@?$_Rb_tree@US1@@U1@U?$_Identity@US1@@@_STL@@U?$less@US1@@@3@V?$allocator@US1@@@3@@_STL@@IAEPAU?$_Rb_tree_node@US1@@@2@PAU32@@Z
// @place 009A999D ?insert@?$set@US1@@U?$less@US1@@@_STL@@V?$allocator@US1@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@US1@@U?$_Const_traits@US1@@@_STL@@@_STL@@_N@2@ABUS1@@@Z
// @place 009A9C48 ?_M_copy@?$_Rb_tree@US1@@U1@U?$_Identity@US1@@@_STL@@U?$less@US1@@@3@V?$allocator@US1@@@3@@_STL@@AAEPAU?$_Rb_tree_node@US1@@@2@PAU32@0@Z
// @place 009AB5EA ?clear@?$_Rb_tree@PAXU?$pair@QAXUS1@@@_STL@@U?$_Select1st@U?$pair@QAXUS1@@@_STL@@@2@U?$less@PAX@2@V?$allocator@U?$pair@QAXUS1@@@_STL@@@2@@_STL@@QAEXXZ
// @place 009AB822 ??1?$_Rb_tree@PAXU?$pair@QAXUS1@@@_STL@@U?$_Select1st@U?$pair@QAXUS1@@@_STL@@@2@U?$less@PAX@2@V?$allocator@U?$pair@QAXUS1@@@_STL@@@2@@_STL@@QAE@XZ
// @place 009ABA67 ?_M_insert@?$_Rb_tree@HHU?$_Identity@H@_STL@@U?$less@H@2@V?$allocator@H@2@@_STL@@AAE?AU?$_Rb_tree_iterator@HU?$_Nonconst_traits@H@_STL@@@2@PAU_Rb_tree_node_base@2@0ABH0@Z
// @place 009A1CAF ??$uninitialized_fill_n@PAUS1@@IU1@@_STL@@YAPAUS1@@PAU1@IABU1@@Z
// @place 009A96E2 ??$uninitialized_fill_n@PAUS1@@IU1@@_STL@@YAPAUS1@@PAU1@IABU1@@Z
// @place 009A7626 ??$__copy_backward@PAUS1@@PAU1@H@_STL@@YAPAUS1@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009A1DD4 ??$__copy_ptrs@PAUS1@@PAU1@@_STL@@YAPAUS1@@PAU1@00ABU__false_type@0@@Z
// @place 009A1DF1 ??$__copy_ptrs@PAUS1@@PAU1@@_STL@@YAPAUS1@@PAU1@00ABU__false_type@0@@Z
// @place 009A8574 ??$__copy_backward_ptrs@PAUS1@@PAU1@@_STL@@YAPAUS1@@PAU1@00ABU__false_type@0@@Z
// @place 009A8B1C ?_M_insert@?$_Rb_tree@HU?$pair@$$CBHH@_STL@@U?$_Select1st@U?$pair@$$CBHH@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHH@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBHH@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHH@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBHH@2@0@Z
// @place 009AB9DF ?_M_insert@?$_Rb_tree@HU?$pair@$$CBHH@_STL@@U?$_Select1st@U?$pair@$$CBHH@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHH@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBHH@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHH@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBHH@2@0@Z
// @place 009AB5C1 ?clear@?$_Rb_tree@IU?$pair@$$CBII@_STL@@U?$_Select1st@U?$pair@$$CBII@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBII@_STL@@@2@@_STL@@QAEXXZ
// @place 009AB80B ??1?$_List_base@US1@@V?$allocator@US1@@@_STL@@@_STL@@QAE@XZ
// @place 009A908A ?erase@?$_Rb_tree@IU?$pair@$$CBIUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBIUS1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUS1@@@_STL@@@2@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBIUS1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUS1@@@_STL@@@2@@2@0@Z
// @place 009AB57D ?erase@?$_Rb_tree@IU?$pair@$$CBIUS1@@@_STL@@U?$_Select1st@U?$pair@$$CBIUS1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUS1@@@_STL@@@2@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBIUS1@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIUS1@@@_STL@@@2@@2@0@Z
// @place 009A9C16 ??0?$map@HUS1@@U?$less@H@_STL@@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@3@@_STL@@QAE@XZ
// @place 009A9C2F ??0?$map@HUS1@@U?$less@H@_STL@@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@3@@_STL@@QAE@XZ
// @place 009AB992 ??0?$map@HUS1@@U?$less@H@_STL@@V?$allocator@U?$pair@$$CBHUS1@@@_STL@@@3@@_STL@@QAE@XZ
// @place 009A99C0 ?erase@?$_Rb_tree@US1@@U1@U?$_Identity@US1@@@_STL@@U?$less@US1@@@3@V?$allocator@US1@@@3@@_STL@@QAEIABUS1@@@Z
// @place 009AB66B ?erase@?$_Rb_tree@US1@@U1@U?$_Identity@US1@@@_STL@@U?$less@US1@@@3@V?$allocator@US1@@@3@@_STL@@QAEIABUS1@@@Z
// @place 009A84FA ?_M_create_node@?$_Rb_tree@U?$SL@$06@@U1@U?$_Identity@U?$SL@$06@@@_STL@@U?$less@U?$SL@$06@@@3@V?$allocator@U?$SL@$06@@@3@@_STL@@IAEPAU?$_Rb_tree_node@U?$SL@$06@@@2@ABU?$SL@$06@@@Z
// @place 009A8A54 ?_M_create_node@?$_Rb_tree@U?$SL@$0M@@@U1@U?$_Identity@U?$SL@$0M@@@@_STL@@U?$less@U?$SL@$0M@@@@3@V?$allocator@U?$SL@$0M@@@@3@@_STL@@IAEPAU?$_Rb_tree_node@U?$SL@$0M@@@@2@ABU?$SL@$0M@@@@Z
// @place 009A8554 ??$_Construct@U?$pair@$$CBHU?$S@$0L@@@@_STL@@U12@@_STL@@YAXPAU?$pair@$$CBHU?$S@$0L@@@@0@ABU10@@Z
// @place 009A8999 ??0?$_Rb_tree_base@U?$pair@$$CBHU?$S@$03@@@_STL@@V?$allocator@U?$pair@$$CBHU?$S@$03@@@_STL@@@2@@_STL@@QAE@ABV?$allocator@U?$pair@$$CBHU?$S@$03@@@_STL@@@1@@Z
// @place 009A8931 ??0?$_Rb_tree_base@U?$pair@$$CBHU?$S@$05@@@_STL@@V?$allocator@U?$pair@$$CBHU?$S@$05@@@_STL@@@2@@_STL@@QAE@ABV?$allocator@U?$pair@$$CBHU?$S@$05@@@_STL@@@1@@Z
// @place 009AAC3A ??0?$_Rb_tree@U?$SL@$0M@@@U1@U?$_Identity@U?$SL@$0M@@@@_STL@@U?$less@U?$SL@$0M@@@@3@V?$allocator@U?$SL@$0M@@@@3@@_STL@@QAE@ABV01@@Z
// @place 009A8591 ??$swap_ranges@PAHPAH@_STL@@YAPAHPAH00@Z
// @place 009A9D7C ??$make_heap@PAHU?$less@H@_STL@@@_STL@@YAXPAH0U?$less@H@0@@Z
