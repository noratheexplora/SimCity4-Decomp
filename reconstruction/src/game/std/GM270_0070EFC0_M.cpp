#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_0070EFC0 : public std::string {
  virtual ~cRZString_0070EFC0() {}
  unsigned refCount;
  cRZString_0070EFC0(const cRZString_0070EFC0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0070EFC0(): refCount(0) {}
  bool operator<(const cRZString_0070EFC0&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

class cSCPropertyHolder_0070EFC0;
template class std::map<unsigned short,cSCPropertyHolder_0070EFC0*>;
// @place 0070EFC0 ?_M_find@?$_Rb_tree@GU?$pair@$$CBGPAVcSCPropertyHolder_0070EFC0@@@_STL@@U?$_Select1st@U?$pair@$$CBGPAVcSCPropertyHolder_0070EFC0@@@_STL@@@2@U?$less@G@2@V?$allocator@U?$pair@$$CBGPAVcSCPropertyHolder_0070EFC0@@@_STL@@@2@@_STL@@ABEPAU?$_Rb_tree_node@U?$pair@$$CBGPAVcSCPropertyHolder_0070EFC0@@@_STL@@@2@ABG@Z
