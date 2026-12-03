#include <vector>
struct IU005FEAD0_005FEAD0{virtual int Q();virtual int AddRef();virtual int Release();};
struct RC005FEAD0_005FEAD0{IU005FEAD0_005FEAD0*p; RC005FEAD0_005FEAD0():p(0){} RC005FEAD0_005FEAD0(const RC005FEAD0_005FEAD0&o):p(o.p){if(p)p->AddRef();} ~RC005FEAD0_005FEAD0(){if(p)p->Release();}
 RC005FEAD0_005FEAD0&operator=(const RC005FEAD0_005FEAD0&o){ if(&o!=this){ IU005FEAD0_005FEAD0*n=o.p; IU005FEAD0_005FEAD0*old=p; if(n!=old){ if(n)n->AddRef(); p=n; if(old)old->Release(); } } return *this;} };
struct SX005FEAD0_005FEAD0{int a; RC005FEAD0_005FEAD0 r;};
template class std::vector<SX005FEAD0_005FEAD0>;
// @place 005FEAD0 ?erase@?$vector@USX005FEAD0_005FEAD0@@V?$allocator@USX005FEAD0_005FEAD0@@@_STL@@@_STL@@QAEPAUSX005FEAD0_005FEAD0@@PAU3@@Z
