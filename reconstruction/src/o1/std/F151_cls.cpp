// flags: o1
typedef unsigned int u32;
#include <vector>
#include <list>
#include <deque>
#include <map>
#include <utility>
template <class T> struct f151Al : std::allocator<T>
{
	template <class U> struct rebind { typedef f151Al<U> other; };
	f151Al() {}
	f151Al(const f151Al &) {}
	template <class U> f151Al(const std::allocator<U> &) {}
	__declspec(noinline) T *allocate(unsigned int n);
};

struct f151CA4_0 { u32 a[1]; f151CA4_0(const f151CA4_0 &); f151CA4_0(); };
inline bool operator==(const f151CA4_0&, const f151CA4_0&){return false;} inline bool operator<(const f151CA4_0&, const f151CA4_0&){return false;}
template class std::vector<f151CA4_0>;
template class std::vector<f151CA4_0, f151Al<f151CA4_0> >;
template class std::list<f151CA4_0>;
template class std::deque<f151CA4_0>;
struct f151CB4_0 { u32 a[1]; f151CB4_0(const f151CB4_0 &); f151CB4_0(); ~f151CB4_0(); };
inline bool operator==(const f151CB4_0&, const f151CB4_0&){return false;} inline bool operator<(const f151CB4_0&, const f151CB4_0&){return false;}
template class std::vector<f151CB4_0>;
template class std::vector<f151CB4_0, f151Al<f151CB4_0> >;
template class std::list<f151CB4_0>;
template class std::deque<f151CB4_0>;
struct f151CB4_1 { u32 a[1]; f151CB4_1(const f151CB4_1 &); f151CB4_1(); ~f151CB4_1(); };
inline bool operator==(const f151CB4_1&, const f151CB4_1&){return false;} inline bool operator<(const f151CB4_1&, const f151CB4_1&){return false;}
template class std::vector<f151CB4_1>;
template class std::vector<f151CB4_1, f151Al<f151CB4_1> >;
template class std::list<f151CB4_1>;
template class std::deque<f151CB4_1>;
struct f151CA16_0 { u32 a[4]; f151CA16_0(const f151CA16_0 &); f151CA16_0(); };
inline bool operator==(const f151CA16_0&, const f151CA16_0&){return false;} inline bool operator<(const f151CA16_0&, const f151CA16_0&){return false;}
template class std::vector<f151CA16_0>;
template class std::vector<f151CA16_0, f151Al<f151CA16_0> >;
template class std::list<f151CA16_0>;
template class std::deque<f151CA16_0>;
struct f151CA20_0 { u32 a[5]; f151CA20_0(const f151CA20_0 &); f151CA20_0(); };
inline bool operator==(const f151CA20_0&, const f151CA20_0&){return false;} inline bool operator<(const f151CA20_0&, const f151CA20_0&){return false;}
template class std::vector<f151CA20_0>;
template class std::vector<f151CA20_0, f151Al<f151CA20_0> >;
template class std::list<f151CA20_0>;
template class std::deque<f151CA20_0>;
struct f151CB24_0 { u32 a[6]; f151CB24_0(const f151CB24_0 &); f151CB24_0(); ~f151CB24_0(); };
inline bool operator==(const f151CB24_0&, const f151CB24_0&){return false;} inline bool operator<(const f151CB24_0&, const f151CB24_0&){return false;}
template class std::vector<f151CB24_0>;
template class std::vector<f151CB24_0, f151Al<f151CB24_0> >;
template class std::list<f151CB24_0>;
template class std::deque<f151CB24_0>;
struct f151CA28_0 { u32 a[7]; f151CA28_0(const f151CA28_0 &); f151CA28_0(); };
inline bool operator==(const f151CA28_0&, const f151CA28_0&){return false;} inline bool operator<(const f151CA28_0&, const f151CA28_0&){return false;}
template class std::vector<f151CA28_0>;
template class std::vector<f151CA28_0, f151Al<f151CA28_0> >;
template class std::list<f151CA28_0>;
template class std::deque<f151CA28_0>;
struct f151CA40_0 { u32 a[10]; f151CA40_0(const f151CA40_0 &); f151CA40_0(); };
inline bool operator==(const f151CA40_0&, const f151CA40_0&){return false;} inline bool operator<(const f151CA40_0&, const f151CA40_0&){return false;}
template class std::vector<f151CA40_0>;
template class std::vector<f151CA40_0, f151Al<f151CA40_0> >;
template class std::list<f151CA40_0>;
template class std::deque<f151CA40_0>;
struct f151CA40_1 { u32 a[10]; f151CA40_1(const f151CA40_1 &); f151CA40_1(); };
inline bool operator==(const f151CA40_1&, const f151CA40_1&){return false;} inline bool operator<(const f151CA40_1&, const f151CA40_1&){return false;}
template class std::vector<f151CA40_1>;
template class std::vector<f151CA40_1, f151Al<f151CA40_1> >;
template class std::list<f151CA40_1>;
template class std::deque<f151CA40_1>;
struct f151CB40_0 { u32 a[10]; f151CB40_0(const f151CB40_0 &); f151CB40_0(); ~f151CB40_0(); };
inline bool operator==(const f151CB40_0&, const f151CB40_0&){return false;} inline bool operator<(const f151CB40_0&, const f151CB40_0&){return false;}
template class std::vector<f151CB40_0>;
template class std::vector<f151CB40_0, f151Al<f151CB40_0> >;
template class std::list<f151CB40_0>;
template class std::deque<f151CB40_0>;
struct f151CB44_0 { u32 a[11]; f151CB44_0(const f151CB44_0 &); f151CB44_0(); ~f151CB44_0(); };
inline bool operator==(const f151CB44_0&, const f151CB44_0&){return false;} inline bool operator<(const f151CB44_0&, const f151CB44_0&){return false;}
template class std::vector<f151CB44_0>;
template class std::vector<f151CB44_0, f151Al<f151CB44_0> >;
template class std::list<f151CB44_0>;
template class std::deque<f151CB44_0>;
// @place 008D56EB ??4?$vector@Uf151CB44_0@@V?$allocator@Uf151CB44_0@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
// @place 008D63F3 ?_M_insert_overflow@?$vector@Uf151CB44_0@@U?$f151Al@Uf151CB44_0@@@@@_STL@@IAEXPAUf151CB44_0@@ABU3@ABU__false_type@2@I_N@Z
// @place 0091CB44 ??$__uninitialized_copy@PBUf151CA40_0@@PAU1@@_STL@@YAPAUf151CA40_0@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 0091CB6D ??$__uninitialized_fill_n@PAUf151CA40_0@@IU1@@_STL@@YAPAUf151CA40_0@@PAU1@IABU1@ABU__false_type@0@@Z
// @place 0091CDCA ??$__destroy_aux@PAUf151CB40_0@@@_STL@@YAXPAUf151CB40_0@@0ABU__false_type@0@@Z
// @place 0091CE50 ??1?$vector@Uf151CB4_0@@V?$allocator@Uf151CB4_0@@@_STL@@@_STL@@QAE@XZ
// @place 0091D075 ?_M_insert_overflow@?$vector@Uf151CB40_0@@V?$allocator@Uf151CB40_0@@@_STL@@@_STL@@IAEXPAUf151CB40_0@@ABU3@ABU__false_type@2@I_N@Z
// @place 0091D130 ?push_back@?$vector@Uf151CB40_0@@V?$allocator@Uf151CB40_0@@@_STL@@@_STL@@QAEXABUf151CB40_0@@@Z
// @place 0092194F ?_M_create_node@?$list@Uf151CA28_0@@V?$allocator@Uf151CA28_0@@@_STL@@@_STL@@IAEPAU?$_List_node@Uf151CA28_0@@@2@ABUf151CA28_0@@@Z
// @place 0092F0AF ?_M_create_node@?$list@Uf151CA16_0@@V?$allocator@Uf151CA16_0@@@_STL@@@_STL@@IAEPAU?$_List_node@Uf151CA16_0@@@2@ABUf151CA16_0@@@Z
// @place 00973648 ?_M_create_node@?$list@Uf151CA4_0@@V?$allocator@Uf151CA4_0@@@_STL@@@_STL@@IAEPAU?$_List_node@Uf151CA4_0@@@2@ABUf151CA4_0@@@Z
// @place 0098160D ?_M_insert_overflow@?$vector@Uf151CB4_0@@U?$f151Al@Uf151CB4_0@@@@@_STL@@IAEXPAUf151CB4_0@@ABU3@ABU__false_type@2@I_N@Z
// @place 009816C0 ?_M_insert_overflow@?$vector@Uf151CB4_1@@U?$f151Al@Uf151CB4_1@@@@@_STL@@IAEXPAUf151CB4_1@@ABU3@ABU__false_type@2@I_N@Z
// @place 009BFA74 ??1?$vector@Uf151CB4_1@@V?$allocator@Uf151CB4_1@@@_STL@@@_STL@@QAE@XZ
// @place 009CA159 ??$__destroy_aux@PAUf151CB24_0@@@_STL@@YAXPAUf151CB24_0@@0ABU__false_type@0@@Z
// @place 009D7729 ?_M_create_node@?$list@Uf151CA40_1@@V?$allocator@Uf151CA40_1@@@_STL@@@_STL@@IAEPAU?$_List_node@Uf151CA40_1@@@2@ABUf151CA40_1@@@Z
// @place 009DBB21 ?_M_create_node@?$list@Uf151CA20_0@@V?$allocator@Uf151CA20_0@@@_STL@@@_STL@@IAEPAU?$_List_node@Uf151CA20_0@@@2@ABUf151CA20_0@@@Z
