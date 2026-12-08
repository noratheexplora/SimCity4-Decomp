// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceManager_00a93768_VT {        // vtable 00a93768, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
};
struct cSC4AudioAmbienceManager_00a9378c_VT {        // vtable 00a9378c, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstanceID();   // +0xc
    virtual int SetInstanceID(int);   // +0x10
    virtual int GetProjectionMatrixEntries();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetReadOnly(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int DoMessage(int);   // +0x2c
    virtual int GetServiceTickPriority();   // +0x30
    virtual int slot13(int);   // +0x34
};
struct cSC4AudioAmbienceLayer_VT {        // vtable 00a934a8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName(int);   // +0x1c
    virtual int SetLayerId(int);   // +0x20
    virtual int GetLayerId();   // +0x24
    virtual int GetAveragePosition(int);   // +0x28
    virtual int Enable(int);   // +0x2c
    virtual int AddAmbienceLoop(int);   // +0x30
    virtual int RemoveAmbienceLoop(int);   // +0x34
    virtual int LoadFreshnessScore();   // +0x38
    virtual int AddFreshnessScore(int);   // +0x3c
    virtual int RemoveFreshnessScore(int);   // +0x40
    virtual int SetScoreMasterVolume(int);   // +0x44
    virtual int CanHandleOccupant(int);   // +0x48
    virtual int CanHandle();   // +0x4c
    virtual int HandleCell(int, int);   // +0x50
    virtual int HandleOccupant(int);   // +0x54
    virtual int InsertOccupant(int);   // +0x58
    virtual int MoveOccupant(int);   // +0x5c
    virtual int RemoveOccupant(int);   // +0x60
    virtual int BeginUpdate(int);   // +0x64
    virtual int Update(int, int, int);   // +0x68
    virtual int EndUpdate();   // +0x6c
    virtual int Pause(int);   // +0x70
};
// ---- end generated types ----
//@@block 004E9C10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* cRZString_vtbl[];
void* op_new(unsigned);
void rz_free(void*);
struct RZStrBase {
    char* b; char* e; char* c;
    __forceinline RZStrBase() {
        b = 0; e = 0; c = 0;
        b = (char*)op_new(8);
        e = b; c = b + 8; *b = 0;
    }
    __forceinline ~RZStrBase() { if (b) rz_free(b); }
};
struct RZStr : RZStrBase {
    virtual void vf();
    int r;
    __forceinline RZStr() { r = 0; }
    __forceinline ~RZStr() {}
    int __fastcall Sprintf(const char* fmt, ...);  };
struct cSC4AudioAmbienceLayer {
    virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3();
    virtual bool Init();
    V4 V4 V4
    virtual void SetVolume(int);
    cSC4AudioAmbienceLayer(unsigned id);
    char pad[0x258];
};
struct AmbCfg { char pad[4]; bool flag; char p5[3]; int val; };
struct AmbApp { V16 V16 V4 V1 V1 virtual AmbCfg* GetCfg(); };
extern AmbApp* DAT_00b43c94;
struct LVal { cSC4AudioAmbienceLayer* p; LVal(cSC4AudioAmbienceLayer* q) : p(q) {} };
inline void* operator new(unsigned int, LVal* p) { return p; }
struct LNode { LNode* next; LNode* prev; LVal val; };
struct cSC4AudioAmbienceManager {
    char pad[0x2c];
    LNode* mLayers;
    char p30[0x60 - 0x30];
    unsigned* idB;
    unsigned* idE;
    void _CreateAmbienceLayersFromExemplarIds();
};
#pragma code_seg(".text$004E9C10")
void cSC4AudioAmbienceManager::_CreateAmbienceLayersFromExemplarIds()
{
    long n = idE - idB;
    for (int i = 0; i < n; i++)
    {
        cSC4AudioAmbienceLayer* layer = new cSC4AudioAmbienceLayer(idB[i]);
        if (layer)
            layer->AddRef();
        if (layer->Init())
        {
            if (DAT_00b43c94->GetCfg()->flag)
                layer->SetVolume(DAT_00b43c94->GetCfg()->val);
            else
                layer->SetVolume(0);
            layer->AddRef();
            LNode* head = mLayers;
            LNode* nd = (LNode*)op_new(sizeof(LNode));
            new (&nd->val) LVal(layer);
            LNode *al_16 = head->prev;
            nd->next = head;
            nd->prev = al_16;
            al_16->next = nd;
            head->prev = nd;
        }
        else
        {
            RZStr s;
            s.Sprintf("Error : cSC4AudioAmbienceManager::_CreateAmbienceLayers : Failed to init layer (%08x)\n", idB[i]);
        }
        layer->Release();
    }
}
#pragma code_seg()
// submitted: x5-a; model claude-opus-5-5
// fixes-bug: best draft AddRefs the layer at the end of the loop (after Release); original AddRefs right after new (null-checked), AddRefs again before the list insert, and Releases once at the end
// improves: 004E9C10
