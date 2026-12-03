#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_005C5F90 : public std::string {
  virtual ~cRZString_005C5F90() {}
  unsigned refCount;
  cRZString_005C5F90(const cRZString_005C5F90 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_005C5F90(): refCount(0) {}
  bool operator<(const cRZString_005C5F90&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

template class std::map<cRZString_005C5F90,unsigned long>;
// @place 005C5F90 ?_M_upper_bound@?$_Rb_tree@UcRZString_005C5F90@@U?$pair@$$CBUcRZString_005C5F90@@K@_STL@@U?$_Select1st@U?$pair@$$CBUcRZString_005C5F90@@K@_STL@@@3@U?$less@UcRZString_005C5F90@@@3@V?$allocator@U?$pair@$$CBUcRZString_005C5F90@@K@_STL@@@3@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@$$CBUcRZString_005C5F90@@K@_STL@@@2@ABUcRZString_005C5F90@@@Z

