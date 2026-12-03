// flags: o1
// set<cRZString, LRH<1>>::insert_unique of the language utility class (the
// original's STLport passes __x to _M_insert in the begin() case).
#include <string.h>
#include <string>
#include "cIGZString.h"
#define protected public
#define private public
#include <set>
#undef protected
#undef private
#include "cRZString.h"

template<int N> struct LRH { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x4B5E10
typedef std::set<cRZString, LRH<1> > StrSet;
template class std::set<cRZString, LRH<1> >;

typedef StrSet::_Rep_type StrRep;
struct StrTree : public StrRep
{
	std::pair<iterator, bool> Insert(const value_type &v);   // 0x008950A5
};

#pragma code_seg(".text$008950A5")
std::pair<StrTree::iterator, bool> StrTree::Insert(const value_type &v)
{
	_Link_type y = this->_M_header._M_data;
	_Link_type x = _M_root();
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = _M_key_compare(std::_Identity<cRZString>()(v), _S_key(x));
		x = comp ? _S_left(x) : _S_right(x);
	}
	iterator j = iterator(y);
	if (comp)
	{
		if (j == begin())
			return std::pair<iterator, bool>(_M_insert(x, y, v), true);
		--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Identity<cRZString>()(v)))
		return std::pair<iterator, bool>(_M_insert(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}
#pragma code_seg()
