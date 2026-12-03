#include <vector>
struct IU0067CB20_0067CB20{virtual int Q();virtual int AddRef();virtual int Release();};
struct SX0067CB20_0067CB20{int a; IU0067CB20_0067CB20*p; SX0067CB20_0067CB20():a(0),p(0){} SX0067CB20_0067CB20(const SX0067CB20_0067CB20&o):a(o.a),p(o.p){if(p)p->AddRef();} ~SX0067CB20_0067CB20(){if(p)p->Release();}
 SX0067CB20_0067CB20&operator=(const SX0067CB20_0067CB20&o){ if(&o!=this){ a=o.a; IU0067CB20_0067CB20*n=o.p; IU0067CB20_0067CB20*old=p; if(n!=old){ if(n)n->AddRef(); p=n; if(old)old->Release(); } } return *this;} };
template class std::vector<SX0067CB20_0067CB20>;
// @place 0067CB20 ?reserve@?$vector@USX0067CB20_0067CB20@@V?$allocator@USX0067CB20_0067CB20@@@_STL@@@_STL@@QAEXI@Z
