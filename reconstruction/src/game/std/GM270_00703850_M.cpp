#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_00703850 : public std::string {
  virtual ~cRZString_00703850() {}
  unsigned refCount;
  cRZString_00703850(const cRZString_00703850 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_00703850(): refCount(0) {}
  bool operator<(const cRZString_00703850&o) const { return compare(o)<0; }
};

struct I270_00703850 { virtual void Q(); virtual void Add(); virtual void Rel(); }; struct H270_00703850 { I270_00703850* p; H270_00703850():p(0){} ~H270_00703850(){ if (p) p->Rel(); } }; struct AgentInfo_00703850 { H270_00703850 h; int x; cRZString_00703850 s; bool operator<(const AgentInfo_00703850&o) const { return (int)h.p<(int)o.h.p; } };
template class std::set<AgentInfo_00703850>;
// @place 00703850 ?_M_erase@?$_Rb_tree@UAgentInfo_00703850@@U1@U?$_Identity@UAgentInfo_00703850@@@_STL@@U?$less@UAgentInfo_00703850@@@3@V?$allocator@UAgentInfo_00703850@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@UAgentInfo_00703850@@@2@@Z
