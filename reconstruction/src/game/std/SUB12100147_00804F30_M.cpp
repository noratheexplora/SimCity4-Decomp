//@@block 00804F30
#include <string>
#include <memory>
struct Tr1333_00804F30 : std::char_traits<char> {};
typedef std::basic_string<char, Tr1333_00804F30> Str1333_00804F30;
struct cRZString_gm1542c_s00804F30 : public Str1333_00804F30 {
  virtual ~cRZString_gm1542c_s00804F30() {}
  unsigned refCount;
  cRZString_gm1542c_s00804F30(const cRZString_gm1542c_s00804F30 &src, unsigned position = 0, unsigned count = (unsigned)-1) : Str1333_00804F30(src, position, count), refCount(0) {}
  cRZString_gm1542c_s00804F30(): refCount(0) {}
};
struct E_804F30_s00804F30 { bool k; cRZString_gm1542c_s00804F30 s; int v; };
template E_804F30_s00804F30 *std::__uninitialized_copy<E_804F30_s00804F30 *, E_804F30_s00804F30 *>(E_804F30_s00804F30 *, E_804F30_s00804F30 *, E_804F30_s00804F30 *, const std::__false_type &);
// @place 00804F30 ??$__uninitialized_copy@PAUE_804F30_s00804F30@@PAU1@@_STL@@YAPAUE_804F30_s00804F30@@PAU1@00ABU__false_type@0@@Z



// submitted: d1-a; model claude-fable-5-2
