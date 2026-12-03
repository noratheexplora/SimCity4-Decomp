//@@block 0046D570
#pragma intrinsic(memcmp)
#include <map>
#include <string>
struct cRZString_0046D570 : public std::string {
  virtual ~cRZString_0046D570() {}
  unsigned refCount;
  cRZString_0046D570(): refCount(0) {}
};
struct VB_0046D570 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct X_0046D570 : virtual VB_0046D570 { virtual void x0(); };
struct P_0046D570 { X_0046D570 *p; ~P_0046D570() { if (p) p->Release(); } };
struct K_0046D570 { long v; bool operator<(const K_0046D570 &o) const { return v < o.v; } };
struct V_0046D570 {
  char pad14[0x2c - 0x14];
  cRZString_0046D570 s;
  char pad40[0x114 - 0x40];
  P_0046D570 r;
};
template class std::map<K_0046D570, V_0046D570>;
// @place 0046D570 ?erase@?$_Rb_tree@UK_0046D570@@U?$pair@$$CBUK_0046D570@@UV_0046D570@@@_STL@@U?$_Select1st@U?$pair@$$CBUK_0046D570@@UV_0046D570@@@_STL@@@3@U?$less@UK_0046D570@@@3@V?$allocator@U?$pair@$$CBUK_0046D570@@UV_0046D570@@@_STL@@@3@@_STL@@QAEXU?$_Rb_tree_iterator@U?$pair@$$CBUK_0046D570@@UV_0046D570@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_0046D570@@UV_0046D570@@@_STL@@@2@@2@@Z



