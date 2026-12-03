//@@block 0076BDF0
#include <string>
struct cRZString_gm1289b : public std::string {
  virtual ~cRZString_gm1289b() {}
  unsigned refCount;
  cRZString_gm1289b(const cRZString_gm1289b &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_gm1289b(): refCount(0) {}
};
struct T3_gm1289b { char a, b, c; };
struct R_gm1289b {
  int i0, i4, i8, ic;
  T3_gm1289b t10;
  int i14;
  cRZString_gm1289b s18;
  char b2c;
  R_gm1289b(const R_gm1289b &o);
};
#pragma code_seg(".text$0076BDF0")
R_gm1289b::R_gm1289b(const R_gm1289b &o)
  : i0(o.i0), i4(o.i4), i8(o.i8), ic(o.ic), t10(o.t10), i14(o.i14), s18(o.s18), b2c(o.b2c)
{
}
#pragma code_seg()











