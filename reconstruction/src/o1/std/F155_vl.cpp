// flags: o1
typedef unsigned int u32;
#include <vector>
#include <list>
template <class T> struct f155Al : std::allocator<T>
{
	template <class U> struct rebind { typedef f155Al<U> other; };
	f155Al() {}
	f155Al(const f155Al &) {}
	template <class U> f155Al(const std::allocator<U> &) {}
	__declspec(noinline) T *allocate(unsigned int n);
};
template class std::vector<std::list<int> >;
template class std::vector<std::list<int>, f155Al<std::list<int> > >;
// @place 009CBB4C ?_M_insert_overflow@?$vector@V?$list@HV?$allocator@H@_STL@@@_STL@@U?$f155Al@V?$list@HV?$allocator@H@_STL@@@_STL@@@@@_STL@@IAEXPAV?$list@HV?$allocator@H@_STL@@@2@ABV32@ABU__false_type@2@I_N@Z
