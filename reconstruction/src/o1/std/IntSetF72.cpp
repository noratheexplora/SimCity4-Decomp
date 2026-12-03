// flags: o1
// set<int> (names inferred): the begin()-branch variant of insert_unique (the original passes __x, the project's
// STLport header __y), as in dec/f62_intstr.cpp.
#include <string>
#include <set>
#include <utility>

template <int K> struct LI72 { bool operator()(int a, int b) const { return a < b; } };
typedef std::_Rb_tree<int, int, std::_Identity<int>, LI72<1>, std::allocator<int> > IntTree72;

#pragma code_seg(".text$0094CC37")
template<> std::pair<IntTree72::iterator, bool> IntTree72::insert_unique(const int &v)
{
	_Link_type y = this->_M_header._M_data;
	_Link_type x = _M_root();
	bool comp = true;
	while (x != 0)
	{
		y = x;
		comp = _M_key_compare(std::_Identity<int>()(v), _S_key(x));
		x = comp ? _S_left(x) : _S_right(x);
	}
	iterator j = iterator(y);
	if (comp)
	{
		if (j == begin())
			return std::pair<iterator, bool>(_M_insert(x, y, v), true);
		else
			--j;
	}
	if (_M_key_compare(_S_key(j._M_node), std::_Identity<int>()(v)))
		return std::pair<iterator, bool>(_M_insert(x, y, v), true);
	return std::pair<iterator, bool>(j, false);
}
#pragma code_seg()

template class std::set<int, LI72<1> >;

typedef unsigned int u32;
template <int K> struct LU72 { bool operator()(u32 a, u32 b) const { return a < b; } };
template class std::set<u32, LU72<1> >;
template class std::_Rb_tree<u32, u32, std::_Identity<u32>, LU72<1>, std::allocator<u32> >;
template class std::_Rb_tree<int, int, std::_Identity<int>, LI72<1>, std::allocator<int> >;
