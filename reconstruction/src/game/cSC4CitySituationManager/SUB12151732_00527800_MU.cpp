#include <hash_map>
struct cISC4Automaton_00527800_00527800 { virtual void vfn_0x0_00527800(); virtual unsigned AddRef(); virtual unsigned Release(); virtual void vfn_0xc_00527800(); virtual void Shutdown(int); };
template <class T> class cRZAutoRefCount_00527800_00527800
{
public:
    cRZAutoRefCount_00527800_00527800() : p(0) {}
    cRZAutoRefCount_00527800_00527800(const cRZAutoRefCount_00527800_00527800 &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount_00527800_00527800() { if (p) p->Release(); }
    cRZAutoRefCount_00527800_00527800 &operator=(T *q)
    {
        T *old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    cRZAutoRefCount_00527800_00527800 &operator=(const cRZAutoRefCount_00527800_00527800 &o) { return *this = o.p; }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    T *p;
};
struct CellKey_00527800_00527800 { unsigned short x, z; bool operator==(const CellKey_00527800_00527800 &o) const { return x == o.x && z == o.z; } };
struct CellKeyHash_00527800_00527800 { size_t operator()(const CellKey_00527800_00527800 &k) const { return (k.z << 16) | k.x; } };
typedef cRZAutoRefCount_00527800_00527800<cISC4Automaton_00527800_00527800> AutoRef_00527800_00527800;
typedef std::hash_map<CellKey_00527800_00527800, AutoRef_00527800_00527800, CellKeyHash_00527800_00527800> TrackMap_00527800_00527800;
struct cSC4CitySituationManager_00527800_00527800 {
    char pad_0x0[0xac4];
    TrackMap_00527800_00527800 tracked;
    void ClearTrackedAutomata();
};
#pragma code_seg(".text$00527800")
void cSC4CitySituationManager_00527800_00527800::ClearTrackedAutomata()
{
    TrackMap_00527800_00527800::const_iterator it;
    for (it = tracked.begin(); it != tracked.end(); ++it)
    {
        (*it).second->Shutdown(1);
        const_cast<AutoRef_00527800_00527800 &>((*it).second) = 0;
    }
    tracked.clear();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
