// flags: o1
typedef unsigned int u32;
#include <vector>
#include <utility>
template <class T> struct f151Al : std::allocator<T>
{
	template <class U> struct rebind { typedef f151Al<U> other; };
	f151Al() {}
	f151Al(const f151Al &) {}
	template <class U> f151Al(const std::allocator<U> &) {}
	__declspec(noinline) T *allocate(unsigned int n);
};

struct f151W4_0 { u32 a[1]; };
template class std::vector<f151W4_0, f151Al<f151W4_0> >;
struct f151W4_1 { u32 a[1]; };
template class std::vector<f151W4_1, f151Al<f151W4_1> >;
struct f151W4_2 { u32 a[1]; };
template class std::vector<f151W4_2, f151Al<f151W4_2> >;
struct f151W8_0 { u32 a[2]; };
template class std::vector<f151W8_0, f151Al<f151W8_0> >;
struct f151W16_0 { u32 a[4]; };
template class std::vector<f151W16_0, f151Al<f151W16_0> >;
struct f151W28_0 { u32 a[7]; };
template class std::vector<f151W28_0, f151Al<f151W28_0> >;
struct f151W36_0 { u32 a[9]; };
template class std::vector<f151W36_0, f151Al<f151W36_0> >;
struct f151Q4_0 { u32 a[1]; };
namespace _STL { _STLP_TEMPLATE_NULL struct __type_traits<f151Q4_0> { typedef __true_type has_trivial_default_constructor; typedef __true_type has_trivial_copy_constructor; typedef __true_type has_trivial_assignment_operator; typedef __true_type has_trivial_destructor; typedef __true_type is_POD_type; }; }
template class std::vector<f151Q4_0, f151Al<f151Q4_0> >;
// @place 00897D22 ?_M_insert_overflow@?$vector@Uf151W4_0@@U?$f151Al@Uf151W4_0@@@@@_STL@@IAEXPAUf151W4_0@@ABU3@ABU__true_type@2@I_N@Z
// @place 0089874D ?_M_fill_insert@?$vector@Uf151W36_0@@U?$f151Al@Uf151W36_0@@@@@_STL@@QAEXPAUf151W36_0@@IABU3@@Z
// @place 008D521A ??$_M_allocate_and_copy@PBUf151W4_1@@@?$vector@Uf151W4_1@@U?$f151Al@Uf151W4_1@@@@@_STL@@IAEPAUf151W4_1@@IPBU2@0@Z
// @place 008D54C2 ??$__copy_backward_ptrs@PAUf151W4_0@@PAU1@@_STL@@YAPAUf151W4_0@@PAU1@00ABU__false_type@0@@Z
// @place 008FE324 ?_M_insert_overflow@?$vector@Uf151W16_0@@U?$f151Al@Uf151W16_0@@@@@_STL@@IAEXPAUf151W16_0@@ABU3@ABU__false_type@2@I_N@Z
// @place 008FE3DC ?_M_insert_overflow@?$vector@Uf151W8_0@@U?$f151Al@Uf151W8_0@@@@@_STL@@IAEXPAUf151W8_0@@ABU3@ABU__false_type@2@I_N@Z
// @place 008FEF8F ?_M_insert_overflow@?$vector@Uf151W4_0@@U?$f151Al@Uf151W4_0@@@@@_STL@@IAEXPAUf151W4_0@@ABU3@ABU__false_type@2@I_N@Z
// @place 00909DB9 ?_M_fill_insert@?$vector@Uf151W28_0@@U?$f151Al@Uf151W28_0@@@@@_STL@@QAEXPAUf151W28_0@@IABU3@@Z
// @place 0092A562 ?push_back@?$vector@Uf151W4_1@@U?$f151Al@Uf151W4_1@@@@@_STL@@QAEXABUf151W4_1@@@Z
// @place 00968DC5 ?reserve@?$vector@Uf151W4_0@@U?$f151Al@Uf151W4_0@@@@@_STL@@QAEXI@Z
// @place 0096F6BE ??$_M_allocate_and_copy@PBUf151W4_2@@@?$vector@Uf151W4_2@@U?$f151Al@Uf151W4_2@@@@@_STL@@IAEPAUf151W4_2@@IPBU2@0@Z
// @place 00973BE8 ??$_M_allocate_and_copy@PBUf151Q4_0@@@?$vector@Uf151Q4_0@@U?$f151Al@Uf151Q4_0@@@@@_STL@@IAEPAUf151Q4_0@@IPBU2@0@Z
// @place 009A96E2 ??$uninitialized_fill_n@PAUf151W4_1@@IU1@@_STL@@YAPAUf151W4_1@@PAU1@IABU1@@Z
// @place 009CA719 ??$uninitialized_fill_n@PAUf151W4_2@@IU1@@_STL@@YAPAUf151W4_2@@PAU1@IABU1@@Z
// @place 009D16D9 ??0?$_Vector_base@Uf151W4_0@@U?$f151Al@Uf151W4_0@@@@@_STL@@QAE@IABU?$f151Al@Uf151W4_0@@@@@Z
