#include <vector>
#include <string>
struct cRZString_00A6CB50 : public std::string {
  virtual ~cRZString_00A6CB50() {}
  unsigned refCount; unsigned extra;
  cRZString_00A6CB50(const cRZString_00A6CB50 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00A6CB50(): refCount(0) {}
};
template class std::vector<cRZString_00A6CB50 >;
// @place 00A6CB50 ??0?$vector@UcRZString_00A6CB50@@V?$allocator@UcRZString_00A6CB50@@@_STL@@@_STL@@QAE@ABV01@@Z
// submitted: c1-a; model opus
