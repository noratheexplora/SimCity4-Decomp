//@@block 0063D360
#include <vector>
void * __cdecl operator new(unsigned int);
struct cSC4TileEvaluator_63D360_0063D360 {
    int a[4];
    bool AddRulesFromResource(unsigned int t, unsigned int g);
};
cSC4TileEvaluator_63D360_0063D360 * __fastcall FUN_00622a90_0063D360(void *p);
struct cSC4NetworkTypeInfo_63D360_0063D360 {
    char pad[0x24];
    std::vector<unsigned long> v;
    void LoadEvaluator(unsigned int t, unsigned int g, int unused);
};
#pragma code_seg(".text$0063D360")
void cSC4NetworkTypeInfo_63D360_0063D360::LoadEvaluator(unsigned int t, unsigned int g, int unused)
{
    void *p = operator new(0x10);
    cSC4TileEvaluator_63D360_0063D360 *e;
    if (p != 0)
        e = FUN_00622a90_0063D360(p);
    else
        e = 0;
    unsigned long x = (unsigned long)e;
    e->AddRulesFromResource(t, g);
    v.push_back(x);
}
#pragma code_seg()


