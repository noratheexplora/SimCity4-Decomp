//@@block 0044D6E0
#include <string>
#include <memory>
struct Tr1333_0044D6E0 : std::char_traits<char> {};
typedef std::basic_string<char, Tr1333_0044D6E0> Str1333_0044D6E0;
struct cRZString_gm1333a : public Str1333_0044D6E0 {
  virtual ~cRZString_gm1333a() {}
  unsigned refCount;
  cRZString_gm1333a(const cRZString_gm1333a &src, unsigned position = 0, unsigned count = (unsigned)-1) : Str1333_0044D6E0(src, position, count), refCount(0) {}
  cRZString_gm1333a(): refCount(0) {}
};
template cRZString_gm1333a *std::__uninitialized_copy<cRZString_gm1333a *, cRZString_gm1333a *>(cRZString_gm1333a *, cRZString_gm1333a *, cRZString_gm1333a *, const std::__false_type &);
// @place 0044D6E0 ??$__uninitialized_copy@PAUcRZString_gm1333a@@PAU1@@_STL@@YAPAUcRZString_gm1333a@@PAU1@00ABU__false_type@0@@Z

