// flags: o1
typedef unsigned int u32;
#include <algorithm>
#include <string>
#include <vector>
struct f155LB0
{
	void *vt;
	std::string s;
	u32 rc;
	u32 value;
	f155LB0();   // 0x00578390
	f155LB0(const f155LB0 &o);   // 0x009CA065
	f155LB0 &operator=(const f155LB0 &o);   // 0x009CA734
};
struct f155LBCmp0
{
	void *p;
	bool operator()(const f155LB0 &a, const f155LB0 &b) const;   // 0x009C8F4C
};
template void std::sort<f155LB0 *, f155LBCmp0>(f155LB0 *, f155LB0 *, f155LBCmp0);
template void std::partial_sort<f155LB0 *, f155LBCmp0>(f155LB0 *, f155LB0 *, f155LB0 *, f155LBCmp0);
template void std::make_heap<f155LB0 *, f155LBCmp0>(f155LB0 *, f155LB0 *, f155LBCmp0);
template void std::sort_heap<f155LB0 *, f155LBCmp0>(f155LB0 *, f155LB0 *, f155LBCmp0);
template void std::swap<f155LB0>(f155LB0 &, f155LB0 &);
template class std::vector<f155LB0>;
// @place 009CA74F ??$swap@Uf155LB0@@@_STL@@YAXAAUf155LB0@@0@Z
// @place 009CAB89 ??$__adjust_heap@PAUf155LB0@@HU1@Uf155LBCmp0@@@_STL@@YAXPAUf155LB0@@HHU1@Uf155LBCmp0@@@Z
// @place 009CAD9A ??$__pop_heap@PAUf155LB0@@U1@Uf155LBCmp0@@H@_STL@@YAXPAUf155LB0@@00U1@Uf155LBCmp0@@PAH@Z
