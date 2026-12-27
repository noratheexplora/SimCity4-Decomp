#include <hash_map>
#include <hash_set>
struct cISC4OccupantFilter;
struct cIGZUnknownX { virtual bool QueryInterface(unsigned, void**); virtual unsigned AddRef(); virtual unsigned Release(); };
struct cISC4Occupant { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void v3(); virtual void v4(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual bool IsOccupantGroup(unsigned int t); };
struct cISC4Automaton : cIGZUnknownX { virtual void v3(); virtual void v4(); virtual cISC4Occupant* AsOccupant(); };
struct OccHash { size_t operator()(cISC4Automaton* p) const { return (size_t)p; } };
typedef std::hash_set<cISC4Automaton*, OccHash> OccSet;
typedef std::hash_map<unsigned int, OccSet> OccMap;
struct cSC4OccMgr {
    char pad_0xad[0xa50];
    OccMap byType;
    void AddOccupant(cISC4Automaton* occ);
};
// @place 0050F690 ?AddOccupant@cSC4OccMgr@@QAEXPAUcISC4Occupant@@@Z
void cSC4OccMgr::AddOccupant(cISC4Automaton* occ)
{
    OccMap::iterator it;
    for (it = byType.begin(); it != byType.end(); it++) {
        if (occ->AsOccupant()->IsOccupantGroup(it->first)) {
            OccSet& s = it->second;
            if (s.count(occ) == 0) {
                s.insert(occ);
                occ->AddRef();
            }
        }
    }
}
// submitted: noratheexplora; model claude-opus-5-5
