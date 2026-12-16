#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <set>
struct cRZString_005C81B0 : public std::string {
  virtual ~cRZString_005C81B0() {}
  unsigned refCount;
  cRZString_005C81B0(const cRZString_005C81B0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_005C81B0(): refCount(0) {}
};
bool operator<(const cRZString_005C81B0 &a, const cRZString_005C81B0 &b);
typedef std::_Rb_tree<cRZString_005C81B0, cRZString_005C81B0, std::_Identity<cRZString_005C81B0>, std::less<cRZString_005C81B0>, std::allocator<cRZString_005C81B0> > T5C8;
template T5C8::_Link_type T5C8::_M_copy(T5C8::_Link_type, T5C8::_Link_type);
// @place 005C81B0 ?_M_copy@?$_Rb_tree@UcRZString_005C81B0@@U1@U?$_Identity@UcRZString_005C81B0@@@_STL@@U?$less@UcRZString_005C81B0@@@3@V?$allocator@UcRZString_005C81B0@@@3@@_STL@@AAEPAU?$_Rb_tree_node@UcRZString_005C81B0@@@2@PAU32@0@Z
// submitted: ploppable-llama; model claude-opus-5-5
