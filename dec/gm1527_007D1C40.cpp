//@@block 007D1C40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#include <hash_map>
struct Obj_7D1 { V1 virtual void s4(); virtual void s8(); };
struct T_7D1 {
    Obj_7D1* p; bool b;
    __forceinline T_7D1() : p(0) {}
    __forceinline T_7D1(const T_7D1& o) : p(o.p), b(o.b) { if (p) p->s4(); }

    __forceinline ~T_7D1() { if (p) p->s8(); }
};
typedef std::hash_map<unsigned long, T_7D1> HM_7D1;
template T_7D1& HM_7D1::operator[](const unsigned long &);
// @place 007D1C40 ??A?$hash_map@KUT_7D1@@U?$hash@K@_STL@@U?$equal_to@K@3@V?$allocator@U?$pair@$$CBKUT_7D1@@@_STL@@@3@@_STL@@QAEAAUT_7D1@@ABK@Z



