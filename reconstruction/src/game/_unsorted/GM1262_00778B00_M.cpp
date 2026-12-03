//@@block 00778B00
#include <string>
struct cRZString_00778B00 : public std::string {
  virtual ~cRZString_00778B00() {}
  unsigned refCount;
  cRZString_00778B00(const cRZString_00778B00 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00778B00(): refCount(0) {}
};
struct G1262O_00778B00 {
  int a, b, c; cRZString_00778B00 str;
  G1262O_00778B00(const G1262O_00778B00 &s);
};
#pragma code_seg(".text$00778B00")
G1262O_00778B00::G1262O_00778B00(const G1262O_00778B00 &s) : a(s.a), b(s.b), c(s.c), str(s.str)
{
}
#pragma code_seg()





