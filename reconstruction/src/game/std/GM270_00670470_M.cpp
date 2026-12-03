#include <map>
#include <set>
#include <string>
struct cRZString_00670470 : public std::string {
  virtual ~cRZString_00670470() {}
  unsigned refCount;
  cRZString_00670470(const cRZString_00670470 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00670470(): refCount(0) {}
  bool operator<(const cRZString_00670470&o) const { return compare(o)<0; }
};

template class std::map<unsigned char,cRZString_00670470>;
// @place 00670470 ?_M_create_node@?$_Rb_tree@EU?$pair@$$CBEUcRZString_00670470@@@_STL@@U?$_Select1st@U?$pair@$$CBEUcRZString_00670470@@@_STL@@@2@U?$less@E@2@V?$allocator@U?$pair@$$CBEUcRZString_00670470@@@_STL@@@2@@_STL@@IAEPAU?$_Rb_tree_node@U?$pair@$$CBEUcRZString_00670470@@@_STL@@@2@ABU?$pair@$$CBEUcRZString_00670470@@@2@@Z
