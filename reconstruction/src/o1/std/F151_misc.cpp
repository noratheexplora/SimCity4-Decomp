// flags: o1
typedef unsigned int u32;
#include <vector>
#include <list>
#include <deque>
#include <string>
#include <hash_map>
#include <hash_set>
#include <utility>
template <class T> struct f151Al : std::allocator<T>
{
	template <class U> struct rebind { typedef f151Al<U> other; };
	f151Al() {}
	f151Al(const f151Al &) {}
	template <class U> f151Al(const std::allocator<U> &) {}
	__declspec(noinline) T *allocate(unsigned int n);
};

struct f151L4_0 { u32 a[1]; }; inline bool operator==(const f151L4_0&x, const f151L4_0&y){return x.a[0]==y.a[0];} inline bool operator<(const f151L4_0&x, const f151L4_0&y){return x.a[0]<y.a[0];}
template class std::list<f151L4_0>;
template class std::list<f151L4_0, f151Al<f151L4_0> >;
template class std::deque<f151L4_0>;
template class std::deque<f151L4_0, f151Al<f151L4_0> >;
template class std::hash_map<u32, f151L4_0>;
template class std::hash_map<int, f151L4_0>;
struct f151L12_0 { u32 a[3]; }; inline bool operator==(const f151L12_0&x, const f151L12_0&y){return x.a[0]==y.a[0];} inline bool operator<(const f151L12_0&x, const f151L12_0&y){return x.a[0]<y.a[0];}
template class std::list<f151L12_0>;
template class std::list<f151L12_0, f151Al<f151L12_0> >;
template class std::deque<f151L12_0>;
template class std::deque<f151L12_0, f151Al<f151L12_0> >;
template class std::hash_map<u32, f151L12_0>;
template class std::hash_map<int, f151L12_0>;
template class std::hash_set<u32>; template class std::hash_set<int>;
template class std::deque<u32>; template class std::list<u32>; template class std::list<int>;
template class std::vector<std::string>; template class std::list<std::string>; template class std::deque<std::string>;
template class std::vector<u32>; template class std::vector<int>; template class std::vector<char>; template class std::vector<short>; template class std::vector<float>;
// @place 009434EC ??4?$list@Uf151L4_0@@V?$allocator@Uf151L4_0@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
// @place 00973C0E ?_M_reallocate_map@?$deque@Uf151L4_0@@U?$f151Al@Uf151L4_0@@@@@_STL@@IAEXI_N@Z
// @place 009746EB ?_M_create_nodes@?$_Deque_base@Uf151L12_0@@U?$f151Al@Uf151L12_0@@@@@_STL@@IAEXPAPAUf151L12_0@@0@Z
// @place 00974759 ?_M_initialize_map@?$_Deque_base@Uf151L12_0@@U?$f151Al@Uf151L12_0@@@@@_STL@@IAEXI@Z
// @place 009BF518 ??$__destroy@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@YAXPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@00@Z
