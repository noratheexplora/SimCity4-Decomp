#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_00680CC0 : public std::string {
  virtual ~cRZString_00680CC0() {}
  unsigned refCount;
  cRZString_00680CC0(const cRZString_00680CC0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00680CC0(): refCount(0) {}
  bool operator<(const cRZString_00680CC0&o) const { const std::string*b=&o; const std::string*a=this; return a->compare(*b)<0; }
};

struct I270_00680CC0 { virtual void Q(); virtual void Add(); virtual void Rel(); }; struct H270_00680CC0 { I270_00680CC0* p; H270_00680CC0():p(0){} ~H270_00680CC0(){ if (p) p->Rel(); } };
template class std::map<cRZString_00680CC0,H270_00680CC0>;
// @place 00680CC0 ?_M_erase@?$_Rb_tree@UcRZString_00680CC0@@U?$pair@$$CBUcRZString_00680CC0@@UH270_00680CC0@@@_STL@@U?$_Select1st@U?$pair@$$CBUcRZString_00680CC0@@UH270_00680CC0@@@_STL@@@3@U?$less@UcRZString_00680CC0@@@3@V?$allocator@U?$pair@$$CBUcRZString_00680CC0@@UH270_00680CC0@@@_STL@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBUcRZString_00680CC0@@UH270_00680CC0@@@_STL@@@2@@Z
