#include <vector>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceRiot_00a9e7f0_VT_0057E3D0 {        // vtable 00a9e7f0, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0057E3D0(int, int);   // +0x0
    virtual int slot1_0057E3D0();   // +0x4
    virtual int slot2_0057E3D0();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceRiot_00a9e800_VT_0057E3D0 {        // vtable 00a9e800, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0057E3D0(int, int);   // +0x0
    virtual int slot1_0057E3D0();   // +0x4
    virtual int slot2_0057E3D0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4DisasterInstanceRiot_00a9e838_VT_0057E3D0 {        // vtable 00a9e838, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_0057E3D0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
    virtual int AsIGZPersistDBSegment_0057E3D0();   // +0x18
    virtual int GetProjectionMatrixEntries_0057E3D0();   // +0x1c
};
struct cIGZMessageTarget2_VT_0057E3D0 {        // interface of cSC4DisasterInstanceRiot_0057E3D0, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___0057E3D0(int);   // +0xc
    virtual int slot4_0057E3D0();   // +0x10
    virtual int slot5_0057E3D0();   // +0x14
    virtual int slot6_0057E3D0();   // +0x18
    virtual int slot7_0057E3D0(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT_0057E3D0 {        // interface of cSC4DisasterInstanceRiot_0057E3D0, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540__0057E3D0();   // +0xc
    virtual int GetManager___0057E3D0();   // +0x10
    virtual int GetID_____0x621CDA33_0057E3D0();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body__0057E3D0(int, int);   // +0x18
    virtual int GetPhase_____0xC0__0057E3D0();   // +0x1c
};
// ---- end generated types ----
//@@block 0057E3D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_0057E3D0;
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
void __cdecl FUN_0090cf63_0057E3D0(void*);
int __cdecl FUN_005fd480_0057E3D0(void*, u32_0057E3D0, void*);
char __cdecl FUN_005ff510_0057E3D0(void*, u32_0057E3D0, void*);
char __cdecl FUN_005fd3c0_0057E3D0(void*, u32_0057E3D0, void*);

struct Pt_0057E3D0 { float x, y; Pt_0057E3D0() {} Pt_0057E3D0(float a, float b) : x(a), y(b) {} Pt_0057E3D0(const Pt_0057E3D0& o) : x(o.x), y(o.y) {} };

struct E20_0057E3D0 { int a[5]; };
struct Curve_0057E3D0 {
    E20_0057E3D0* b; E20_0057E3D0* e; E20_0057E3D0* c;
    char Load(const void* key, u32_0057E3D0 id);
    long Set(std::vector<Pt_0057E3D0>* v);
    __forceinline int size() { return e - b; }
};
struct IRes_0057E3D0 { V1 V1 virtual void Release(); V4 virtual void* Holder(); };
struct IResMgr_0057E3D0 { V1 V1 V1 virtual bool Get(const void* key, u32_0057E3D0 iid, IRes_0057E3D0** out, int a, int b); };
extern IResMgr_0057E3D0* DAT_00b43ca8_0057E3D0;
struct Key { u32_0057E3D0 a, b, c; };
struct cSC4DisasterInstanceRiot_0057E3D0 {
    char pad[0x4c];
    int m4c, m50, m54;
    std::vector<unsigned long> m58;
    Curve_0057E3D0 m64;
    int pad70;
    int m74;
    void ReadTuningParameters();
};
#pragma code_seg(".text$0057E3D0")
void cSC4DisasterInstanceRiot_0057E3D0::ReadTuningParameters()
{
    m4c = 6;
    m50 = 0x1e;
    m54 = 3;
    IRes_0057E3D0* res;
    Key key;
    key.a = 0x6534284a;
    key.b = 0x29b6c670;
    key.c = 0x4a38206d;
    m58.clear();
    
    {
        m58.push_back(0);
        m58.push_back(1);
        m58.push_back(0);
        m58.push_back(1);
        m58.push_back(0);
        m58.push_back(0);
    }
    {
        const void* a_168 = &key;
        if (DAT_00b43ca8_0057E3D0->Get(a_168, 0xa52160f5, &res, 0, 0))
        {
            void* h = res->Holder();
            FUN_005fd480_0057E3D0(h, 0xea400620, (&m4c));
            FUN_005fd480_0057E3D0(h, 0xea400621, &m50);
            FUN_005fd480_0057E3D0(h, 0xea400622, &m54);
            FUN_005ff510_0057E3D0(h, 0xea400623, &m58);
            FUN_005fd3c0_0057E3D0(h, 0xca821b8c, &m74);
            (&m64)->Load(&key, 0xea400624);
            if ((&m64)->size() == 0)
            {
                std::vector<Pt_0057E3D0> pts;
                pts.push_back(Pt_0057E3D0(0.0f, 0.0f));
                pts.push_back(Pt_0057E3D0(64.0f, 0.0f));
                pts.push_back(Pt_0057E3D0(65.0f, 1.0f));
                pts.push_back(Pt_0057E3D0(255.0f, 3.0f));
                (&m64)->Set(&pts);
            }
            res->Release();
        }
    }
}
#pragma code_seg()


// submitted: wave14-d; model claude-opus-5-5
