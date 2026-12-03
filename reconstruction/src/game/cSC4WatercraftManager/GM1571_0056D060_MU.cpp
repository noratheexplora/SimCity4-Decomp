//@@block 0056D060
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WatercraftManager_VT_0056D060 {        // vtable 00a9df10, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0056D060(int, int);   // +0x0
    virtual int slot1_0056D060();   // +0x4
    virtual int slot2_0056D060();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4AutomataManager_VT_0056D060 {        // interface of cSC4WatercraftManager, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Activate_0056D060(int);   // +0x14
    virtual int IsActive_0056D060();   // +0x18
    virtual int AddAutomaton_0056D060(int);   // +0x1c
    virtual int RemoveAutomaton_0056D060(int, int);   // +0x20
    virtual int Pause_0056D060();   // +0x24
    virtual int Resume_0056D060();   // +0x28
    virtual int IsPaused_0056D060();   // +0x2c
    virtual int GetAutomataCount_0056D060();   // +0x30
    virtual int IsDrivingMode_0056D060();   // +0x34
    virtual int GetMinZoom_0056D060();   // +0x38
    virtual int CreateAutomaton_uint32_t__cS3DVector3_const___uint32_t__cGZPersistResourceKey_const___cIGZMessageTarget2___uint8_t__cS3DVector3_const___0056D060(int, int, int, int, int, int, int);   // +0x3c
    virtual int GetRandomCreationPoint_0056D060(int, int, int, int, int, int, int);   // +0x40
    virtual int Dispatch_0056D060(int, int, int, int, int);   // +0x44
    virtual int Dispatch_18_0056D060(int, int, int, int, int, int, int);   // +0x48
    virtual int TranslateDispatchLocation_0056D060(int, int);   // +0x4c
    virtual int TranslateDispatchLocation_20_0056D060(int, int);   // +0x50
    virtual int ChaseAutomaton_0056D060(int, int, int, int);   // +0x54
    virtual int ChaseAutomaton_22_0056D060(int, int);   // +0x58
    virtual int SetMaxCount_0056D060(int);   // +0x5c
    virtual int HandleTuningParametersChanged_0056D060();   // +0x60
    virtual int ChooseRandomExemplar_0056D060(int, int, int, int);   // +0x64
    virtual int ChooseRandomExemplarByFilter_0056D060(int, int, int, int, int);   // +0x68
    virtual int ChooseExemplarByCrimeType_0056D060(int, int, int);   // +0x6c
    virtual int GetExemplarData_0056D060();   // +0x70
    virtual int GetExemplarDataMap_0056D060();   // +0x74
    virtual int CanCreateGroup_0056D060(int);   // +0x78
    virtual int TrackAutomataGroupInstances_0056D060(int, int);   // +0x7c
    virtual int GetInstancesOfGroup_0056D060(int, int);   // +0x80
    virtual int ReleaseAutomatonSet_0056D060(int);   // +0x84
    virtual int SetCameraFollow_0056D060(int);   // +0x88
    virtual int IsCameraFollowUpdating_0056D060();   // +0x8c
    virtual int GetSourceBuildingCount_0056D060(int);   // +0x90
    virtual int GetSourceBuildingCountForAutomataGroup_0056D060(int);   // +0x94
};
// ---- end generated types ----
template <class T> struct W_prmw_0056D060 { T v; W_prmw_0056D060() {} W_prmw_0056D060(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0056D060 &operator=(T x) { v = x; return *this; } };
struct G88R_0056D060_0056D060 { virtual void r0_0056D060(); virtual void AddRef(); virtual void Release(); };
struct G88N_0056D060_0056D060 { G88N_0056D060_0056D060 *next; W_prmw_0056D060<long> key; W_prmw_0056D060<int> pad; G88R_0056D060_0056D060 *val; };
struct G88X_0056D060_0056D060 { char pad[0xa8e]; G88N_0056D060_0056D060 **beg; G88N_0056D060_0056D060 **end;
  unsigned Sz_0056D060() { return end - beg; }
  void Done(G88R_0056D060_0056D060 *k, G88R_0056D060_0056D060 *v); };
inline void Clear_0056D060_0056D060(G88R_0056D060_0056D060 *&r) { G88R_0056D060_0056D060 *t = r; if (t) { r = 0; t->Release(); } }
#pragma code_seg(".text$0056D060")
void G88X_0056D060_0056D060::Done(G88R_0056D060_0056D060 *k, G88R_0056D060_0056D060 *v)
{
    if (k)
        k->AddRef();
    G88N_0056D060_0056D060 *p = (*(G88N_0056D060_0056D060 ** volatile*)&beg)[(unsigned)k % Sz_0056D060()];
    while (p && p->key != (long)k)
        p = p->next;
    if (k)
        k->Release();
    if (p && p->val == v)
        Clear_0056D060_0056D060(p->val);
}
#pragma code_seg()


