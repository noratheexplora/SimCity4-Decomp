#include <vector>
struct IU004936A0_004936A0{virtual int Q();virtual int AddRef();virtual int Release();};
struct SX004936A0_004936A0{IU004936A0_004936A0*p; char a,b,c; SX004936A0_004936A0():p(0){} SX004936A0_004936A0(const SX004936A0_004936A0&o):p(o.p){if(p)p->AddRef(); a=o.a;b=o.b;c=o.c;} ~SX004936A0_004936A0(){if(p)p->Release();} SX004936A0_004936A0&operator=(const SX004936A0_004936A0&o){if(o.p)o.p->AddRef(); if(p)p->Release(); p=o.p;a=o.a;b=o.b;c=o.c;return *this;}};
template class std::vector<SX004936A0_004936A0>;
// @place 004936A0 ?push_back@?$vector@USX004936A0_004936A0@@V?$allocator@USX004936A0_004936A0@@@_STL@@@_STL@@QAEXABUSX004936A0_004936A0@@@Z
