// @place 00504CF0 ??1?$deque@UEB_00504CF0@@V?$allocator@UEB_00504CF0@@@_STL@@@_STL@@QAE@XZ
#include <deque>
struct G251Itf_00504CF0 { virtual void a(); virtual void b(); virtual void Release(); };
struct EB_00504CF0 { G251Itf_00504CF0 *p; int q; ~EB_00504CF0(){ if(p) p->Release(); } };
template class std::deque<EB_00504CF0>;
