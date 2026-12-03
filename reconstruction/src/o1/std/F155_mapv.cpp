// flags: o1
typedef unsigned int u32;
#define protected public
#define private public
#include <map>
#include <vector>
#include <new>
#undef protected
#undef private
struct f155E0 { char c; };
template <class T> struct f155MN : public T
{
	typename T::_Link_type CreateNode(const typename T::value_type &x)
	{
		typename T::_Link_type tmp = this->_M_header.allocate(1);
		new (&tmp->_M_value_field) typename T::value_type(x);
		return tmp;
	}
};
struct f155PV0
{
	typedef const u32 first_type; typedef std::vector<f155E0> second_type;
	const u32 first;
	std::vector<f155E0> second;
	__forceinline f155PV0(const f155PV0 &o) : first(o.first), second(o.second) {}
	~f155PV0();
};
typedef std::_Rb_tree<u32, f155PV0, std::_Select1st<f155PV0>, std::less<u32>, std::allocator<f155PV0> > f155T0;
template class std::_Rb_tree<u32, f155PV0, std::_Select1st<f155PV0>, std::less<u32>, std::allocator<f155PV0> >;
template struct f155MN<f155T0>;
struct f155PV1
{
	typedef const u32 first_type; typedef std::vector<f155E0> second_type;
	const u32 first;
	std::vector<f155E0> second;
	__forceinline f155PV1(const f155PV1 &o) : first(o.first), second(o.second) {}
	~f155PV1();
};
typedef std::_Rb_tree<u32, f155PV1, std::_Select1st<f155PV1>, std::less<u32>, std::allocator<f155PV1> > f155T1;
template class std::_Rb_tree<u32, f155PV1, std::_Select1st<f155PV1>, std::less<u32>, std::allocator<f155PV1> >;
template struct f155MN<f155T1>;
// @place 008FFA71 ?_M_erase@?$_Rb_tree@IUf155PV0@@U?$_Select1st@Uf155PV0@@@_STL@@U?$less@I@3@V?$allocator@Uf155PV0@@@3@@_STL@@QAEXPAU?$_Rb_tree_node@Uf155PV0@@@2@@Z
// @place 00938C50 ?_M_erase@?$_Rb_tree@IUf155PV1@@U?$_Select1st@Uf155PV1@@@_STL@@U?$less@I@3@V?$allocator@Uf155PV1@@@3@@_STL@@QAEXPAU?$_Rb_tree_node@Uf155PV1@@@2@@Z
// @place 009395DB ?CreateNode@?$f155MN@V?$_Rb_tree@IUf155PV0@@U?$_Select1st@Uf155PV0@@@_STL@@U?$less@I@3@V?$allocator@Uf155PV0@@@3@@_STL@@@@QAEPAU?$_Rb_tree_node@Uf155PV0@@@_STL@@ABUf155PV0@@@Z
