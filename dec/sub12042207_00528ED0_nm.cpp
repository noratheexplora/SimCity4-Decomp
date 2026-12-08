//@@block 00528ED0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cSC4OccupantGroupTemplate { int GetSituationIndicatorImageId(); };
struct AutoTmpl { char p[0xc]; cSC4OccupantGroupTemplate* mC; char p10[0x68 - 0x10]; int m68; };
struct SitTarget { virtual void t0(); };
struct cISC4Automaton {
    virtual void a0(); virtual void AddRef(); virtual void Release();
    V1 V1
    virtual int GetOccupant();
    V16 V16 V1
    virtual void AddWatcher(SitTarget*);
    virtual void RemoveWatcher(SitTarget*);
    V16 V4 V4 V1 V1
    virtual AutoTmpl* GetTemplate();
};
struct cSC4DispatchVehicleView {
    int TrackOccupant(int occ, int kind, int img, int z);
    bool UntrackOccupant(int v, int z);
};
struct SitSrc { V16 V4 V1 V1 virtual cSC4DispatchVehicleView* Get22(); };
extern SitSrc* DAT_00b43d04;
struct AutoSet {
    void* find(cISC4Automaton* const& k);
    void insert_unique(void* res, cISC4Automaton* const& k);
    int erase(cISC4Automaton* const& k);
};
struct SitBase0 { virtual void s0(); };
struct cSC4CitySituationManager : SitBase0, SitTarget {
    char pad[0xa08 - 8];
    AutoSet mTracked;
    void TrackAutomaton(cISC4Automaton* a, int* view, bool track);
};
#pragma code_seg(".text$00528ED0")
void cSC4CitySituationManager::TrackAutomaton(cISC4Automaton* a, int* view, bool track)
{
    cSC4DispatchVehicleView* dv = DAT_00b43d04->Get22();
    cISC4Automaton* p = a;
    if (!dv || !p) return;
    if (track) {
        AutoTmpl* t = p->GetTemplate();
        if (!t) return;
        int img;
        if (t->m68) img = t->m68;
        else {
            if (!t->mC) return;
            img = t->mC->GetSituationIndicatorImageId();
        }
        if (!img) return;
        *view = dv->TrackOccupant(p->GetOccupant(), 4, img, 0);
        if (mTracked.find(a) == 0) {
            char res[12];
            mTracked.insert_unique(res, a);
            p->AddWatcher(this);
            p->AddRef();
        }
    } else {
        if (*view) {
            dv->UntrackOccupant(*view, 0);
            *view = 0;
            if (mTracked.find(a)) {
                mTracked.erase(a);
                p->RemoveWatcher(this);
                p->Release();
            }
        }
    }
}
#pragma code_seg()
// submitted: draft7-c; model claude-opus-5-5
// improves: 00528ED0
// cleaner: clean version replacing volatile best; local copy of automaton param
