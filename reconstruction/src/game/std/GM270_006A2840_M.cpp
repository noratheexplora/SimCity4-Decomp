#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_006A2840 : public std::string {
  virtual ~cRZString_006A2840() {}
  unsigned refCount;
  cRZString_006A2840(const cRZString_006A2840 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_006A2840(): refCount(0) {}
  bool operator<(const cRZString_006A2840&o) const { return compare(o)<0; }
};

struct EconomyLink_006A2840 { int a[5]; };
template class std::map<unsigned long,EconomyLink_006A2840>;
// @place 006A2840 ?_M_insert@?$_Rb_tree@KU?$pair@$$CBKUEconomyLink_006A2840@@@_STL@@U?$_Select1st@U?$pair@$$CBKUEconomyLink_006A2840@@@_STL@@@2@U?$less@K@2@V?$allocator@U?$pair@$$CBKUEconomyLink_006A2840@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBKUEconomyLink_006A2840@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBKUEconomyLink_006A2840@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBKUEconomyLink_006A2840@@@2@0@Z
