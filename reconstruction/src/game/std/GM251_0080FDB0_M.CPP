// @place 0080FDB0 ??1?$deque@UEF_0080FDB0@@V?$allocator@UEF_0080FDB0@@@_STL@@@_STL@@QAE@XZ
#include <deque>
struct G251Itf_0080FDB0 { virtual void a(); virtual void b(); virtual void Release(); };
struct EF_0080FDB0 { int q; G251Itf_0080FDB0 *p; ~EF_0080FDB0(){ if(p) p->Release(); } };
template class std::deque<EF_0080FDB0>;
