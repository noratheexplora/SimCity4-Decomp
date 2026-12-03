//@@block 0069E3A0
#include <string>
struct cRZString_0069E3A0 : public std::string {
  virtual ~cRZString_0069E3A0() {}
  unsigned refCount;
  cRZString_0069E3A0(const cRZString_0069E3A0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0069E3A0(): refCount(0) {}
};
struct O_0069E3A0 {
  char a; short b; cRZString_0069E3A0 str;
  O_0069E3A0(const O_0069E3A0 &s);
};
#pragma code_seg(".text$0069E3A0")
O_0069E3A0::O_0069E3A0(const O_0069E3A0 &s) : a(s.a), b(s.b), str(s.str)
{
}
#pragma code_seg()

