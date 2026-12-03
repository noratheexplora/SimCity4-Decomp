// flags: o1
// Template sweep with the allocator that goes through HeapAlloc/HeapFree (0x90CF72/0x90CF86).
#include <string>
#include <map>
#include <set>
#include <vector>
#include <list>
#include <utility>

typedef unsigned int u32;
void *RZHeapAlloc(unsigned int n);  // 0x0090CF72
void RZHeapFree2(void *p, unsigned n);  // 0x0090CF86 (the original passes the element count too)
template <class T> struct HA : public std::allocator<T>
{
	template <class U> struct rebind { typedef HA<U> other; };
	HA() {}
	HA(const HA &) {}
	template <class U> HA(const HA<U> &) {}
	T *allocate(size_t n, const void * = 0) { return (T *)RZHeapAlloc(n * sizeof(T)); }
	void deallocate(T *p, size_t n) { RZHeapFree2(p, n); }
};
template class std::map<u32, u32, std::less<u32>, HA<std::pair<const u32, u32> > >;
struct sPairF55 { u32 a, b; };
template class std::vector<sPairF55, HA<sPairF55> >;
// @place 00909B9D ?erase@?$vector@UsPairF55@@U?$HA@UsPairF55@@@@@_STL@@QAEPAUsPairF55@@PAU3@0@Z
// @place 009098F2 ??$__copy_ptrs@PAUsPairF55@@PAU1@@_STL@@YAPAUsPairF55@@PAU1@00ABU__false_type@0@@Z
// @place 00909935 ??$__copy_backward_ptrs@PAUsPairF55@@PAU1@@_STL@@YAPAUsPairF55@@PAU1@00ABU__false_type@0@@Z
// @place 00909952 ??$uninitialized_fill_n@PAUsPairF55@@IU1@@_STL@@YAPAUsPairF55@@PAU1@IABU1@@Z
