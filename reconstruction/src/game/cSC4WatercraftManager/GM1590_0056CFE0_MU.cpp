//@@block 0056CFE0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WatercraftManager_VT_0056CFE0 {        // vtable 00a9df10, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0056CFE0(int, int);   // +0x0
    virtual int slot1_0056CFE0();   // +0x4
    virtual int slot2_0056CFE0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4AutomataManager_VT_0056CFE0 {        // interface of cSC4WatercraftManager, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int Activate_0056CFE0(int);   // +0x14
    virtual int IsActive_0056CFE0();   // +0x18
    virtual int AddAutomaton_0056CFE0(int);   // +0x1c
    virtual int RemoveAutomaton_0056CFE0(int, int);   // +0x20
    virtual int Pause_0056CFE0();   // +0x24
    virtual int Resume_0056CFE0();   // +0x28
    virtual int IsPaused_0056CFE0();   // +0x2c
    virtual int GetAutomataCount_0056CFE0();   // +0x30
    virtual int IsDrivingMode_0056CFE0();   // +0x34
    virtual int GetMinZoom_0056CFE0();   // +0x38
    virtual int CreateAutomaton_uint32_t__cS3DVector3_const___uint32_t__cGZPersistResourceKey_const___cIGZMessageTarget2___uint8_t__cS3DVector3_const___0056CFE0(int, int, int, int, int, int, int);   // +0x3c
    virtual int GetRandomCreationPoint_0056CFE0(int, int, int, int, int, int, int);   // +0x40
    virtual int Dispatch_0056CFE0(int, int, int, int, int);   // +0x44
    virtual int Dispatch_18_0056CFE0(int, int, int, int, int, int, int);   // +0x48
    virtual int TranslateDispatchLocation_0056CFE0(int, int);   // +0x4c
    virtual int TranslateDispatchLocation_20_0056CFE0(int, int);   // +0x50
    virtual int ChaseAutomaton_0056CFE0(int, int, int, int);   // +0x54
    virtual int ChaseAutomaton_22_0056CFE0(int, int);   // +0x58
    virtual int SetMaxCount_0056CFE0(int);   // +0x5c
    virtual int HandleTuningParametersChanged_0056CFE0();   // +0x60
    virtual int ChooseRandomExemplar_0056CFE0(int, int, int, int);   // +0x64
    virtual int ChooseRandomExemplarByFilter_0056CFE0(int, int, int, int, int);   // +0x68
    virtual int ChooseExemplarByCrimeType_0056CFE0(int, int, int);   // +0x6c
    virtual int GetExemplarData_0056CFE0();   // +0x70
    virtual int GetExemplarDataMap_0056CFE0();   // +0x74
    virtual int CanCreateGroup_0056CFE0(int);   // +0x78
    virtual int TrackAutomataGroupInstances_0056CFE0(int, int);   // +0x7c
    virtual int GetInstancesOfGroup_0056CFE0(int, int);   // +0x80
    virtual int ReleaseAutomatonSet_0056CFE0(int);   // +0x84
    virtual int SetCameraFollow_0056CFE0(int);   // +0x88
    virtual int IsCameraFollowUpdating_0056CFE0();   // +0x8c
    virtual int GetSourceBuildingCount_0056CFE0(int);   // +0x90
    virtual int GetSourceBuildingCountForAutomataGroup_0056CFE0(int);   // +0x94
};
// ---- end generated types ----
struct G90O_0056CFE0_0056CFE0 { virtual void v0_0056CFE0(); virtual void AddRef(); virtual void Release(); };
struct G90A_0056CFE0_0056CFE0 { G90O_0056CFE0_0056CFE0 *mp;
  operator G90O_0056CFE0_0056CFE0 *() const { return mp; }
  void Reset() { G90O_0056CFE0_0056CFE0 *t = mp; if (t) { mp = 0; t->Release(); } } };
struct G90N_0056CFE0_0056CFE0 { G90N_0056CFE0_0056CFE0 *next; G90O_0056CFE0_0056CFE0 *key; G90A_0056CFE0_0056CFE0 val; };
struct G90W_0056CFE0_0056CFE0 { char pad[0xa90]; G90N_0056CFE0_0056CFE0 **b0; G90N_0056CFE0_0056CFE0 **b1; void Done(G90O_0056CFE0_0056CFE0 *k, G90O_0056CFE0_0056CFE0 *v); };
#pragma code_seg(".text$0056CFE0")
void G90W_0056CFE0_0056CFE0::Done(G90O_0056CFE0_0056CFE0 *k, G90O_0056CFE0_0056CFE0 *v)
{
    if (k)
    {
        k->AddRef();
    }
    unsigned n = (unsigned)k % (unsigned)(b1 - b0);
    G90N_0056CFE0_0056CFE0 *p = (*(G90N_0056CFE0_0056CFE0 ** volatile *)&b0)[n];
    while (p && p->key != k)
    {
        p = p->next;
    }
    if (k)
    {
        k->Release();
    }
    if (p && p->val == v)
    {
        p->val.Reset();
    }
}
#pragma code_seg()




