#include <vector>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4CitySituationManager_00a97e08_VT {        // vtable 00a97e08, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
};
struct cSC4CitySituationManager_00a97e1c_VT {        // vtable 00a97e1c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4CitySituationManager_00a97e58_VT {        // vtable 00a97e58, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
struct cISC4CitySituationManager_VT {        // interface of cSC4CitySituationManager, 40 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetMissionSuccessCount(int);   // +0x14
    virtual int GetActiveSituation();   // +0x18
    virtual int GetCurrentStatus();   // +0x1c
    virtual int GetActiveAuto();   // +0x20
    virtual int GetCurrentTarget();   // +0x24
    virtual int GetCurrentTargetIndex();   // +0x28
    virtual int GetNumTargets();   // +0x2c
    virtual int GetNumTargetsRemaining();   // +0x30
    virtual int GetCurrentTimeLimitSeconds();   // +0x34
    virtual int GetCurrentSituationTime();   // +0x38
    virtual int GetCurrentTimeRemainingSeconds();   // +0x3c
    virtual int GetCurrentTargetName(int);   // +0x40
    virtual int GetSituationAura(int, int);   // +0x44
    virtual int GetSituationMoney(int);   // +0x48
    virtual int IsSituationAvailable(int);   // +0x4c
    virtual int IsSituationAvailable_20(int);   // +0x50
    virtual int InitiateSituationByGuid(int, int, int);   // +0x54
    virtual int InitiateSituationForOccupant(int, int);   // +0x58
    virtual int InitiateSituationByAutomataGroup(int, int, int);   // +0x5c
    virtual int StartJoyride(int, int, int);   // +0x60
    virtual int TreatAutomatonAsGroup(int, int);   // +0x64
    virtual int SetMaxCSI(int);   // +0x68
    virtual int GetMaxCSI();   // +0x6c
    virtual int GetTrackedAutomataCount();   // +0x70
    virtual int SetCSIVisible(int);   // +0x74
    virtual int GetCSIVisible();   // +0x78
    virtual int HandleTuningParametersChanged();   // +0x7c
    virtual int CountdownIsInProgress();   // +0x80
    virtual int ResetTutorials();   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int InitiatePlayerDriveMode(int);   // +0x8c
    virtual int InitiateSituation(int, int, int);   // +0x90
    virtual int ActivateSituation();   // +0x94
    virtual int DeactivateSituation();   // +0x98
    virtual int EndSituation();   // +0x9c
};
struct cSC4Occupant_VT {        // vtable 00aa41d8, 34 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cIGZSerializable_Occupant__VT {        // interface of cSC4Occupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int slot5();   // +0x14
};
struct cSC4City_00a875f4_VT {        // vtable 00a875f4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00528360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V1 V16 V16 V16 V16
struct IAllocSvc { V1 V1 V1 virtual void* fC(unsigned n); virtual void f10(void* p); };
struct IFramework { V4 V1 virtual bool f14(unsigned a, unsigned b, void** out); };
IFramework* RZGetFramework();
struct SvcTmp { void* p; __forceinline SvcTmp() : p(0) {} ~SvcTmp(); };
extern IAllocSvc* g_alloc_b207e4;
__forceinline IAllocSvc* GetAlloc()
{
    if (!g_alloc_b207e4) {
        SvcTmp t;
        IFramework* fw = RZGetFramework();
        if (fw) fw->f14(0x3ae4bea3, 0x3ae4beab, &t.p);
        g_alloc_b207e4 = (IAllocSvc*)t.p;
    }
    return g_alloc_b207e4;
}
struct LNode { LNode* next; LNode* prev; void* data; };
struct IOcc { V1 virtual void AddRef(); virtual void Release(); };
struct OccRef {
    IOcc* p;
    __forceinline OccRef() : p(0) {}
    OccRef& operator=(IOcc* o);
    __forceinline operator IOcc*() const { return p; } };
struct IOccSrc { V1 V1 V1 virtual IOcc* fC(); };
struct IAF8 { V4 V4 V1 V1 V1 virtual IOccSrc* f2c(); };
struct TrueT {};
typedef std::vector<unsigned> U32Vec;
struct cSC4OccupantFilterByGroupAndDistance {
    V1 virtual void AddRef(); virtual void Release(); V4 V1 virtual void f20(U32Vec* groups);
    char pad[0x24];
    cSC4OccupantFilterByGroupAndDistance();
};
struct FilterRef {
    cSC4OccupantFilterByGroupAndDistance* p;
    __forceinline FilterRef(cSC4OccupantFilterByGroupAndDistance* x) : p(x) { if (p) p->AddRef(); }
    __forceinline ~FilterRef() { p->Release(); }
};
struct Vec3 { float x, y, z; };
struct OccList4 {
    LNode* head;
    __forceinline OccList4() { head = 0; LNode* n = (LNode*)GetAlloc()->fC(0xc); n->next = n; n->prev = n; head = n; }
    ~OccList4();
    __forceinline bool empty() const { return head->next == head; }
};
struct IOM {
    V1 virtual void AddRef(); virtual void Release();
    V16 V16 V1 virtual void f90(OccList4* l, Vec3* lo, Vec3* hi, cSC4OccupantFilterByGroupAndDistance* f, int n);
    V4 V4 V1 V1 V1 virtual void fC0(OccList4* l);
};
struct OMRef {
    IOM* p;
    __forceinline OMRef(IOM* x) : p(x) { if (p) p->AddRef(); }
    __forceinline ~OMRef() { if (p) p->Release(); }
};
struct SC4View { void GetViewFrustumBoundingBox(Vec3* lo, Vec3* hi); };
extern SC4View* g_view_b43dd8;
extern IOM* g_om_b43d0c;
struct cSC4CitySituationManager {
    char pad[0xaf8]; IAF8* mAF8;
    IOcc* FindOccupantByGroup(unsigned group);
    IOcc* ChooseRandomOccupant(OccList4* l);
};
#pragma code_seg(".text$00528360")
IOcc* cSC4CitySituationManager::FindOccupantByGroup(unsigned group)
{
    OccRef result;
    if (group == 0x193a)
    {
        IAF8* a = mAF8;
        if (a)
        {
            IOccSrc *src = a->f2c();
            if (src)
                result = src->fC();
        }
    }
    if (!result.p)
    {
        U32Vec groups;
        groups.push_back(group);
        FilterRef filter(new cSC4OccupantFilterByGroupAndDistance);
        filter.p->f20(&groups);
        OMRef om(g_om_b43d0c);
        OccList4 list;
        if (om.p == 0)
            return 0;
        Vec3 lo, hi;
        g_view_b43dd8->GetViewFrustumBoundingBox(&lo, &hi);
        om.p->f90(&list, &lo, &hi, filter.p, -1);
        if (list.empty())
            om.p->f90(&list, 0, 0, filter.p, 10);
        if (!list.empty())
        {
            result = ChooseRandomOccupant(&list);
            om.p->fC0(&list);
        }
        
    }
    if (result.p) result.p->Release();
    return result;
}
#pragma code_seg()
// submitted: draft3-c; model claude-opus-5-5
// fixes-bug: best draft copies the occupant list (OccList4 c_107 = list, extra ~list call) and uses a static helper
// improves: 00528360
