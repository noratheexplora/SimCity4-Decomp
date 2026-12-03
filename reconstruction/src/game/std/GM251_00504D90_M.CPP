// @place 00504D90 ??1?$deque@UEC_00504D90@@V?$allocator@UEC_00504D90@@@_STL@@@_STL@@QAE@XZ
#include <deque>
struct G251Itf_00504D90 { virtual void a(); virtual void b(); virtual void Release(); };
struct EC_00504D90 { G251Itf_00504D90 *p; int q,r; ~EC_00504D90(){ if(p) p->Release(); } };
template class std::deque<EC_00504D90>;
