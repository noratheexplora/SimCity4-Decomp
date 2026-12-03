// flags: o1
// list range insert (_M_insert_dispatch with inlined insert), two more instances 0x0094357B / 0x00943686:
// same code as 0x009418F7 (src/o1/ListU32_107b.cpp); distinct allocator tags give distinct instantiations
#include <list>
typedef unsigned int u32_0094357B_0094357B_0094357B;
template <class T, int K> struct A2_0094357B_0094357B_0094357B : public std::allocator<T>
{
	template <class U> struct rebind { typedef A2_0094357B_0094357B_0094357B<U, K> other; };
	A2_0094357B_0094357B_0094357B() {}
	A2_0094357B_0094357B_0094357B(const A2_0094357B_0094357B_0094357B &) {}
	template <class U> A2_0094357B_0094357B_0094357B(const A2_0094357B_0094357B_0094357B<U, K> &) {}
};
struct TagC2_0094357B_0094357B_0094357B { char c; };
template <int K> struct DispBoxK_0094357B_0094357B_0094357B : std::list<u32_0094357B_0094357B_0094357B, A2_0094357B_0094357B_0094357B<u32_0094357B_0094357B_0094357B, K> >
{
	typedef std::list<u32_0094357B_0094357B_0094357B, A2_0094357B_0094357B_0094357B<u32_0094357B_0094357B_0094357B, K> > L;
	void Disp(typename L::iterator pos, typename L::const_iterator first, typename L::const_iterator last, const TagC2_0094357B_0094357B_0094357B &tag);
	__forceinline typename L::iterator Ins_0094357B_0094357B_0094357B(typename L::iterator position, const u32_0094357B_0094357B_0094357B &x)
	{
		typename L::_Node *tmp = this->_M_create_node(x);
		std::_List_node_base *n = position._M_node;
		std::_List_node_base *p = n->_M_prev;
		tmp->_M_next = n;
		tmp->_M_prev = p;
		p->_M_next = tmp;
		n->_M_prev = tmp;
		return tmp;
	}
};
#pragma code_seg(".text$0094357B")
void DispBoxK_0094357B_0094357B_0094357B<78>::Disp(L::iterator pos, L::const_iterator first, L::const_iterator last, const TagC2_0094357B_0094357B_0094357B &)
{
	for (; first != last; ++first)
		Ins_0094357B_0094357B_0094357B(pos, *first);
}
#pragma code_seg(".text$00943686")
void DispBoxK_0094357B_0094357B_0094357B<79>::Disp(L::iterator pos, L::const_iterator first, L::const_iterator last, const TagC2_0094357B_0094357B_0094357B &)
{
	for (; first != last; ++first)
		Ins_0094357B_0094357B_0094357B(pos, *first);
}
#pragma code_seg()
