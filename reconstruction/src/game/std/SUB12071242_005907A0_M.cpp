#include <vector>
struct O_005907A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); virtual void Release(); };
struct R_005907A0 {
    O_005907A0 *p;
    R_005907A0(const R_005907A0& s) : p(s.p) { if (p) p->AddRef(); }
    R_005907A0& operator=(const R_005907A0& s);
    ~R_005907A0() { if (p) p->Release(); }
};
// @place 005907A0 ??4?$vector@UR_005907A0@@V?$allocator@UR_005907A0@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
#pragma code_seg(".text$005907A0")
template std::vector<R_005907A0>& std::vector<R_005907A0>::operator=(const std::vector<R_005907A0>&);
#pragma code_seg()
// submitted: x6-a; model claude-opus-5-5
