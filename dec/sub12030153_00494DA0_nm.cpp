#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(memcmp)
extern "C" uint strlen(const char*);
#pragma intrinsic(strlen)
struct R { V1 virtual void AddRef(); virtual void Release(); };
struct FwdTag { FwdTag() {} };
struct StdStr {
    char* b; char* e; char* c;
    void RangeInit(const char*, const char*, const FwdTag&);
};
extern void* vt_a80810[];
extern "C" void* FUN_0090cf54(uint);
extern "C" void FUN_0090cf63(void*);
struct RZStr {
    void* vt; StdStr s; int rc;
    __forceinline RZStr() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8; *p = 0;
        vt = vt_a80810; rc = 0;
    }
    __forceinline RZStr(const char* str) {
        s.b = 0; s.e = 0; s.c = 0;
        s.RangeInit(str, str + strlen(str), FwdTag());
        vt = vt_a80810; rc = 0;
    }
    __forceinline ~RZStr() { vt = vt_a80810; if (s.b) FUN_0090cf63(s.b); }
    void MakeLower();
};
bool StrEq(const StdStr*, const char*);
__forceinline bool IsOff(const RZStr& v) { return v.s.e - v.s.b == 3 && memcmp(v.s.b, "off", v.s.e - v.s.b) == 0; }
struct Cfg { V4 V4 virtual bool GetString(const RZStr&, RZStr&, bool); };
struct Fw { V4 V1 virtual bool GetService(uint, uint, void*); V4 V4 V4 V1 V1 V1 virtual Cfg* GetCfg(); };
struct Alloc { V1 V1 V1 virtual void* Allocate(uint); virtual void Free(void*); };
struct Occ { V1 V1 virtual void Release(); V4 virtual int Id(); V16 V4 V4 virtual bool Flag(int); };
struct Node { Node* next; Node* prev; Occ* v; };
struct List { Node* head; void Clear(); };
struct OccMgr { V1 virtual void AddRef(); virtual void Release(); V16 V16 V1 V1 V1 virtual void Fill(List*, int, int, int, int); };
struct Prov { V16 V16 V4 virtual R* Get(); };
struct City { V1 virtual void AddRef(); virtual void Release(); V4 virtual int SizeX(); virtual int SizeZ(); };
struct Disp { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void Sub(void*, uint); };
struct Dd8 { char p[0xc]; int c; int d; };
struct Dc4 { V16 V1 V1 virtual void Get(R**); };
struct SvcRef { void* p; void Dtor(); };
struct BgLoader : R { char pad[0x184]; BgLoader(); void Init(void*); };
struct AnimC : R { char pad[0x58]; AnimC(); bool Init(); };
extern Alloc* g_b207e4;
extern OccMgr* g_b43d0c;
extern R* g_b43d08;
extern Prov* g_b43d68;
extern City* g_b43cf4;
extern Dd8* g_b43dd8;
extern Dc4* g_b43dc4;
extern Disp* g_b43ccc;
Fw* GetFw();
void* operator new(uint);
Disp* ATM();
__forceinline Alloc* GetAlloc()
{
    if (!g_b207e4)
    {
        SvcRef t;
        t.p = 0;
        Fw* fw = GetFw();
        if (fw) fw->GetService(0x3ae4bea3, 0x3ae4beab, &t);
        g_b207e4 = (Alloc*)t.p;
        t.Dtor();
    }
    return g_b207e4;
}
struct ModelMaker
{
    char p0[9]; bool ready; char p0a[0x1c - 0xa];
    Disp* f1c; int f20, f24, f28, f2c, f30, f34, f38, f3c;
    char p40[0x54 - 0x40];
    OccMgr* f54; R* f58; int f5c; char p60[0x68 - 0x60]; R* f68; R* f6c; City* f70; AnimC* f74;
    char p78[0xb8 - 0x78]; bool bgOn; char pb9[3]; BgLoader* bg; char pc0; bool ignoreBugs; char pc2[0x10c - 0xc2];
    int f10c, f110;
    void DoOccCreated(Occ*, bool, int);
    void DoOccShown(Occ*, bool, int);
    void UpdateRect();
    void DoPostCityInit();
};
#pragma code_seg(".text$00494DA0")
void ModelMaker::DoPostCityInit()
{
    Cfg* cfg = GetFw()->GetCfg();
    RZStr v;
    if (cfg->GetString(RZStr("backgroundLoader"), v, true))
    {
        v.MakeLower();
        if (IsOff(v))
            bgOn = false;
        else if (StrEq(&v.s, "on"))
            bgOn = true;
    }
    if (cfg->GetString(RZStr("IgnoreMissingModelDataBugs"), v, true))
    {
        v.MakeLower();
        if (IsOff(v))
            ignoreBugs = false;
        else if (StrEq(&v.s, "on"))
            ignoreBugs = true;
    }
    if (bgOn)
    {
        bg = new BgLoader;
        bg->AddRef();
        bg->Init(this);
    }
    if (!f74)
    {
        f74 = new AnimC;
        f74->AddRef();
        f74->Init();
    }
    if (!f54) { f54 = g_b43d0c; f54->AddRef(); }
    if (!f68) { f68 = g_b43d08; f68->AddRef(); }
    if (!f6c) { f6c = g_b43d68->Get(); f6c->AddRef(); }
    if (!f70)
    {
        f70 = g_b43cf4;
        f70->AddRef();
        f28 = f70->SizeX();
        f2c = f70->SizeZ();
        f30 = 0;
        f34 = 0;
        f3c = f2c - 1;
        f38 = f28 - 1;
    }
    if (!f1c) { f1c = ATM(); f1c->AddRef(); }
    Dd8* d = g_b43dd8;
    if (d)
    {
        f20 = f10c = d->c;
        f24 = f110 = d->d;
    }
    UpdateRect();
    if (f58) { f58->Release(); f58 = 0; }
    R* got = 0;
    g_b43dc4->Get(&got);
    if (got) f58 = got;
    List l;
    l.head = 0;
    Node* n0 = (Node*)GetAlloc()->Allocate(0xc);
    n0->next = n0;
    n0->prev = n0;
    l.head = n0;
    f54->Fill(&l, 0, 0, f5c, -1);
    Node* end = l.head;
    for (Node* n = end->next; n != end; n = n->next)
    {
        Occ* o = n->v;
        bool fl = o->Flag(4);
        int id = o->Id();
        DoOccCreated(o, fl, id);
        DoOccShown(o, fl, id);
        o->Release();
    }
    Disp* disp = g_b43ccc;
    if (disp)
    {
        disp->Sub(this, 0x99ef1140);
        disp->Sub(this, 0x99ef1141);
        disp->Sub(this, 0x99ef1145);
        disp->Sub(this, 0x99ef1146);
        disp->Sub(this, 0xe99b3d4d);
        disp->Sub(this, 0xe6e85114);
        disp->Sub(this, 0x4ab04cbe);
        disp->Sub(this, 0x4ab04cbf);
        disp->Sub(this, 0xa6b79601);
        disp->Sub(this, 0xa6b79602);
        disp->Sub(this, 0xa6b79611);
        disp->Sub(this, 0xa6b79620);
        disp->Sub(this, 0x99ef1142);
        disp->Sub(this, 0x99ef1143);
        disp->Sub(this, 0x99ef1144);
        disp->Sub(this, 0x6cdb65b);
        disp->Sub(this, 0x2977ae2f);
        disp->Sub(this, 0x9d8e0b6);
        disp->Sub(this, 0xe9c86ddb);
        disp->Sub(this, 0x49d968c4);
        disp->Sub(this, 0xc9da96ea);
        disp->Sub(this, 0xba44eb51);
        disp->Sub(this, 0xcad61e00);
        disp->Sub(this, 0xead61e16);
        disp->Sub(this, 0xc9f775bb);
    }
    Disp* a = ATM();
    if (a) a->Sub(this, 0xc0);
    ready = true;
    l.Clear();
    Node* h = l.head;
    GetAlloc()->Free(h);
}
// submitted: wave13-c; model claude-opus-5-5
// fixes-bug: best draft subscribes 0xcad61e00 before 0xba44eb51 (original order is ba44eb51 then cad61e00) and relies on volatile
// improves: 00494DA0
