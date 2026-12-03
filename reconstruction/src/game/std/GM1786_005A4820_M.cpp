//@@block 005A4820
#include <vector>
struct Obj5A4 { void AddRef(); void Release(); };   // 0x5AF940, 0x5B1C80
struct RP5A4 {
    Obj5A4 *p;
    RP5A4(const RP5A4 &o) : p(o.p) { if (p) p->AddRef(); }
    ~RP5A4() { if (p) p->Release(); }
    RP5A4 &operator=(const RP5A4 &o);
};
typedef std::vector<RP5A4> V5A4;
template void V5A4::_M_fill_insert(V5A4::iterator, V5A4::size_type, const RP5A4 &);
// @place 005A4820 ?_M_fill_insert@?$vector@URP5A4@@V?$allocator@URP5A4@@@_STL@@@_STL@@QAEXPAURP5A4@@IABU3@@Z
