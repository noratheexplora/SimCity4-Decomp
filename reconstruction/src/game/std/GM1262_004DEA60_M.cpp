//@@block 004DEA60
#include <set>
#include <string>
struct cRZString_004DEA60 : public std::string {
  virtual ~cRZString_004DEA60() {}
  unsigned refCount;
  cRZString_004DEA60(const cRZString_004DEA60 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_004DEA60(): refCount(0) {}
  bool operator<(const cRZString_004DEA60&o) const { return compare(o)<0; }
};

template class std::set<cRZString_004DEA60>;
// @place 004DEA60 ?_M_create_node@?$_Rb_tree@UcRZString_004DEA60@@U1@U?$_Identity@UcRZString_004DEA60@@@_STL@@U?$less@UcRZString_004DEA60@@@3@V?$allocator@UcRZString_004DEA60@@@3@@_STL@@IAEPAU?$_Rb_tree_node@UcRZString_004DEA60@@@2@ABUcRZString_004DEA60@@@Z





