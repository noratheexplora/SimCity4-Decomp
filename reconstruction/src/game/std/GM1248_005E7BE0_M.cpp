//@@block 005E7BE0
#pragma intrinsic(memcmp)
#include <map>
#include <string>
struct cRZString_005E7BE0 : public std::string {
  virtual ~cRZString_005E7BE0() {}
  unsigned refCount;
  cRZString_005E7BE0(const cRZString_005E7BE0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_005E7BE0(): refCount(0) {}
  bool operator<(const cRZString_005E7BE0&o) const { return compare(o)<0; }
};
struct Val_005E7BE0 { int x; int y; cRZString_005E7BE0 s; };
template class std::map<cRZString_005E7BE0, Val_005E7BE0>;
// @place 005E7BE0 ?erase@?$_Rb_tree@UcRZString_005E7BE0@@U?$pair@$$CBUcRZString_005E7BE0@@UVal_005E7BE0@@@_STL@@U?$_Select1st@U?$pair@$$CBUcRZString_005E7BE0@@UVal_005E7BE0@@@_STL@@@3@U?$less@UcRZString_005E7BE0@@@3@V?$allocator@U?$pair@$$CBUcRZString_005E7BE0@@UVal_005E7BE0@@@_STL@@@3@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBUcRZString_005E7BE0@@UVal_005E7BE0@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUcRZString_005E7BE0@@UVal_005E7BE0@@@_STL@@@2@@2@@Z
