#include <deque>
struct I_0080FD10 { virtual void a(); virtual void b(); virtual void Release(); };
struct S_0080FD10 { int k; I_0080FD10* p; S_0080FD10():k(0),p(0){} S_0080FD10(const S_0080FD10&o):k(o.k),p(o.p){} ~S_0080FD10(){ I_0080FD10* q=p; if(q) q->Release(); } };
template class std::deque<S_0080FD10>;
// @place 0080FD10 ??$__destroy_aux@U?$_Deque_iterator@US_0080FD10@@U?$_Nonconst_traits@US_0080FD10@@@_STL@@@_STL@@@_STL@@YAXU?$_Deque_iterator@US_0080FD10@@U?$_Nonconst_traits@US_0080FD10@@@_STL@@@0@0ABU__false_type@0@@Z
