//@@block 004862F0
#include <hash_map>
#include <string>
struct cRZString_004862F0 : public std::string {
  virtual ~cRZString_004862F0() {}
  unsigned refCount;
  cRZString_004862F0(const cRZString_004862F0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_004862F0(): refCount(0) {}
};
template class std::hash_map<unsigned long,cRZString_004862F0>;
// @place 004862F0 ??A?$hash_map@KUcRZString_004862F0@@U?$hash@K@_STL@@U?$equal_to@K@3@V?$allocator@U?$pair@$$CBKUcRZString_004862F0@@@_STL@@@3@@_STL@@QAEAAUcRZString_004862F0@@ABK@Z



