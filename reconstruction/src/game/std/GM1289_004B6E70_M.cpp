//@@block 004B6E70
#include <string>
#include <list>
struct cRZString_gm1289a : public std::string {
  virtual ~cRZString_gm1289a() {}
  unsigned refCount;
  cRZString_gm1289a(const cRZString_gm1289a &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_gm1289a(): refCount(0) {}
};
struct E_gm1289a { cRZString_gm1289a a; cRZString_gm1289a b; };
struct C_gm1289a {
  cRZString_gm1289a name;
  std::list<E_gm1289a> l;
  C_gm1289a(const cRZString_gm1289a &a, const std::list<E_gm1289a> &b);
};
#pragma code_seg(".text$004B6E70")
C_gm1289a::C_gm1289a(const cRZString_gm1289a &a, const std::list<E_gm1289a> &b) : name(a), l(b)
{
}
#pragma code_seg()














