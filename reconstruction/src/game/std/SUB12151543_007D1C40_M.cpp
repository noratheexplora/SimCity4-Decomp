#include <hash_map>
// STLport hash_map<unsigned long, T>::operator[]. T() sets only the ref pointer; the other fields are copied uninitialised into the pair.
struct Obj_7D1 { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct T_7D1 {
    Obj_7D1* p; int x; bool b;
    T_7D1() : p(0) {}
    T_7D1(const T_7D1& o) : p(o.p), x(o.x), b(o.b) { if (p) p->AddRef(); }
    ~T_7D1() { if (p) p->Release(); }
};
typedef std::hash_map<unsigned long, T_7D1> HM_7D1;
template T_7D1& HM_7D1::operator[](const unsigned long &);
// @place 007D1C40 ??A?$hash_map@KUT_7D1@@U?$hash@K@_STL@@U?$equal_to@K@3@V?$allocator@U?$pair@$$CBKUT_7D1@@@_STL@@@3@@_STL@@QAEAAUT_7D1@@ABK@Z
// submitted: ploppable-llama; model claude-opus-5-5
