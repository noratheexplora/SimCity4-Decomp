// flags: o1
// Instances of the hole set of cGZDBSegmentPackedFile (std::set ordered by size):
// _M_insert and insert_unique (the original passes the null __x to _M_insert in
// the first branch, which this STLport build does not, hence the explicit
// specialization). The element type is named HoleRecord129 so the instances do
// not collide with the ones compiled inline elsewhere.
#include <set>
typedef unsigned int uint32_t;
struct HoleRecord129
{
	HoleRecord129(uint32_t start, uint32_t size) : start(start), size(size) {}
	uint32_t start;
	uint32_t size;
};
inline bool operator<(const HoleRecord129 &a, const HoleRecord129 &b)
{
	return a.size < b.size;
}
namespace _STL {
template <> pair<_Rb_tree_iterator<HoleRecord129, _Nonconst_traits<HoleRecord129> >, bool>
_Rb_tree<HoleRecord129, HoleRecord129, _Identity<HoleRecord129>, less<HoleRecord129>, allocator<HoleRecord129> >::insert_unique(const HoleRecord129 &__v)
{
	_Link_type __y = this->_M_header._M_data;
	_Link_type __x = _M_root();
	bool __comp = true;
	while (__x != 0) {
		__y = __x;
		__comp = _M_key_compare(_Identity<HoleRecord129>()(__v), _S_key(__x));
		__x = __comp ? _S_left(__x) : _S_right(__x);
	}
	iterator __j = iterator(__y);
	if (__comp)
		if (__j == begin())
			return pair<iterator, bool>(_M_insert(__x, __y, __v), true);
		else
			--__j;
	if (_M_key_compare(_S_key(__j._M_node), _Identity<HoleRecord129>()(__v)))
		return pair<iterator, bool>(_M_insert(__x, __y, __v), true);
	return pair<iterator, bool>(__j, false);
}
}
template class std::set<HoleRecord129>;
// @place 0096EE20 ?_M_insert@?$_Rb_tree@UHoleRecord129@@U1@U?$_Identity@UHoleRecord129@@@_STL@@U?$less@UHoleRecord129@@@3@V?$allocator@UHoleRecord129@@@3@@_STL@@AAE?AU?$_Rb_tree_iterator@UHoleRecord129@@U?$_Nonconst_traits@UHoleRecord129@@@_STL@@@2@PAU_Rb_tree_node_base@2@0ABUHoleRecord129@@0@Z
// @place 0096F12D ?insert_unique@?$_Rb_tree@UHoleRecord129@@U1@U?$_Identity@UHoleRecord129@@@_STL@@U?$less@UHoleRecord129@@@3@V?$allocator@UHoleRecord129@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@UHoleRecord129@@U?$_Nonconst_traits@UHoleRecord129@@@_STL@@@_STL@@_N@2@ABUHoleRecord129@@@Z
