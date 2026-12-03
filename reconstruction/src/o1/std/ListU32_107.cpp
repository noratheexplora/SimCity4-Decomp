// flags: o1
#include <list>
typedef unsigned int u32;
template <class T, int K> struct A : public std::allocator<T>
{
	template <class U> struct rebind { typedef A<U, K> other; };
	A() {}
	A(const A &) {}
	template <class U> A(const A<U, K> &) {}
};
typedef std::list<u32, A<u32, 77> > L77;
#pragma code_seg(".text$009418A0")
template<> L77::iterator L77::erase(L77::iterator first, L77::iterator last)
{
	while (first != last)
	{
		std::_List_node_base *pos = first._M_node;
		first._M_node = pos->_M_next;
		std::_List_node_base *nextn = pos->_M_next;
		std::_List_node_base *prevn = pos->_M_prev;
		prevn->_M_next = nextn;
		nextn->_M_prev = prevn;
		this->_M_node.deallocate((L77::_Node *)pos, 1);
	}
	return last;
}
#pragma code_seg(".text$009418D0")
struct TagC { char c; };
struct DispBox { void Disp(L77::iterator pos, L77::const_iterator first, L77::const_iterator last, const TagC &tag); };
template<> template<> void L77::insert<L77::const_iterator>(L77::iterator pos, L77::const_iterator first, L77::const_iterator last)
{
	((DispBox *)this)->Disp(pos, first, last, TagC());
}
#pragma code_seg()
template class std::list<u32, A<u32, 77> >;
// @place 00941838 ??4?$list@IU?$A@I$0EN@@@@_STL@@QAEAAV01@ABV01@@Z
// @place 009418A0 ?erase@?$list@IU?$A@I$0EN@@@@_STL@@QAE?AU?$_List_iterator@IU?$_Nonconst_traits@I@_STL@@@2@U32@0@Z
