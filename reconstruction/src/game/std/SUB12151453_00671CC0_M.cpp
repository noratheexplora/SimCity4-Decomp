#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <map>
struct cRZString_00671CC0 : public std::string {
  virtual ~cRZString_00671CC0() {}
  unsigned refCount;
  cRZString_00671CC0(const cRZString_00671CC0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00671CC0(): refCount(0) {}
};
typedef std::pair<const unsigned, cRZString_00671CC0> V671;
typedef std::_Rb_tree<unsigned, V671, std::_Select1st<V671>, std::less<unsigned>, std::allocator<V671> > T671;
template T671::_Link_type T671::_M_copy(T671::_Link_type, T671::_Link_type);
// @place 00671CC0 ?_M_copy@?$_Rb_tree@IU?$pair@$$CBIUcRZString_00671CC0@@@_STL@@U?$_Select1st@U?$pair@$$CBIUcRZString_00671CC0@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIUcRZString_00671CC0@@@_STL@@@2@@_STL@@AAEPAU?$_Rb_tree_node@U?$pair@$$CBIUcRZString_00671CC0@@@_STL@@@2@PAU32@0@Z
// submitted: ploppable-llama; model claude-opus-5-5
