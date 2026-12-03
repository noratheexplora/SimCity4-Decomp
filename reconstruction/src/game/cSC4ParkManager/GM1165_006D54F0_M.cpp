// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParkManager_VT {        // vtable 00ab20ac, 6 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int deleting_destructor(int);   // +0x14
};
struct cISC4ParkManager_VT {        // interface of cSC4ParkManager, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef__shared_code_();   // +0x4
    virtual int Release__shared_with_the_industrial_simulator_();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
};
// ---- end generated types ----
//@@block 006D54F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <string.h>
#pragma intrinsic(strlen)
typedef unsigned int u32;
struct LN_4F0 { LN_4F0* next; LN_4F0* prev; u32 val; };
struct Rand_4F0 { u32 Uniform(u32); };
struct IMsg_4F0 { V1 virtual int AddRef(); virtual int Release(); V1 V1 virtual void SetType(u32); V4 V1 V1 virtual void Set12(void*); V16 V4 virtual void Set33(u32); };
struct Msg_4F0 : IMsg_4F0 { char pad_[0x28]; static void* operator new(unsigned int); Msg_4F0(); };
struct IDisp_4F0 { V4 virtual void Send(IMsg_4F0*, int); };
struct Al_4F0 {};
struct BS_4F0 { char* b; char* e; char* c; void Init(const char*, const char*, const Al_4F0&); };
void RZFree_4F0(void*);
struct Str_4F0 { u32 vt; BS_4F0 s; u32 m10;
  __forceinline Str_4F0(const char* p) { s.b = 0; s.e = 0; s.c = 0; Al_4F0 a; s.Init(p, p + strlen(p), a); vt = 0xa80810; m10 = 0; }
  __forceinline ~Str_4F0() { vt = 0xa80810; if (s.b) RZFree_4F0(s.b); } };
struct ISink_4F0 { V4 V4 V1 V1 virtual void Put(Str_4F0*, u32, int); };
struct IApp_4F0 { V16 V16 V4 V4 V4 V1 V1 V1 virtual ISink_4F0* Get47(); };
extern IApp_4F0* g_app4F0;
extern char* g_name4F0;
struct Park_4F0 { char p0[0x1c]; LN_4F0* m1c; char p1[8]; IDisp_4F0* m28; char p2[0x1c]; Rand_4F0 m48; void DoMonthlySimulation(); };
#pragma code_seg(".text$006D54F0")
void Park_4F0::DoMonthlySimulation()
{
    LN_4F0* h0 = m1c;
    u32 cnt = 0;
    for (LN_4F0* q = h0->next; q != h0; q = q->next) cnt++;
    if (!cnt) return;
    u32 r = m48.Uniform(cnt);
    LN_4F0* head = m1c;
    LN_4F0* it;
    for (it = head->next; it != head; it = it->next, --r) {
        if (!r) goto found;
    }
    return;
found:
    u32 v = it->val;
    if (!v) return;
    Msg_4F0* m = new Msg_4F0;
    m->AddRef();
    m->SetType(0xaa667ce2);
    m->Set12(this);
    m->Set33(v);
    m28->Send(m, 0);
    m->Release();
    ISink_4F0* s = g_app4F0->Get47();
    if (s) {
        Str_4F0 str(g_name4F0);
        s->Put(&str, v, 0);
    }
}
#pragma code_seg()







