// flags: o1
// Template sweep (tools/tsgen.py): STLport containers in code-identical
// variants (comparator L<k>, string comparator LS<k>, hash H<k>, allocator
// A<T,k>), so one member can be placed at each of the original's copies.
#include <string>
#include <map>
#include <set>
#include <vector>
#include <list>
#include <deque>
#include <hash_map>
#include <hash_set>
#include <utility>

typedef unsigned int u32;
template <int K> struct L { bool operator()(u32 a, u32 b) const { return a < b; } };
template <int K> struct LI { bool operator()(int a, int b) const { return a < b; } };
template <int K> struct LS { bool operator()(const std::string &a, const std::string &b) const { return a < b; } };
template <int K> struct H { size_t operator()(u32 a) const { return a; } };
template <class T, int K> struct A : public std::allocator<T>
{
	template <class U> struct rebind { typedef A<U, K> other; };
	A() {}
	A(const A &) {}
	template <class U> A(const A<U, K> &) {}
};
#include "cRZString.h"
template <int N> struct S { u32 d[N]; };
template <int K> struct LR { bool operator()(const cRZString &a, const cRZString &b) const { return a < b; } };
template class std::vector<cRZString, A<cRZString, 1> >;
template class std::vector<cRZString, A<cRZString, 2> >;
template class std::vector<cRZString, A<cRZString, 3> >;
template class std::vector<cRZString, A<cRZString, 4> >;
template class std::vector<cRZString, A<cRZString, 5> >;
template class std::vector<cRZString, A<cRZString, 6> >;
template class std::list<cRZString, A<cRZString, 1> >;
template class std::list<cRZString, A<cRZString, 2> >;
template class std::list<cRZString, A<cRZString, 3> >;
template class std::list<cRZString, A<cRZString, 4> >;
template class std::list<cRZString, A<cRZString, 5> >;
template class std::list<cRZString, A<cRZString, 6> >;
template class std::map<u32, cRZString, L<1> >;
template class std::map<u32, cRZString, L<2> >;
template class std::map<u32, cRZString, L<3> >;
template class std::map<u32, cRZString, L<4> >;
template class std::map<u32, cRZString, L<5> >;
template class std::map<u32, cRZString, L<6> >;
template class std::map<cRZString, u32, LR<1> >;
template class std::map<cRZString, u32, LR<2> >;
template class std::map<cRZString, u32, LR<3> >;
template class std::map<cRZString, u32, LR<4> >;
template class std::map<cRZString, u32, LR<5> >;
template class std::map<cRZString, u32, LR<6> >;
template class std::map<cRZString, void *, LR<1> >;
template class std::map<cRZString, void *, LR<2> >;
template class std::map<cRZString, void *, LR<3> >;
template class std::map<cRZString, void *, LR<4> >;
template class std::map<cRZString, void *, LR<5> >;
template class std::map<cRZString, void *, LR<6> >;
template class std::map<cRZString, cRZString, LR<1> >;
template class std::map<cRZString, cRZString, LR<2> >;
template class std::map<cRZString, cRZString, LR<3> >;
template class std::map<cRZString, cRZString, LR<4> >;
template class std::map<cRZString, cRZString, LR<5> >;
template class std::map<cRZString, cRZString, LR<6> >;
template class std::set<cRZString, LR<1> >;
template class std::set<cRZString, LR<2> >;
template class std::set<cRZString, LR<3> >;
template class std::set<cRZString, LR<4> >;
template class std::set<cRZString, LR<5> >;
template class std::set<cRZString, LR<6> >;
template class std::vector<std::pair<u32, std::string>, A<std::pair<u32, std::string>, 1> >;
template class std::vector<std::pair<u32, std::string>, A<std::pair<u32, std::string>, 2> >;
template class std::vector<std::pair<u32, std::string>, A<std::pair<u32, std::string>, 3> >;
template class std::vector<std::pair<u32, std::string>, A<std::pair<u32, std::string>, 4> >;
template class std::vector<std::pair<u32, std::string>, A<std::pair<u32, std::string>, 5> >;
template class std::vector<std::pair<u32, std::string>, A<std::pair<u32, std::string>, 6> >;
template class std::map<std::pair<u32, u32>, u32, std::less<std::pair<u32, u32> > >;

struct cIGZUnknown2 { virtual bool QI(u32, void **) = 0; virtual u32 AddRef() = 0; virtual u32 Release() = 0; };
struct cAutoRefI
{
	cIGZUnknown2 *p;
	cAutoRefI() : p(0) {}
	cAutoRefI(const cAutoRefI &o);
	~cAutoRefI() { if (p) p->Release(); }
	cAutoRefI &operator=(const cAutoRefI &o);
};
bool operator==(const cAutoRefI &, const cAutoRefI &);
bool operator<(const cAutoRefI &, const cAutoRefI &);
template class std::map<u32, cAutoRefI>;
template class std::map<int, cAutoRefI>;
template class std::vector<cAutoRefI>;
template class std::vector<std::pair<u32, u32> >;
// @place 0094533F ?_M_insert@?$_Rb_tree@VcRZString@@V1@U?$_Identity@VcRZString@@@_STL@@U?$LR@$01@@V?$allocator@VcRZString@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@VcRZString@@U?$_Nonconst_traits@VcRZString@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABVcRZString@@0@Z
// @place 00945243 ?_M_erase@?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@I@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@I@_STL@@@3@U?$LR@$01@@V?$allocator@U?$pair@$$CBVcRZString@@I@_STL@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBVcRZString@@I@_STL@@@2@@Z
// @place 009493FE ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIVcRZString@@@_STL@@U?$_Select1st@U?$pair@$$CBIVcRZString@@@_STL@@@2@U?$L@$01@@V?$allocator@U?$pair@$$CBIVcRZString@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIVcRZString@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIVcRZString@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIVcRZString@@@2@0@Z
// @place 00944B33 ??$uninitialized_fill_n@PAU?$pair@IV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@IU12@@_STL@@YAPAU?$pair@IV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@0@PAU10@IABU10@@Z
// @place 009452F9 ??1?$_List_base@VcRZString@@U?$A@VcRZString@@$00@@@_STL@@QAE@XZ
// @place 0094CB20 ??1?$_List_base@VcRZString@@U?$A@VcRZString@@$02@@@_STL@@QAE@XZ
// @place 0094CBB5 ??1?$_List_base@VcRZString@@U?$A@VcRZString@@$04@@@_STL@@QAE@XZ
// @place 0094C94C ?clear@?$_Rb_tree@VcRZString@@V1@U?$_Identity@VcRZString@@@_STL@@U?$LR@$02@@V?$allocator@VcRZString@@@3@@_STL@@QAEXXZ
// @place 0094C9BA ?clear@?$_Rb_tree@VcRZString@@V1@U?$_Identity@VcRZString@@@_STL@@U?$LR@$04@@V?$allocator@VcRZString@@@3@@_STL@@QAEXXZ
// @place 0094CBE3 ??0?$_Rb_tree@VcRZString@@U?$pair@$$CBVcRZString@@I@_STL@@U?$_Select1st@U?$pair@$$CBVcRZString@@I@_STL@@@3@U?$LR@$00@@V?$allocator@U?$pair@$$CBVcRZString@@I@_STL@@@3@@_STL@@QAE@ABU?$LR@$00@@ABV?$allocator@U?$pair@$$CBVcRZString@@I@_STL@@@1@@Z
// @place 00949188 ??0?$pair@$$CBIUcAutoRefI@@@_STL@@QAE@ABIABUcAutoRefI@@@Z
// @place 009434B7 ??$_M_allocate_and_copy@PBUcAutoRefI@@@?$vector@UcAutoRefI@@V?$allocator@UcAutoRefI@@@_STL@@@_STL@@IAEPAUcAutoRefI@@IPBU2@0@Z
// @place 009490C9 ??0?$pair@$$CBIUcAutoRefI@@@_STL@@QAE@ABU01@@Z
// @place 00949327 ?_M_create_node@?$_Rb_tree@IU?$pair@$$CBIUcAutoRefI@@@_STL@@U?$_Select1st@U?$pair@$$CBIUcAutoRefI@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUcAutoRefI@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBIUcAutoRefI@@@_STL@@@2@ABU?$pair@$$CBIUcAutoRefI@@@2@@Z
