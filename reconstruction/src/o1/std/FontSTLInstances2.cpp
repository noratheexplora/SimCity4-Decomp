// flags: o1
// Template sweep (f29): STLport containers in code-identical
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
template <int N> inline bool operator==(const S<N> &a, const S<N> &b) { return a.d[0] == b.d[0]; }
template <int N> inline bool operator<(const S<N> &a, const S<N> &b) { return a.d[0] < b.d[0]; }
template <int K> struct LR { bool operator()(const cRZString &a, const cRZString &b) const { return a < b; } };
typedef unsigned short u16;
typedef unsigned char u8;
template <int K> struct LH { template <class T> bool operator()(const T &a, const T &b) const { return a < b; } };
template class std::map<u16, u32, LH<1> >;
template class std::map<u16, u32, LH<2> >;
template class std::map<u16, u32, LH<3> >;
template class std::map<u16, void *, LH<1> >;
template class std::map<u16, void *, LH<2> >;
template class std::map<u16, void *, LH<3> >;
template class std::map<u16, int, LH<1> >;
template class std::map<u16, int, LH<2> >;
template class std::map<u16, int, LH<3> >;
template class std::map<u16, u16, LH<1> >;
template class std::map<u16, u16, LH<2> >;
template class std::map<u16, u16, LH<3> >;
template class std::map<u16, u8, LH<1> >;
template class std::map<u16, u8, LH<2> >;
template class std::map<u16, u8, LH<3> >;
template class std::map<u16, float, LH<1> >;
template class std::map<u16, float, LH<2> >;
template class std::map<u16, float, LH<3> >;
template class std::map<u16, S<2>, LH<1> >;
template class std::map<u16, S<2>, LH<2> >;
template class std::map<u16, S<2>, LH<3> >;
template class std::map<u16, S<3>, LH<1> >;
template class std::map<u16, S<3>, LH<2> >;
template class std::map<u16, S<3>, LH<3> >;
template class std::map<u16, S<4>, LH<1> >;
template class std::map<u16, S<4>, LH<2> >;
template class std::map<u16, S<4>, LH<3> >;
template class std::map<u16, S<5>, LH<1> >;
template class std::map<u16, S<5>, LH<2> >;
template class std::map<u16, S<5>, LH<3> >;
template class std::map<u16, S<6>, LH<1> >;
template class std::map<u16, S<6>, LH<2> >;
template class std::map<u16, S<6>, LH<3> >;
template class std::map<u16, cRZString, LH<1> >;
template class std::map<u16, cRZString, LH<2> >;
template class std::map<u16, cRZString, LH<3> >;
template class std::map<u16, std::string, LH<1> >;
template class std::map<u16, std::string, LH<2> >;
template class std::map<u16, std::string, LH<3> >;
template class std::vector<void *>;
template class std::vector<void *, A<void *, 1> >;
template class std::vector<void *, A<void *, 2> >;
template class std::vector<void *, A<void *, 3> >;
template class std::vector<void *, A<void *, 4> >;
template class std::vector<u32>;
template class std::vector<u32, A<u32, 1> >;
template class std::vector<u32, A<u32, 2> >;
template class std::vector<u32, A<u32, 3> >;
template class std::vector<u32, A<u32, 4> >;
template class std::vector<u16>;
template class std::vector<u16, A<u16, 1> >;
template class std::vector<u16, A<u16, 2> >;
template class std::vector<u16, A<u16, 3> >;
template class std::vector<u16, A<u16, 4> >;
template class std::vector<u8>;
template class std::vector<u8, A<u8, 1> >;
template class std::vector<u8, A<u8, 2> >;
template class std::vector<u8, A<u8, 3> >;
template class std::vector<u8, A<u8, 4> >;
template class std::vector<char *>;
template class std::vector<char *, A<char *, 1> >;
template class std::vector<char *, A<char *, 2> >;
template class std::vector<char *, A<char *, 3> >;
template class std::vector<char *, A<char *, 4> >;
template class std::vector<int>;
template class std::vector<int, A<int, 1> >;
template class std::vector<int, A<int, 2> >;
template class std::vector<int, A<int, 3> >;
template class std::vector<int, A<int, 4> >;
template class std::vector<float>;
template class std::vector<float, A<float, 1> >;
template class std::vector<float, A<float, 2> >;
template class std::vector<float, A<float, 3> >;
template class std::vector<float, A<float, 4> >;
template class std::vector<const char *>;
template class std::vector<const char *, A<const char *, 1> >;
template class std::vector<const char *, A<const char *, 2> >;
template class std::vector<const char *, A<const char *, 3> >;
template class std::vector<const char *, A<const char *, 4> >;
template class std::set<u16, LH<1> >;
template class std::list<u16, A<u16, 1> >;
template class std::deque<u16, A<u16, 1> >;
template class std::set<u16, LH<2> >;
template class std::list<u16, A<u16, 2> >;
template class std::deque<u16, A<u16, 2> >;
template class std::set<u16, LH<3> >;
template class std::list<u16, A<u16, 3> >;
template class std::deque<u16, A<u16, 3> >;
template class std::set<u8, LH<1> >;
template class std::list<u8, A<u8, 1> >;
template class std::deque<u8, A<u8, 1> >;
template class std::set<u8, LH<2> >;
template class std::list<u8, A<u8, 2> >;
template class std::deque<u8, A<u8, 2> >;
template class std::set<u8, LH<3> >;
template class std::list<u8, A<u8, 3> >;
template class std::deque<u8, A<u8, 3> >;
template class std::set<int, LH<1> >;
template class std::list<int, A<int, 1> >;
template class std::deque<int, A<int, 1> >;
template class std::set<int, LH<2> >;
template class std::list<int, A<int, 2> >;
template class std::deque<int, A<int, 2> >;
template class std::set<int, LH<3> >;
template class std::list<int, A<int, 3> >;
template class std::deque<int, A<int, 3> >;
template class std::set<void *, LH<1> >;
template class std::list<void *, A<void *, 1> >;
template class std::deque<void *, A<void *, 1> >;
template class std::set<void *, LH<2> >;
template class std::list<void *, A<void *, 2> >;
template class std::deque<void *, A<void *, 2> >;
template class std::set<void *, LH<3> >;
template class std::list<void *, A<void *, 3> >;
template class std::deque<void *, A<void *, 3> >;
// @place 00897DAC ?_M_insert@?$_Rb_tree@GGU?$_Identity@G@_STL@@U?$LH@$00@@V?$allocator@G@2@@_STL@@AAE?AU?$_Rb_tree_iterator@GU?$_Nonconst_traits@G@_STL@@@2@PAU_Rb_tree_node_base@2@0ABG0@Z
// @place 0089768B ??$_Construct@U?$pair@$$CBGI@_STL@@U12@@_STL@@YAXPAU?$pair@$$CBGI@0@ABU10@@Z
// @place 0089762F ?_M_find@?$_Rb_tree@GU?$pair@$$CBGI@_STL@@U?$_Select1st@U?$pair@$$CBGI@_STL@@@2@U?$LH@$00@@V?$allocator@U?$pair@$$CBGI@_STL@@@2@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@$$CBGI@_STL@@@2@ABG@Z

#include <algorithm>
template u16 *std::find<u16 *, u32>(u16 *, u16 *, const u32 &);
template u16 *std::find<u16 *, u16>(u16 *, u16 *, const u16 &);
template u32 *std::find<u32 *, u32>(u32 *, u32 *, const u32 &);
template u8 *std::find<u8 *, u32>(u8 *, u8 *, const u32 &);
// @place 00896C19 ??$__find@PAGI@_STL@@YAPAGPAG0ABIABUrandom_access_iterator_tag@0@@Z
