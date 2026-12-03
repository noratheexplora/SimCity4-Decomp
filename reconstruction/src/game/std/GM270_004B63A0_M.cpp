#include <map>
#include <set>
#include <string>
struct cRZString_004B63A0 : public std::string {
  virtual ~cRZString_004B63A0() {}
  unsigned refCount;
  cRZString_004B63A0(const cRZString_004B63A0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_004B63A0(): refCount(0) {}
  bool operator<(const cRZString_004B63A0&o) const { return compare(o)<0; }
};

template class std::map<unsigned,cRZString_004B63A0>;
// @place 004B63A0 ?_M_create_node@?$_Rb_tree@IU?$pair@$$CBIUcRZString_004B63A0@@@_STL@@U?$_Select1st@U?$pair@$$CBIUcRZString_004B63A0@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUcRZString_004B63A0@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBIUcRZString_004B63A0@@@_STL@@@2@ABU?$pair@$$CBIUcRZString_004B63A0@@@2@@Z
