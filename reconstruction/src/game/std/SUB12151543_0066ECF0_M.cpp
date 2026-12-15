#include <map>
#include <utility>
// STLport map<K, V>::operator[]. The mapped type's first field has no initialiser: value_type(k, V())
// copies it from the uninitialised temporary, which cl 7.1 emits as the reload of the key slot.
struct Key_0066ECF0 {
    unsigned long id;
    Key_0066ECF0(const Key_0066ECF0 &o) : id(o.id) {}
    Key_0066ECF0(unsigned long x = 0) : id(x) {}
    bool operator<(const Key_0066ECF0 &o) const { return id < o.id; }
};
struct Val_0066ECF0 {
    long first;
    std::pair<long, std::pair<long, long> > rest;
    Val_0066ECF0() : rest() {}
};
template Val_0066ECF0 &std::map<Key_0066ECF0, Val_0066ECF0>::operator[](const Key_0066ECF0 &);
// @place 0066ECF0 ??A?$map@UKey_0066ECF0@@UVal_0066ECF0@@U?$less@UKey_0066ECF0@@@_STL@@V?$allocator@U?$pair@$$CBUKey_0066ECF0@@UVal_0066ECF0@@@_STL@@@4@@_STL@@QAEAAUVal_0066ECF0@@ABUKey_0066ECF0@@@Z
// submitted: ploppable-llama; model claude-opus-5-5
