#pragma intrinsic(memcmp)
#include <map>
#include <set>
#include <string>
struct cRZString_004DE6E0 : public std::string {
  virtual ~cRZString_004DE6E0() {}
  unsigned refCount;
  cRZString_004DE6E0(const cRZString_004DE6E0 &src, unsigned position = 0, unsigned count = (unsigned)-1) : std::string(src, position, count), refCount(0) {}
  cRZString_004DE6E0(): refCount(0) {}
  bool operator<(const cRZString_004DE6E0&o) const { return compare(o)<0; }
};

struct B28_004DE6E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual ~B28_004DE6E0(); int x[4]; bool operator<(const B28_004DE6E0&o) const { return x[0]<o.x[0]; } };
template class std::set<B28_004DE6E0>;
// @place 004DE6E0 ?_M_erase@?$_Rb_tree@UB28_004DE6E0@@U1@U?$_Identity@UB28_004DE6E0@@@_STL@@U?$less@UB28_004DE6E0@@@3@V?$allocator@UB28_004DE6E0@@@3@@_STL@@AAEXPAU?$_Rb_tree_node@UB28_004DE6E0@@@2@@Z
