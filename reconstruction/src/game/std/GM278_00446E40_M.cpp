#include <vector>
#include <string>
struct cRZString_00446E40 : public std::string {
  virtual ~cRZString_00446E40() {}
  unsigned refCount;
  cRZString_00446E40(const cRZString_00446E40 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00446E40(): refCount(0) {}
};
template class std::vector<cRZString_00446E40 >;
// @place 00446E40 ??0?$vector@UcRZString_00446E40@@V?$allocator@UcRZString_00446E40@@@_STL@@@_STL@@QAE@ABV01@@Z
