//@@block 004B6030
#include <string>
struct cRZString_4B6030 : public std::string {
  virtual ~cRZString_4B6030() {}
  unsigned refCount;
  cRZString_4B6030(const cRZString_4B6030 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_4B6030(): refCount(0) {}
};
struct O4B6030 {
  int a, b, c, d; char e; cRZString_4B6030 str;
  O4B6030(const O4B6030 &s);
};
#pragma code_seg(".text$004B6030")
O4B6030::O4B6030(const O4B6030 &s) : a(s.a), b(s.b), c(s.c), d(s.d), e(s.e), str(s.str)
{
}
#pragma code_seg()








