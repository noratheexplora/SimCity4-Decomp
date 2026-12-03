//@@block 00578690
#include <string>
#include <memory>
struct Tr1333_00578690 : std::char_traits<char> {};
typedef std::basic_string<char, Tr1333_00578690> Str1333_00578690;
struct cRZString_gm1542e : public Str1333_00578690 {
	virtual ~cRZString_gm1542e() {}
	unsigned refCount;
	cRZString_gm1542e(const cRZString_gm1542e &src, unsigned position = 0, unsigned count = (unsigned)-1) : Str1333_00578690(src, position, count), refCount(0) {}
	cRZString_gm1542e() : refCount(0) {}
};
struct E1333_00578690 { cRZString_gm1542e name; __int64 value; };
template E1333_00578690 *std::__uninitialized_fill_n<E1333_00578690 *, unsigned, E1333_00578690>(E1333_00578690 *, unsigned, const E1333_00578690 &, const std::__false_type &);
// @place 00578690 ??$__uninitialized_fill_n@PAUE1333_00578690@@IU1@@_STL@@YAPAUE1333_00578690@@PAU1@IABU1@ABU__false_type@0@@Z


