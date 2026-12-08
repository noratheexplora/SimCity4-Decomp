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
// ---- end generated types ----
//@@block 00529680
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct WlkVec { float x, y, z; };
struct WlkKey {
    short x, z;
    WlkKey() {}
    __forceinline WlkKey(const WlkKey& o) : x(o.x), z(o.z) {}
};
struct WlkRef { V1 virtual void AddRef(); virtual void Release(); };
struct WlkFilter {
    void* vt0; void* vt4; unsigned m8; int mc; float m10; WlkVec pos;
    void Ctor();
};
struct WlkList { void** head; char Dtor(); };
struct WlkOcc { V16 V16 V16 V4 V4 V1 V1 V1 virtual void GetCell(int* x, int* z); };
struct WlkOccBase { virtual char QueryInterface(unsigned iid, void** out); };
struct WlkOccMgr {
    V1 virtual void AddRef(); virtual void Release();
    V16 V16 V1
    virtual char Query(WlkList* list, WlkVec* mn, WlkVec* mx, WlkFilter* f, int m);
    V16 V4 V4 V1 V1 V1
    virtual void Remove(WlkList* list);
};
struct WlkSituation { V4 V4 virtual float R8(); virtual float R9(); V4 V4 V4 V4 V4 V4 V1 V1 V1 V1 V1 virtual int Kind39(); V1 V1 virtual int Min42(); virtual int Max43(); };
struct WlkMover { V4 V1 V1 V1 virtual void GetPos(WlkVec* out); };
struct WlkAlloc { V1 V1 V1 virtual void** Alloc(unsigned n); };
struct WlkCom { V4 V1 virtual void Create(unsigned clsid, unsigned iid, WlkAlloc** out); };
struct WlkSvcPtr { WlkAlloc* p; char Dtor(); };
struct WlkRnd { int RangeUniform(int a, int b); unsigned Uniform(unsigned n); };
struct WlkTable { void Insert(void* ret, WlkKey* key); };
struct WlkMgr {
    char pad0[0x28]; WlkRnd m_28;
    char pad1[0x9f4 - 0x29]; WlkSituation* m_9f4;
    char pad2[0xa4c - 0x9f8]; WlkMover* m_a4c;
    char pad3[0xaa8 - 0xa50]; WlkTable m_aa8;
    WlkOccBase* ChooseRandomOccupant(WlkList* list);
    void WalkCoverageNetwork(WlkKey key, int dir, int kind, unsigned* count);
    void Run();
};
extern WlkOccMgr* DAT_00b43d0c;
extern WlkRef* DAT_00b43d54;
extern float DAT_00b227e0;
extern WlkAlloc* DAT_00b207e4;
extern void* PTR_FUN_00a97d94;
extern void* PTR_FUN_00a97d7c;
extern "C" void* FUN_005e55e0(unsigned);
extern "C" WlkCom* FUN_008793ec();
__forceinline float WlkSq(float v) { return v * v; }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00529680")
void WlkMgr::Run()
{
    float r2 = WlkSq(m_9f4->R9());
    float rr = WlkSq(m_9f4->R8());
    WlkOccMgr* mgr = DAT_00b43d0c;
    WlkSituation *sit;
    WlkList list;
    if (mgr)
    {
        mgr->AddRef();
    }
    int kind = m_9f4->Kind39();
    WlkFilter* f;
    WlkFilter* mem = (WlkFilter*)FUN_005e55e0(0x20);
    if (!mem)
    {
        f = 0;
    }
    else
    {
        mem->Ctor();
        mem->mc = 0;
        mem->vt0 = &PTR_FUN_00a97d94;
        mem->m10 = 0;
        mem->vt4 = &PTR_FUN_00a97d7c;
        mem->pos.x = DAT_00b227e0;
        *W_addr(mem->pos.y) = DAT_00b227e0;
        mem->pos.z = DAT_00b227e0;
        f = mem;
        WlkFilter* c_25 = f;
        ((WlkRef*)c_25)->AddRef();
    }
    f->mc = kind;
    f->m10 = rr;
    m_a4c->GetPos(&f->pos);
    WlkVec mn, mx;
    m_a4c->GetPos(&mn);
    m_a4c->GetPos(&mx);
    mn.x -= r2;
    mn.y = -3.4028234663852886e+38;
    mx.y = 3.4028234663852886e+38f;
    mn.z -= r2;
    mx.x += r2;
    mx.z = mx.z + r2;
    {
        WlkAlloc* alloc = DAT_00b207e4;
        if (!alloc)
        {
            WlkSvcPtr sp;
            sp.p = 0;
            WlkCom* com = FUN_008793ec();
            if (com)
            {
                com->Create(0x3ae4bea3, 0x3ae4beab, &sp.p);
            }
            DAT_00b207e4 = sp.p;
            sp.Dtor();
            alloc = DAT_00b207e4;
        }
        list.head = 0;
        void** head = alloc->Alloc(0xc);
        head[0] = head;
        head[1] = head;
        list.head = head;
        if (mgr->Query(&list, &mn, &mx, f, -1))
        {
            if (*list.head != list.head)
            {
                WlkRef* ref = DAT_00b43d54;
                WlkRef* c_45 = *(WlkRef* volatile*)&ref;
                if (c_45)
                {
                    ref->AddRef();
                }
                WlkOccBase* base = ChooseRandomOccupant(&list);
                WlkOcc* occ = 0;
                if (base && base->QueryInterface(0xa821ef94, (void**)&occ))
                {
                    int cx, cz;
                    char ret[8];
                    short sz = (short)cx;
                    occ->GetCell(&cz, &cx);
                    {
                        short sx = (short)cz;
                        WlkKey key;
                        key.z = sz;
                        key.x = sx;
                        m_aa8.Insert(ret, &key);
                        sit = m_9f4;
                        WlkRnd* rnd = &m_28;
                        unsigned count = rnd->RangeUniform(sit->Min42(), sit->Max43());
                        if (count < 8)
                        {
                            count = 8;
                        }
                        else
                        {
                            if (count > 0x32)
                            {
                                count = 0x32;
                            }
                        }
                        unsigned char start = (unsigned char)rnd->Uniform(4);
                        for (unsigned char i = 0; i < 4; i++)
                        {
                            WalkCoverageNetwork(key, (start + i) % 4, kind, &count);
                            if (!count)
                            {
                                break;
                            }
                        }
                    }
                }
                mgr->Remove(&list);
                if (occ)
                {
                    ((WlkRef*)occ)->Release();
                }
                if (ref)
                {
                    ref->Release();
                }
            }
        }
        list.Dtor();
        ((WlkRef*)mgr)->Release();
    }
    ((WlkRef*)f)->Release();
}
#pragma code_seg()


