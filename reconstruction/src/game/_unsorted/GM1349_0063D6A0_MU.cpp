//@@block 0063D6A0
#include <string>
struct cRZString_gm1349a_0063D6A0 : public std::string {
  virtual ~cRZString_gm1349a_0063D6A0() {}
  unsigned refCount;
  cRZString_gm1349a_0063D6A0(const cRZString_gm1349a_0063D6A0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_gm1349a_0063D6A0(): refCount(0) {}
};
struct M_gm1349a_0063D6A0 { int x[3]; M_gm1349a_0063D6A0(const M_gm1349a_0063D6A0 &o); };
struct N_gm1349a_0063D6A0 { int x[3]; N_gm1349a_0063D6A0(const N_gm1349a_0063D6A0 &o); };
struct P_gm1349a_0063D6A0 { M_gm1349a_0063D6A0 m; N_gm1349a_0063D6A0 n; };
struct C_gm1349a_0063D6A0 {
  cRZString_gm1349a_0063D6A0 name;
  P_gm1349a_0063D6A0 p;
  C_gm1349a_0063D6A0(const cRZString_gm1349a_0063D6A0 &a, const P_gm1349a_0063D6A0 &b);
};
#pragma code_seg(".text$0063D6A0")
C_gm1349a_0063D6A0::C_gm1349a_0063D6A0(const cRZString_gm1349a_0063D6A0 &a, const P_gm1349a_0063D6A0 &b) : name(a), p(b)
{
}
#pragma code_seg()











