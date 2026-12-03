//@@block 00480400
#include <hash_map>
#include <string>
struct cRZString_00480400 : public std::string {
  virtual ~cRZString_00480400() {}
  unsigned refCount;
  cRZString_00480400(const cRZString_00480400 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00480400(): refCount(0) {}
};
template class std::hash_map<unsigned,cRZString_00480400>;
// @place 00480400 ?_M_new_node@?$hashtable@U?$pair@$$CBIUcRZString_00480400@@@_STL@@IU?$hash@I@2@U?$_Select1st@U?$pair@$$CBIUcRZString_00480400@@@_STL@@@2@U?$equal_to@I@2@V?$allocator@U?$pair@$$CBIUcRZString_00480400@@@_STL@@@2@@_STL@@AAEPAU?$_Hashtable_node@U?$pair@$$CBIUcRZString_00480400@@@_STL@@@2@ABU?$pair@$$CBIUcRZString_00480400@@@2@@Z




