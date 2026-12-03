// flags: o1
// list<u32>::_M_insert_dispatch (0x009418F7) with its inlined insert; the caller (0x9418D0, dec/f107_list.cpp) must not see this body.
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
typedef std::list<u32, A<u32, 77> > L77;
struct TagC { char c; };
struct DispBox : L77
{
	void Disp(L77::iterator pos, L77::const_iterator first, L77::const_iterator last, const TagC &tag);
	__forceinline iterator Ins(iterator position, const u32 &x)
	{
		_Node *tmp = _M_create_node(x);
		std::_List_node_base *n = position._M_node;
		std::_List_node_base *p = n->_M_prev;
		tmp->_M_next = n;
		tmp->_M_prev = p;
		p->_M_next = tmp;
		n->_M_prev = tmp;
		return tmp;
	}
};   // list<u32>::_M_insert_dispatch (0x009418F7)
#pragma code_seg(".text$009418F7")
void DispBox::Disp(L77::iterator pos, L77::const_iterator first, L77::const_iterator last, const TagC &)
{
	for (; first != last; ++first)
		Ins(pos, *first);
}
#pragma code_seg()
