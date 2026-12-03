//@@block 0063D940
#include <string>
struct cRZString_0063D940 : public std::string {
  virtual ~cRZString_0063D940() {}
  unsigned refCount;
  cRZString_0063D940(const cRZString_0063D940 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0063D940(): refCount(0) {}
};
struct M_0063D940 { int x[3]; M_0063D940(const M_0063D940 &o); };
struct N_0063D940 { int x[3]; N_0063D940(const N_0063D940 &o); };
struct P_0063D940 { M_0063D940 m; N_0063D940 n; };
struct C_0063D940 {
  cRZString_0063D940 name;
  P_0063D940 p;
  C_0063D940(const C_0063D940 &o);
};
#pragma code_seg(".text$0063D940")
C_0063D940::C_0063D940(const C_0063D940 &o) : name(o.name), p(o.p)
{
}
#pragma code_seg()

