//@@block 00578600
#include <string>
#include <memory>
struct Tr1333_00578600 : std::char_traits<char> {};
typedef std::basic_string<char, Tr1333_00578600> Str1333_00578600;
struct cRZString_gm1333b : public Str1333_00578600 {
	virtual ~cRZString_gm1333b() {}
	unsigned refCount;
	cRZString_gm1333b(const cRZString_gm1333b &src, unsigned position = 0, unsigned count = (unsigned)-1) : Str1333_00578600(src, position, count), refCount(0) {}
	cRZString_gm1333b() : refCount(0) {}
};
struct E1333_00578600 { cRZString_gm1333b name; __int64 value; };
template E1333_00578600 *std::__uninitialized_copy<E1333_00578600 *, E1333_00578600 *>(E1333_00578600 *, E1333_00578600 *, E1333_00578600 *, const std::__false_type &);
// @place 00578600 ??$__uninitialized_copy@PAUE1333_00578600@@PAU1@@_STL@@YAPAUE1333_00578600@@PAU1@00ABU__false_type@0@@Z

