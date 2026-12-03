// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropDeveloper_00ab29d0_VT_006F1270 {        // vtable 00ab29d0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006F1270(int, int);   // +0x0
    virtual int slot1_006F1270();   // +0x4
    virtual int slot2_006F1270();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropDeveloper_00ab29f8_VT_006F1270 {        // vtable 00ab29f8, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddPropRequester_006F1270(int);   // +0x14
    virtual int RemovePropRequester_006F1270(int);   // +0x18
    virtual int UpdateAllOptionalProps_006F1270();   // +0x1c
    virtual int ShowSignsAndLabels_006F1270(int);   // +0x20
    virtual int ToggleSignsAndLabels_006F1270();   // +0x24
    virtual int AreSignsAndLabelsVisible_006F1270();   // +0x28
    virtual int slot11_006F1270(int);   // +0x2c
};
struct cIGZMessageTarget2_PropDeveloper__VT_006F1270 {        // interface of cSC4PropDeveloper, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_PropDeveloper__VT_006F1270 {        // interface of cSC4PropDeveloper, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropDeveloper_VT_006F1270 {        // interface of cSC4PropDeveloper, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddPropRequester_006F1270(int);   // +0x14
    virtual int RemovePropRequester_006F1270(int);   // +0x18
    virtual int UpdateAllOptionalProps_006F1270();   // +0x1c
    virtual int ShowSignsAndLabels_006F1270(int);   // +0x20
    virtual int ToggleSignsAndLabels_006F1270();   // +0x24
    virtual int AreSignsAndLabelsVisible_006F1270();   // +0x28
    virtual int slot11_006F1270(int);   // +0x2c
};
// ---- end generated types ----
//@@block 006F1270
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V6F_006F1270 { float x, y, z; };
struct Ob6F_006F1270 { V4 V4 virtual void GetPos(V6F_006F1270* p); virtual void SetPos(V6F_006F1270* p); };
struct It6F_006F1270 { V1 V1 V1 virtual Ob6F_006F1270* Get(); V1 V1 V1 virtual unsigned Type(); };
struct Ter6F_006F1270 { V4 V4 V4 V1 virtual float H13(float x, float z); V16 virtual float H30(float x, float z); };
struct Mgr6F_006F1270 { V16 V4 V4 virtual void Upd(Ob6F_006F1270* o, int f); };
struct LN6F_006F1270 { LN6F_006F1270* next; LN6F_006F1270* prev; It6F_006F1270* val; };
extern Mgr6F_006F1270* g_b43d0c_006F1270;
extern Ter6F_006F1270* g_b43cf4_006F1270;
__forceinline float Abs6F_006F1270(float x) { int i = *(int*)&x & 0x7fffffff; return *(float*)&i; }
__forceinline const float& Max6F_006F1270(const float& a, const float& b) { return a < b ? b : a; }
struct PD6F_006F1270 { char pad[0xa6c]; LN6F_006F1270* list; void UpdateSignpostHeights(int); };
#pragma code_seg(".text$006F1270")
void PD6F_006F1270::UpdateSignpostHeights(int)
{
    V6F_006F1270 pos;
    LN6F_006F1270* head = list;
    Mgr6F_006F1270* c_2030 = g_b43d0c_006F1270;
    Ter6F_006F1270* ter = g_b43cf4_006F1270;
    LN6F_006F1270* c_1952 = head->next;
    for (LN6F_006F1270* n = c_1952; n != head; n = n->next)
    {
        It6F_006F1270* it = n->val;
        if (it->Type() == 0xab72fbb3)
        {
            Ob6F_006F1270* o = it->Get();
            {
                o->GetPos(&pos);
                float h1 = ter->H30(pos.x, pos.z);
                Ter6F_006F1270* c_2031 = ter;
                float t = c_2031->H13(pos.x, pos.z);
                float m = Max6F_006F1270(t, h1);
                t = pos.y - m;

                if (Abs6F_006F1270(t) > 0.01f)
                {
                    pos.y = m;
                    V6F_006F1270* a_1969 = &pos;
                    o->SetPos(a_1969);
                    Mgr6F_006F1270* c_1985 = c_2030;
                    c_1985->Upd(o, 1);
                }
            }
        }
    }
}
#pragma code_seg()


