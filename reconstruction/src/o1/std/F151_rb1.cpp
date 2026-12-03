// flags: o1
typedef unsigned int u32;
typedef unsigned short u16;
#define protected public
#define private public
#include <map>
#include <set>
#include <list>
#include <vector>
#include <string>
#include <utility>
#undef protected
#undef private
template <class Tree, class Kov> struct f151IU : public Tree
{
	std::pair<typename Tree::iterator, bool> InsertU(const typename Tree::value_type &v)
	{
		typedef typename Tree::_Link_type L;
		typedef typename Tree::iterator iterator;
		L y = this->_M_header._M_data;
		L x = this->_M_root();
		bool comp = true;
		while (x != 0)
		{
			y = x;
			comp = this->_M_key_compare(Kov()(v), this->_S_key(x));
			x = comp ? this->_S_left(x) : this->_S_right(x);
		}
		iterator j = iterator(y);
		if (comp)
		{
			if (j == this->begin())
				return std::pair<iterator, bool>(this->_M_insert(x, y, v), true);
			--j;
		}
		if (this->_M_key_compare(this->_S_key(j._M_node), Kov()(v)))
			return std::pair<iterator, bool>(this->_M_insert(x, y, v), true);
		return std::pair<iterator, bool>(j, false);
	}
};
#define SETI(K) template class std::set<K >; template struct f151IU<std::set<K >::_Rep_type, std::_Identity<K> >;
#define MAPI(K, V) template class std::map<K, V >; template struct f151IU<std::map<K, V >::_Rep_type, std::_Select1st<std::pair<const K, V > > >;

struct f151Ki0 { int v; }; inline bool operator<(const f151Ki0 &a, const f151Ki0 &b) { return a.v < b.v; }
SETI(f151Ki0)
struct f151Ki1 { int v; }; inline bool operator<(const f151Ki1 &a, const f151Ki1 &b) { return a.v < b.v; }
SETI(f151Ki1)
struct f151Ki2 { int v; }; inline bool operator<(const f151Ki2 &a, const f151Ki2 &b) { return a.v < b.v; }
SETI(f151Ki2)
struct f151Ki3 { int v; }; inline bool operator<(const f151Ki3 &a, const f151Ki3 &b) { return a.v < b.v; }
SETI(f151Ki3)
struct f151Ki4 { int v; }; inline bool operator<(const f151Ki4 &a, const f151Ki4 &b) { return a.v < b.v; }
SETI(f151Ki4)
struct f151Ki5 { int v; }; inline bool operator<(const f151Ki5 &a, const f151Ki5 &b) { return a.v < b.v; }
SETI(f151Ki5)
struct f151Ku0 { u32 v; }; inline bool operator<(const f151Ku0 &a, const f151Ku0 &b) { return a.v < b.v; }
SETI(f151Ku0)
struct f151Ku1 { u32 v; }; inline bool operator<(const f151Ku1 &a, const f151Ku1 &b) { return a.v < b.v; }
SETI(f151Ku1)
struct f151Ku2 { u32 v; }; inline bool operator<(const f151Ku2 &a, const f151Ku2 &b) { return a.v < b.v; }
SETI(f151Ku2)
struct f151Ku3 { u32 v; }; inline bool operator<(const f151Ku3 &a, const f151Ku3 &b) { return a.v < b.v; }
SETI(f151Ku3)
struct f151Ku4 { u32 v; }; inline bool operator<(const f151Ku4 &a, const f151Ku4 &b) { return a.v < b.v; }
SETI(f151Ku4)
struct f151Ku5 { u32 v; }; inline bool operator<(const f151Ku5 &a, const f151Ku5 &b) { return a.v < b.v; }
SETI(f151Ku5)
struct f151Kw0 { u16 v; }; inline bool operator<(const f151Kw0 &a, const f151Kw0 &b) { return a.v < b.v; }
SETI(f151Kw0)
struct f151E0 { char c; };
MAPI(int, std::vector<f151E0>)
MAPI(int, std::string)
struct f151H0_i { u32 a; }; MAPI(int, std::list<f151H0_i>)
MAPI(u32, std::vector<f151E0>)
MAPI(u32, std::string)
typedef std::pair<u32, u32> f151PU;
MAPI(u32, f151PU)
MAPI(int, f151PU)
// @place 0089505A ??0?$set@Uf151Ki0@@U?$less@Uf151Ki0@@@_STL@@V?$allocator@Uf151Ki0@@@3@@_STL@@QAE@XZ
// @place 00895073 ??0?$set@Uf151Ki1@@U?$less@Uf151Ki1@@@_STL@@V?$allocator@Uf151Ki1@@@3@@_STL@@QAE@XZ
// @place 0089508C ??0?$set@Uf151Ki2@@U?$less@Uf151Ki2@@@_STL@@V?$allocator@Uf151Ki2@@@3@@_STL@@QAE@XZ
// @place 00897E7C ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Kw0@@U1@U?$_Identity@Uf151Kw0@@@_STL@@U?$less@Uf151Kw0@@@3@V?$allocator@Uf151Kw0@@@3@@_STL@@U?$_Identity@Uf151Kw0@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Kw0@@U?$_Nonconst_traits@Uf151Kw0@@@_STL@@@_STL@@_N@_STL@@ABUf151Kw0@@@Z
// @place 008FE9AC ?_M_erase@?$_Rb_tree@Uf151Ki0@@U1@U?$_Identity@Uf151Ki0@@@_STL@@U?$less@Uf151Ki0@@@3@V?$allocator@Uf151Ki0@@@3@@_STL@@QAEXPAU?$_Rb_tree_node@Uf151Ki0@@@2@@Z
// @place 008FEC39 ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ki0@@U1@U?$_Identity@Uf151Ki0@@@_STL@@U?$less@Uf151Ki0@@@3@V?$allocator@Uf151Ki0@@@3@@_STL@@U?$_Identity@Uf151Ki0@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ki0@@U?$_Nonconst_traits@Uf151Ki0@@@_STL@@@_STL@@_N@_STL@@ABUf151Ki0@@@Z
// @place 00929F3E ?clear@?$_Rb_tree@Uf151Ki1@@U1@U?$_Identity@Uf151Ki1@@@_STL@@U?$less@Uf151Ki1@@@3@V?$allocator@Uf151Ki1@@@3@@_STL@@QAEXXZ
// @place 0092ACAD ??0?$pair@$$CBHV?$vector@Uf151E0@@V?$allocator@Uf151E0@@@_STL@@@_STL@@@_STL@@QAE@ABU01@@Z
// @place 0092ACCA ??0?$pair@$$CBIV?$vector@Uf151E0@@V?$allocator@Uf151E0@@@_STL@@@_STL@@@_STL@@QAE@ABIABV?$vector@Uf151E0@@V?$allocator@Uf151E0@@@_STL@@@1@@Z
// @place 0092AEEC ?_M_insert@?$_Rb_tree@Uf151Ku0@@U1@U?$_Identity@Uf151Ku0@@@_STL@@U?$less@Uf151Ku0@@@3@V?$allocator@Uf151Ku0@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@Uf151Ku0@@U?$_Nonconst_traits@Uf151Ku0@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABUf151Ku0@@0@Z
// @place 0092AFF1 ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ku0@@U1@U?$_Identity@Uf151Ku0@@@_STL@@U?$less@Uf151Ku0@@@3@V?$allocator@Uf151Ku0@@@3@@_STL@@U?$_Identity@Uf151Ku0@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ku0@@U?$_Nonconst_traits@Uf151Ku0@@@_STL@@@_STL@@_N@_STL@@ABUf151Ku0@@@Z
// @place 0093805F ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ki1@@U1@U?$_Identity@Uf151Ki1@@@_STL@@U?$less@Uf151Ki1@@@3@V?$allocator@Uf151Ki1@@@3@@_STL@@U?$_Identity@Uf151Ki1@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ki1@@U?$_Nonconst_traits@Uf151Ki1@@@_STL@@@_STL@@_N@_STL@@ABUf151Ki1@@@Z
// @place 009394CF ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ku1@@U1@U?$_Identity@Uf151Ku1@@@_STL@@U?$less@Uf151Ku1@@@3@V?$allocator@Uf151Ku1@@@3@@_STL@@U?$_Identity@Uf151Ku1@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ku1@@U?$_Nonconst_traits@Uf151Ku1@@@_STL@@@_STL@@_N@_STL@@ABUf151Ku1@@@Z
// @place 00945278 ?clear@?$_Rb_tree@Uf151Ki2@@U1@U?$_Identity@Uf151Ki2@@@_STL@@U?$less@Uf151Ki2@@@3@V?$allocator@Uf151Ki2@@@3@@_STL@@QAEXXZ
// @place 00949486 ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ku2@@U1@U?$_Identity@Uf151Ku2@@@_STL@@U?$less@Uf151Ku2@@@3@V?$allocator@Uf151Ku2@@@3@@_STL@@U?$_Identity@Uf151Ku2@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ku2@@U?$_Nonconst_traits@Uf151Ku2@@@_STL@@@_STL@@_N@_STL@@ABUf151Ku2@@@Z
// @place 0094950A ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ku3@@U1@U?$_Identity@Uf151Ku3@@@_STL@@U?$less@Uf151Ku3@@@3@V?$allocator@Uf151Ku3@@@3@@_STL@@U?$_Identity@Uf151Ku3@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ku3@@U?$_Nonconst_traits@Uf151Ku3@@@_STL@@@_STL@@_N@_STL@@ABUf151Ku3@@@Z
// @place 0094C86E ?_M_erase@?$_Rb_tree@Uf151Ki3@@U1@U?$_Identity@Uf151Ki3@@@_STL@@U?$less@Uf151Ki3@@@3@V?$allocator@Uf151Ki3@@@3@@_STL@@QAEXPAU?$_Rb_tree_node@Uf151Ki3@@@2@@Z
// @place 0094C89B ?_M_erase@?$_Rb_tree@Uf151Ki4@@U1@U?$_Identity@Uf151Ki4@@@_STL@@U?$less@Uf151Ki4@@@3@V?$allocator@Uf151Ki4@@@3@@_STL@@QAEXPAU?$_Rb_tree_node@Uf151Ki4@@@2@@Z
// @place 0094CB37 ??0?$_Rb_tree@Uf151Ki3@@U1@U?$_Identity@Uf151Ki3@@@_STL@@U?$less@Uf151Ki3@@@3@V?$allocator@Uf151Ki3@@@3@@_STL@@QAE@ABU?$less@Uf151Ki3@@@1@ABV?$allocator@Uf151Ki3@@@1@@Z
// @place 0094CB61 ??0?$_Rb_tree@Uf151Ki2@@U1@U?$_Identity@Uf151Ki2@@@_STL@@U?$less@Uf151Ki2@@@3@V?$allocator@Uf151Ki2@@@3@@_STL@@QAE@ABU?$less@Uf151Ki2@@@1@ABV?$allocator@Uf151Ki2@@@1@@Z
// @place 0094CB8B ??0?$_Rb_tree@Uf151Ki4@@U1@U?$_Identity@Uf151Ki4@@@_STL@@U?$less@Uf151Ki4@@@3@V?$allocator@Uf151Ki4@@@3@@_STL@@QAE@ABU?$less@Uf151Ki4@@@1@ABV?$allocator@Uf151Ki4@@@1@@Z
// @place 0096A233 ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ku4@@U1@U?$_Identity@Uf151Ku4@@@_STL@@U?$less@Uf151Ku4@@@3@V?$allocator@Uf151Ku4@@@3@@_STL@@U?$_Identity@Uf151Ku4@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ku4@@U?$_Nonconst_traits@Uf151Ku4@@@_STL@@@_STL@@_N@_STL@@ABUf151Ku4@@@Z
// @place 0097B2CF ??0?$set@Uf151Ki5@@U?$less@Uf151Ki5@@@_STL@@V?$allocator@Uf151Ki5@@@3@@_STL@@QAE@XZ
// @place 0097B2E8 ??0?$set@Uf151Ku0@@U?$less@Uf151Ku0@@@_STL@@V?$allocator@Uf151Ku0@@@3@@_STL@@QAE@XZ
// @place 009844AB ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ku5@@U1@U?$_Identity@Uf151Ku5@@@_STL@@U?$less@Uf151Ku5@@@3@V?$allocator@Uf151Ku5@@@3@@_STL@@U?$_Identity@Uf151Ku5@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ku5@@U?$_Nonconst_traits@Uf151Ku5@@@_STL@@@_STL@@_N@_STL@@ABUf151Ku5@@@Z
// @place 009A94CA ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ki2@@U1@U?$_Identity@Uf151Ki2@@@_STL@@U?$less@Uf151Ki2@@@3@V?$allocator@Uf151Ki2@@@3@@_STL@@U?$_Identity@Uf151Ki2@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ki2@@U?$_Nonconst_traits@Uf151Ki2@@@_STL@@@_STL@@_N@_STL@@ABUf151Ki2@@@Z
// @place 009A954E ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ki3@@U1@U?$_Identity@Uf151Ki3@@@_STL@@U?$less@Uf151Ki3@@@3@V?$allocator@Uf151Ki3@@@3@@_STL@@U?$_Identity@Uf151Ki3@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ki3@@U?$_Nonconst_traits@Uf151Ki3@@@_STL@@@_STL@@_N@_STL@@ABUf151Ki3@@@Z
// @place 009AB25C ?erase@?$_Rb_tree@HU?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@@2@@Z
// @place 009AB310 ?_M_erase@?$_Rb_tree@HU?$pair@$$CBHV?$list@Uf151H0_i@@V?$allocator@Uf151H0_i@@@_STL@@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBHV?$list@Uf151H0_i@@V?$allocator@Uf151H0_i@@@_STL@@@_STL@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$list@Uf151H0_i@@V?$allocator@Uf151H0_i@@@_STL@@@_STL@@@_STL@@@2@@_STL@@QAEXPAU?$_Rb_tree_node@U?$pair@$$CBHV?$list@Uf151H0_i@@V?$allocator@Uf151H0_i@@@_STL@@@_STL@@@_STL@@@2@@Z
// @place 009AB57D ?erase@?$_Rb_tree@HU?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@@2@0@Z
// @place 009AB66B ?erase@?$_Rb_tree@HU?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@U?$_Select1st@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@@_STL@@@2@@_STL@@QAEIABH@Z
// @place 009AB9DF ?_M_insert@?$_Rb_tree@Uf151Ki4@@U1@U?$_Identity@Uf151Ki4@@@_STL@@U?$less@Uf151Ki4@@@3@V?$allocator@Uf151Ki4@@@3@@_STL@@QAE?AU?$_Rb_tree_iterator@Uf151Ki4@@U?$_Nonconst_traits@Uf151Ki4@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABUf151Ki4@@0@Z
// @place 009ABB8D ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ki4@@U1@U?$_Identity@Uf151Ki4@@@_STL@@U?$less@Uf151Ki4@@@3@V?$allocator@Uf151Ki4@@@3@@_STL@@U?$_Identity@Uf151Ki4@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ki4@@U?$_Nonconst_traits@Uf151Ki4@@@_STL@@@_STL@@_N@_STL@@ABUf151Ki4@@@Z
// @place 009ABC11 ?InsertU@?$f151IU@V?$_Rb_tree@Uf151Ki5@@U1@U?$_Identity@Uf151Ki5@@@_STL@@U?$less@Uf151Ki5@@@3@V?$allocator@Uf151Ki5@@@3@@_STL@@U?$_Identity@Uf151Ki5@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151Ki5@@U?$_Nonconst_traits@Uf151Ki5@@@_STL@@@_STL@@_N@_STL@@ABUf151Ki5@@@Z
// @place 009DADEE ??1?$_List_base@Uf151H0_i@@V?$allocator@Uf151H0_i@@@_STL@@@_STL@@QAE@XZ
