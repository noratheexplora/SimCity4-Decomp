//@@block 0044D760
#include <string>
#include <memory>
struct Tr1333_0044D760 : std::char_traits<char> {};
typedef std::basic_string<char, Tr1333_0044D760> Str1333_0044D760;
struct cRZString_gm1542d : public Str1333_0044D760 {
  virtual ~cRZString_gm1542d() {}
  unsigned refCount;
  cRZString_gm1542d(const cRZString_gm1542d &src, unsigned position = 0, unsigned count = (unsigned)-1) : Str1333_0044D760(src, position, count), refCount(0) {}
  cRZString_gm1542d(): refCount(0) {}
};
template cRZString_gm1542d *std::__uninitialized_fill_n<cRZString_gm1542d *, unsigned, cRZString_gm1542d>(cRZString_gm1542d *, unsigned, const cRZString_gm1542d &, const std::__false_type &);
// @place 0044D760 ??$__uninitialized_fill_n@PAUcRZString_gm1542d@@IU1@@_STL@@YAPAUcRZString_gm1542d@@PAU1@IABU1@ABU__false_type@0@@Z


