//@@block 007D07E0
#include <string>
#include <vector>
struct Tr383 : std::char_traits<char> {};
typedef std::basic_string<char, Tr383> Str383;
struct cRZString383 : public Str383 {
  virtual ~cRZString383() {}
  unsigned refCount;
  cRZString383(const cRZString383 &src) : Str383(src), refCount(0) {}
  cRZString383(): refCount(0) {}
  cRZString383 &operator=(const cRZString383 &o) { Str383::operator=(o); return *this; }
};
struct E383 { int k; cRZString383 s; };
typedef std::vector<E383> V383;
#pragma code_seg(".text$007D07E0")
template V383 &V383::operator=(const V383 &);
// @place 007D07E0 ??4?$vector@UE383@@V?$allocator@UE383@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
