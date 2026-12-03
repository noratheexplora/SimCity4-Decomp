#include <vector>
#include <string>
struct cRZString_0063C150 : public std::string {
  virtual ~cRZString_0063C150() {}
  unsigned refCount;
  cRZString_0063C150(const cRZString_0063C150 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0063C150(): refCount(0) {}
};
template class std::vector<cRZString_0063C150 >;
// @place 0063C150 ??0?$vector@UcRZString_0063C150@@V?$allocator@UcRZString_0063C150@@@_STL@@@_STL@@QAE@ABV01@@Z
