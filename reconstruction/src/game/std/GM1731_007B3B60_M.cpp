#include <vector>
struct I_007B3B60 { virtual void a0(); virtual void AddRef(); };
struct T_007B3B60 {
    I_007B3B60 *p; bool b;
    T_007B3B60() : p(0) {}
    T_007B3B60(const T_007B3B60 &o) : p(o.p) { if (p) p->AddRef(); b = o.b; }
};
// @place 007B3B60 ??0?$vector@UT_007B3B60@@V?$allocator@UT_007B3B60@@@_STL@@@_STL@@QAE@I@Z
template std::vector<T_007B3B60>::vector(unsigned int);
