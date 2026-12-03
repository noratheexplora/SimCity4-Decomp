#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_0081D050 : public std::string {
  virtual ~cRZString_0081D050() {}
  unsigned refCount;
  cRZString_0081D050(const cRZString_0081D050 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0081D050(): refCount(0) {}
  bool operator<(const cRZString_0081D050&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

template class std::map<cRZString_0081D050,unsigned long>;
// @place 0081D050 ?_M_lower_bound@?$_Rb_tree@UcRZString_0081D050@@U?$pair@$$CBUcRZString_0081D050@@K@_STL@@U?$_Select1st@U?$pair@$$CBUcRZString_0081D050@@K@_STL@@@3@U?$less@UcRZString_0081D050@@@3@V?$allocator@U?$pair@$$CBUcRZString_0081D050@@K@_STL@@@3@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@$$CBUcRZString_0081D050@@K@_STL@@@2@ABUcRZString_0081D050@@@Z
