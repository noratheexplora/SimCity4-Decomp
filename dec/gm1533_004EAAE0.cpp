//@@block 004EAAE0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
void *__cdecl FUN_005e55e0(unsigned);
struct IFlt1 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct IFlt2 { virtual void w0(); };
struct cSC4OccupantFilter : IFlt1, IFlt2 {
    int m8;
    cSC4OccupantFilter();
};
struct cSC4OccupantTypeFilter : cSC4OccupantFilter {
    std::vector<unsigned long> types;
    virtual void v0();
    virtual void AddRef();
    virtual void Release();
    virtual void w0();
    __forceinline cSC4OccupantTypeFilter() {}
    void *operator new(unsigned n) { return FUN_005e55e0(n); }
};
typedef bool (__cdecl *OccFn)(void *, void *);
bool __cdecl FUN_004eaaa0(void *, void *);
struct IOccMgr { VS16 VS16 VS4 VS4 VS4 virtual void IterateOccupants(OccFn, void *, void *, void *, cSC4OccupantFilter *); };
struct cSC4AudioAmbienceManager {
    int pad[9];
    IOccMgr *occMgr;
    void IterateOccupantsThatNeedToBeTracked();
};
#pragma code_seg(".text$004EAAE0")
void cSC4AudioAmbienceManager::IterateOccupantsThatNeedToBeTracked()
{
    cSC4OccupantTypeFilter *p = new cSC4OccupantTypeFilter;
    if (p)
        p->AddRef();
    p->types.push_back(0x278128a0);
    p->types.push_back(0xa823821e);
    p->types.push_back(0xc7cc75f1);
    occMgr->IterateOccupants(FUN_004eaaa0, this, 0, 0, p);
    if (p)
        p->Release();
}
#pragma code_seg()



