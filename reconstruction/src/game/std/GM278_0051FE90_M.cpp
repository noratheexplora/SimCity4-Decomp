#include <vector>
#include <string>
struct cRZString_0051FE90 : public std::string {
  virtual ~cRZString_0051FE90() {}
  unsigned refCount;
  cRZString_0051FE90(const cRZString_0051FE90 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0051FE90(): refCount(0) {}
};
template class std::vector<cRZString_0051FE90 >;
// @place 0051FE90 ??0?$vector@UcRZString_0051FE90@@V?$allocator@UcRZString_0051FE90@@@_STL@@@_STL@@QAE@ABV01@@Z
