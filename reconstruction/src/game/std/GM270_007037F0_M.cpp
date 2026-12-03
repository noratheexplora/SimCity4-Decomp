#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_007037F0 : public std::string {
  virtual ~cRZString_007037F0() {}
  unsigned refCount;
  cRZString_007037F0(const cRZString_007037F0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_007037F0(): refCount(0) {}
  bool operator<(const cRZString_007037F0&o) const { return compare(o)<0; }
};

struct I270_007037F0 { virtual void Q(); virtual void Add(); virtual void Rel(); }; struct H270_007037F0 { I270_007037F0* p; H270_007037F0():p(0){} ~H270_007037F0(){ if (p) p->Rel(); } }; struct AgentInfo_007037F0 { H270_007037F0 h; int x; cRZString_007037F0 s; bool operator<(const AgentInfo_007037F0&o) const { return (int)h.p<(int)o.h.p; } };
template class std::set<AgentInfo_007037F0>;
// @place 007037F0 ?erase@?$_Rb_tree@UAgentInfo_007037F0@@U1@U?$_Identity@UAgentInfo_007037F0@@@_STL@@U?$less@UAgentInfo_007037F0@@@3@V?$allocator@UAgentInfo_007037F0@@@3@@_STL@@QAEXU?$_Rb_tree_iterator@UAgentInfo_007037F0@@U?$_Nonconst_traits@UAgentInfo_007037F0@@@_STL@@@2@@Z
