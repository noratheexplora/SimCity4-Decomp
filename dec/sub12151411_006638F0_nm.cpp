#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
bool G1748Less_4B5CA0_004B5CA0(const std::string *a, const std::string *b);   // 0x004B5CA0
struct cRZString_0081D050 : public std::string {
  virtual void vfn_0x0();
  unsigned refCount;
  cRZString_0081D050(const cRZString_0081D050 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0081D050(): refCount(0) {}
  bool operator<(const cRZString_0081D050&o) const { return G1748Less_4B5CA0_004B5CA0(this, &o); }
};

typedef std::map<cRZString_0081D050, unsigned long> StrULMap;
// out of line in the game (0x0081D050, GM270_0081D050_M.cpp)
namespace _STL { template <> StrULMap::_Rep_type::_Link_type StrULMap::_Rep_type::_M_lower_bound(const cRZString_0081D050&) const; }
template unsigned long& std::map<cRZString_0081D050, unsigned long>::operator[](const cRZString_0081D050&);
// @place 006638F0 ??A?$map@UcRZString_0081D050@@KU?$less@UcRZString_0081D050@@@_STL@@V?$allocator@U?$pair@$$CBUcRZString_0081D050@@K@_STL@@@3@@_STL@@QAEAAKABUcRZString_0081D050@@@Z
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006638F0
