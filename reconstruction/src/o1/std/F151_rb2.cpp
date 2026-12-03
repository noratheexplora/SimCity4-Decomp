// flags: o1
// Rb-tree insert_unique for set<struct with u32 member as key> and for a set of
// (u32,u32) pairs whose operator< is an out-of-line instance (0x00933D3B).
typedef unsigned int u32;
#define protected public
#define private public
#include <set>
#include <utility>
#undef protected
#undef private

template <class Tree, class Kov> struct f151IU2 : public Tree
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
#define SETI2(K) template class std::set<K >; template struct f151IU2<std::set<K >::_Rep_type, std::_Identity<K> >;

struct f151S { u32 a, b, c, d; };
inline bool operator<(const f151S &a, const f151S &b) { return a.d < b.d; }
SETI2(f151S)

struct f151PP { u32 a, b; };
bool operator<(const f151PP &a, const f151PP &b);   // 0x00933D3B
SETI2(f151PP)
// @place 009A93A1 ?InsertU@?$f151IU2@V?$_Rb_tree@Uf151S@@U1@U?$_Identity@Uf151S@@@_STL@@U?$less@Uf151S@@@3@V?$allocator@Uf151S@@@3@@_STL@@U?$_Identity@Uf151S@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151S@@U?$_Nonconst_traits@Uf151S@@@_STL@@@_STL@@_N@_STL@@ABUf151S@@@Z
// @place 0093494A ?InsertU@?$f151IU2@V?$_Rb_tree@Uf151PP@@U1@U?$_Identity@Uf151PP@@@_STL@@U?$less@Uf151PP@@@3@V?$allocator@Uf151PP@@@3@@_STL@@U?$_Identity@Uf151PP@@@2@@@QAE?AU?$pair@U?$_Rb_tree_iterator@Uf151PP@@U?$_Nonconst_traits@Uf151PP@@@_STL@@@_STL@@_N@_STL@@ABUf151PP@@@Z
