#include <algorithm>
struct IU0077A120_0077A120{virtual int Q();virtual int AddRef();virtual int Release();};
struct RC0077A120_0077A120{IU0077A120_0077A120*p; RC0077A120_0077A120():p(0){} RC0077A120_0077A120(const RC0077A120_0077A120&o):p(o.p){if(p)p->AddRef();} ~RC0077A120_0077A120(){if(p)p->Release();}
 RC0077A120_0077A120&operator=(const RC0077A120_0077A120&o){ if(&o!=this){ IU0077A120_0077A120*n=o.p; IU0077A120_0077A120*old=p; if(n!=old){ if(n)n->AddRef(); p=n; if(old)old->Release(); } } return *this;} };
struct SX0077A120_0077A120{int a; RC0077A120_0077A120 r;};
template SX0077A120_0077A120* std::copy<const SX0077A120_0077A120*,SX0077A120_0077A120*>(const SX0077A120_0077A120*,const SX0077A120_0077A120*,SX0077A120_0077A120*);
// @place 0077A120 ??$__copy@PBUSX0077A120_0077A120@@PAU1@H@_STL@@YAPAUSX0077A120_0077A120@@PBU1@0PAU1@ABUrandom_access_iterator_tag@0@PAH@Z
