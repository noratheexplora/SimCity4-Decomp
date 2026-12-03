#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_0081DB70 : public std::string {
  virtual ~cRZString_0081DB70() {}
  unsigned refCount;
  cRZString_0081DB70(const cRZString_0081DB70 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_0081DB70(): refCount(0) {}
  bool operator<(const cRZString_0081DB70&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

struct CacheEntry_0081DB70 { int a,b; };
template class std::map<cRZString_0081DB70,CacheEntry_0081DB70>;
// @place 0081DB70 ?erase@?$_Rb_tree@UcRZString_0081DB70@@U?$pair@$$CBUcRZString_0081DB70@@UCacheEntry_0081DB70@@@_STL@@U?$_Select1st@U?$pair@$$CBUcRZString_0081DB70@@UCacheEntry_0081DB70@@@_STL@@@3@U?$less@UcRZString_0081DB70@@@3@V?$allocator@U?$pair@$$CBUcRZString_0081DB70@@UCacheEntry_0081DB70@@@_STL@@@3@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBUcRZString_0081DB70@@UCacheEntry_0081DB70@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUcRZString_0081DB70@@UCacheEntry_0081DB70@@@_STL@@@2@@2@@Z
