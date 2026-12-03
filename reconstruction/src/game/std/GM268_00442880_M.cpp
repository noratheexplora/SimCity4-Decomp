#include <vector>
struct IU00442880_00442880{virtual int Q();virtual int AddRef();virtual int Release();};
struct SX00442880_00442880{IU00442880_00442880*p; SX00442880_00442880():p(0){} SX00442880_00442880(const SX00442880_00442880&o):p(o.p){if(p)p->AddRef();} ~SX00442880_00442880(){if(p)p->Release();}
 SX00442880_00442880&operator=(const SX00442880_00442880&o){ if(&o!=this){ IU00442880_00442880*n=o.p; IU00442880_00442880*old=p; if(n!=old){ if(n)n->AddRef(); p=n; if(old)old->Release(); } } return *this;} };
template class std::vector<SX00442880_00442880>;
// @place 00442880 ?reserve@?$vector@USX00442880_00442880@@V?$allocator@USX00442880_00442880@@@_STL@@@_STL@@QAEXI@Z
