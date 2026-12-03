//@@block 0069E3F0
#include <string>
struct cRZString_0069E3F0 : public std::string {
  virtual ~cRZString_0069E3F0() {}
  unsigned refCount;
  cRZString_0069E3F0(const cRZString_0069E3F0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0069E3F0(): refCount(0) {}
};
struct O_0069E3F0 {
  int a; char b; short c; cRZString_0069E3F0 str;
  O_0069E3F0(const O_0069E3F0 &s);
};
#pragma code_seg(".text$0069E3F0")
O_0069E3F0::O_0069E3F0(const O_0069E3F0 &s) : a(s.a), b(s.b), c(s.c), str(s.str)
{
}
#pragma code_seg()

