// @place 00433550 ??1?$deque@UG251E_00433550@@V?$allocator@UG251E_00433550@@@_STL@@@_STL@@QAE@XZ
#include <deque>
struct G251I_00433550 { virtual void a(); virtual void b(); virtual void Release(); };
struct G251E_00433550 { G251I_00433550 *p; int pad[9]; ~G251E_00433550(){ if (p) p->Release(); } };
template class std::deque<G251E_00433550>;
