//@@block 007DE8B0
#include <vector>
#include <algorithm>
struct T280_007DE8B0 { __forceinline T280_007DE8B0() {} };
struct VE280_007DE8B0 { int *s,*f,*e; void Assign_00408a70(int*,int*,const T280_007DE8B0&); };
struct E280_007DE8B0 { int a; VE280_007DE8B0 v1, v2; int c0,c1,c2; __forceinline E280_007DE8B0& operator=(const E280_007DE8B0&o) { T280_007DE8B0 t; a=o.a;  if (&o.v1 != &v1) { v1.Assign_00408a70(o.v1.s,o.v1.f,t); } if (&o.v2 != &v2) { v2.Assign_00408a70(o.v2.s,o.v2.f,t); } c0=o.c0; c1=o.c1; c2=o.c2; return *this; } };
template E280_007DE8B0* std::copy<E280_007DE8B0*,E280_007DE8B0*>(E280_007DE8B0*,E280_007DE8B0*,E280_007DE8B0*);
// @place 007DE8B0 ??$__copy@PAUE280_007DE8B0@@PAU1@H@_STL@@YAPAUE280_007DE8B0@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z



