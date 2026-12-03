//@@block 007CF6F0
#include <string>
#include <memory>
struct Tr1333_007CF6F0 : std::char_traits<char> {};
typedef std::basic_string<char, Tr1333_007CF6F0> Str1333_007CF6F0;
struct cRZString_gm1542c : public Str1333_007CF6F0 {
  virtual ~cRZString_gm1542c() {}
  unsigned refCount;
  cRZString_gm1542c(const cRZString_gm1542c &src, unsigned position = 0, unsigned count = (unsigned)-1) : Str1333_007CF6F0(src, position, count), refCount(0) {}
  cRZString_gm1542c(): refCount(0) {}
};
struct E_7CF6F0 { int k; cRZString_gm1542c s; };
template E_7CF6F0 *std::__uninitialized_copy<E_7CF6F0 *, E_7CF6F0 *>(E_7CF6F0 *, E_7CF6F0 *, E_7CF6F0 *, const std::__false_type &);
// @place 007CF6F0 ??$__uninitialized_copy@PAUE_7CF6F0@@PAU1@@_STL@@YAPAUE_7CF6F0@@PAU1@00ABU__false_type@0@@Z


