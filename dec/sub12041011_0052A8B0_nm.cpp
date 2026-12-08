#include <vector>
#include <hash_set>
#define SLOT_(a,b) a##b
#define SLOT(a,b) SLOT_(a,b)
#define S1 virtual void SLOT(slot_,__COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4
struct cIGZUnknown { virtual bool QueryInterface(unsigned iid, void **out); virtual void AddRef(); virtual void Release(); };
template <class T> class cRZAutoRefCount {
public:
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    void **AsPPVoid() { if (p) { T *t = p; p = 0; t->Release(); } return (void **)&p; }
    T *operator->() const { return p; }
    operator T *() const { return p; }
    T *p;
};
struct cISC4Situation : cIGZUnknown { S4 S4 S1 virtual const std::vector<unsigned> &GetGroups(); };
struct cISC4Automaton : cIGZUnknown { S1 S1 virtual int GetDriveTarget(cISC4Situation *s); S4 S1 S1 S1 virtual void Kill(bool b); };
struct cISC4SituationResMgr { S4 S4 S4 virtual cIGZUnknown *GetResource(unsigned guid); };
struct cISC4ServiceMgr { S4 S1 S1 S1 virtual cISC4SituationResMgr *GetService(int id); };
extern cISC4ServiceMgr *g_serviceMgr;
struct AutoHash { size_t operator()(const cISC4Automaton *p) const { return (size_t)p; } };
typedef std::hash_set<cISC4Automaton *, AutoHash> AutomatonSet;
struct cISC4AutomataSim { S16 S16 S1 virtual void ReleaseAutomata(AutomatonSet &set); };
struct cSC4CitySituationManager {
    S16 S4 S1 S1 virtual bool DriveAutomaton(int target);
    S4 S4 S4 S1 virtual bool StartSituation(cISC4Situation *s, cISC4Automaton *a, bool b);
    virtual void OnSituationStarted();
    char pad[0x9f8 - 4];
    cISC4AutomataSim **automataSim;
    bool GetInstancesOfGroup(std::vector<unsigned> &groups, AutomatonSet &out);
    bool CanPlayerDrive(cISC4Automaton *a);
    cISC4Automaton *CreateAutomatonForPlayerDrive(std::vector<unsigned> &groups);
    bool InitiateSituationByGuid(unsigned guid, bool drive, unsigned group);
};
//@@block 0052A8B0
#pragma code_seg(".text$0052A8B0")
bool cSC4CitySituationManager::InitiateSituationByGuid(unsigned guid, bool drive, unsigned group)
{
    cRZAutoRefCount<cISC4Situation> sit;
    bool result = false;
    cISC4SituationResMgr *resMgr = g_serviceMgr->GetService(0x1d);
    if (resMgr)
    {
        cIGZUnknown *res = resMgr->GetResource(guid);
        if (res && res->QueryInterface(0x6beb1e8a, sit.AsPPVoid()))
        {
            std::vector<unsigned> groups;
            if (group == 0)
                groups = sit->GetGroups();
            else
                groups.push_back(group);
            AutomatonSet automata(100);
            if (GetInstancesOfGroup(groups, automata))
            {
                AutomatonSet::iterator it;
                for (it = automata.begin(); it != automata.end(); ++it)
                {
                    cISC4Automaton *a = *it;
                    if (CanPlayerDrive(a))
                    {
                        if (drive)
                        {
                            if (DriveAutomaton(a->GetDriveTarget(sit)))
                            {
                                result = true;
                                break;
                            }
                        }
                        else if (StartSituation(sit, a, false))
                        {
                            OnSituationStarted();
                            result = true;
                            break;
                        }
                    }
                }
                (*automataSim)->ReleaseAutomata(automata);
            }
            if (!result)
            {
                cRZAutoRefCount<cISC4Automaton> a(CreateAutomatonForPlayerDrive(groups));
                if (a)
                {
                    if (drive)
                        result = DriveAutomaton(a->GetDriveTarget(sit));
                    else if (StartSituation(sit, a, false))
                    {
                        result = true;
                        OnSituationStarted();
                    }
                    if (!result)
                        a->Kill(false);
                }
                else
                    StartSituation(sit, 0, true);
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: wave26-c; model claude-opus-5-5
// improves: 0052A8B0
