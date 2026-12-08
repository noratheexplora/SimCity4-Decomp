//@@block 006EBA30
#include "cRZAutoRefCount.h"
#include <list>
#include <utility>
#include <algorithm>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Bld6e;
struct Occ6e { V1 virtual unsigned AddRef(); virtual unsigned Release(); V1 V1 V1 virtual Bld6e *GetBuilding(); };
struct Val6e { char p[0x1c]; float v; };
struct Prop6e { V16 V16 V16 V1 V1 V1 virtual bool GetFloat(Bld6e *, unsigned, Val6e *); };
struct Prop6f { V16 V4 V4 V4 virtual bool Has(Bld6e *, unsigned); };
bool __cdecl GetPropertyValue(Bld6e *, unsigned, float *);
struct cSC4PowerSimulator {
  char p0[0x1c]; Prop6e *props; Prop6f *props2; char p24[0x298 - 0x24];
  std::list<std::pair<unsigned, Occ6e *> > plants;
  void FindPowerPlants(Occ6e **pA, float *pAval, Occ6e **pB, int *pBval);
};
#pragma code_seg(".text$006EBA30")
void cSC4PowerSimulator::FindPowerPlants(Occ6e **pA, float *pAval, Occ6e **pB, int *pBval)
{
    cRZAutoRefCount<Occ6e> best;
    cRZAutoRefCount<Occ6e> bestEff;
    float bestEffVal = 0.0f;
    float bestVal = 2.0;
    std::list<std::pair<unsigned, Occ6e *> >::iterator end = plants.end();
    for (std::list<std::pair<unsigned, Occ6e *> >::iterator it = plants.begin(); it != end; it++)
    {
        Bld6e *bld = it->second->GetBuilding();
        Val6e val;
        val.v = 0.0f;
        if (props->GetFloat(bld, 0xca58e540, &val) && props2->Has(bld, 0xca58e540) && val.v < bestVal)
        {
            best = it->second;
            bestVal = val.v;
        }
        float cap = 0.0f;
        float a = 99.0f;
        float b = 99.0f;
        GetPropertyValue(bld, 0xc910b4cf, &cap);
        GetPropertyValue(bld, 0xea1cf221, &a);
        GetPropertyValue(bld, 0xea1cf222, &b);
        cap /= std::max(a, b);
        if (bestEffVal < cap)
        {
            bestEff = it->second;
            bestEffVal = cap;
        }
    }
    if (bestEff && pB)
    {
        *pB = bestEff;
        bestEff->AddRef();
        *pBval = (int)(bestEffVal * 100.0f);
    }
    if (best && pA)
    {
        *pA = best;
        best->AddRef();
        *pAval = bestVal;
    }
}
#pragma code_seg()
// submitted: draft1-b; model claude-opus-5-5
// fixes-bug: clean draft passed uninitialised a_s1 to GetPropertyValue/max instead of the a=99.0f local
// improves: 006EBA30
