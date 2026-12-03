//@@block 0077A080
#include <algorithm>
struct IU0077A080{virtual int Q();virtual int AddRef();virtual int Release();};
struct RC0077A080{IU0077A080*p; RC0077A080():p(0){} RC0077A080(const RC0077A080&o):p(o.p){if(p)p->AddRef();} ~RC0077A080(){if(p)p->Release();}
 RC0077A080&operator=(const RC0077A080&o){ if(&o!=this){ IU0077A080*n=o.p; IU0077A080*old=p; if(n!=old){ if(n)n->AddRef(); p=n; if(old)old->Release(); } } return *this;} };
struct SX0077A080{int a; __int64 d; RC0077A080 r;};
template SX0077A080* std::copy<SX0077A080*,SX0077A080*>(SX0077A080*,SX0077A080*,SX0077A080*);
// @place 0077A080 ??$__copy@PAUSX0077A080@@PAU1@H@_STL@@YAPAUSX0077A080@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z




