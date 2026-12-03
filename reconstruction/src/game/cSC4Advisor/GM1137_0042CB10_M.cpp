// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySim_00a851a4_VT {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetPersonalName();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4MySim_VT {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence();   // +0x14
    virtual int ChangeResidence(int);   // +0x18
    virtual int slot7(int, int, int);   // +0x1c
    virtual int ChangeJob(int);   // +0x20
    virtual int DeleteFromGame();   // +0x24
    virtual int AsBool();   // +0x28
    virtual int GetLua();   // +0x2c
    virtual int GetEngine();   // +0x30
    virtual int SetResidence(int);   // +0x34
    virtual int GetLocation(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int GetMonthlyConsumption();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetCurrentLocation();   // +0x54
    virtual int GetVisualTimeMode();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int GetJobTitle(int, int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int GetHQAsText(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence();   // +0x80
    virtual int slot33();   // +0x84
    virtual int ShowLocation();   // +0x88
    virtual int HideLocation();   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37();   // +0x94
    virtual int LeaveForWork();   // +0x98
    virtual int ReturnHome();   // +0x9c
    virtual int AnnounceMoveIn();   // +0xa0
    virtual int DoScriptCommand(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int DoBuildingChanged(int);   // +0xac
    virtual int DoBuildingRemoved(int, int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int DoDisaster(int, int, int);   // +0xc0
    virtual int slot49(int, int);   // +0xc4
    virtual int slot50(int);   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int slot52(int, int);   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int GetCurrentScreenLocationXY(int, int);   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57(int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int CreateDispatchTool();   // +0x10c
    virtual int ActivateLuaContext();   // +0x110
};
// ---- end generated types ----
//@@block 0042CB10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern void* PTR_FUN_00a80810;
void* __cdecl NewK(uint);
void* __cdecl StrNewK(uint);
void __cdecl RzDeleteK(void*);
struct StrK { char* b; char* e; char* c; void Append(char*, char*, char*); };
struct RzK { void* vp; StrK s; int rc; };
struct RangeK { char* b; char* e; };
struct RK { float a, b, c; };
struct SubK { V4 V4 V1 virtual void Get(RK*); };
struct RefK { V1 virtual void AddRef(); virtual void Release(); };
struct WinK { V1 virtual void AddRef(); virtual void Release(); virtual SubK* Sub(); virtual void Init();
    V1 virtual void S6(int); V1 virtual void Text(int, RzK*); virtual void S9(int); V1 virtual void S11(int);
    V4 V1 V1 V1 virtual void S19(RefK*);
    WinK* Ctor(int); };
struct LocK { V16 V16 V16 V4 V4 V4 V1 virtual void GetName(RzK*); };
extern LocK* DAT_00b43c94;
struct GfxK { V16 V4 V4 virtual RefK* Get(); };
extern GfxK* DAT_00b43dc4;
extern RefK* DAT_00b20e0c;
struct AdvK {
    virtual void Icon(int, RefK**);
    char p4[0x12c - 4]; int id; char s130[4]; RangeK name; char p13c[0x244 - 0x13c];
    char f244; char f245; char p246[2]; WinK* win;
    WinK* Run();
};
#pragma code_seg(".text$0042CB10")
WinK* AdvK::Run()
{
    if (!win) {
        WinK* w;
        void* mem = NewK(0x1cc);
        if (mem) w = ((WinK*)mem)->Ctor(1);
        else w = 0;
        WinK* old = win;
        if (w != old) {
            if (w) w->AddRef();
            win = w;
            if (old) old->Release();
        }
        win->Init();
        win->S11(0);
        win->S9(4);
        win->S6(1);
        RK r;
        r.a = 0; r.b = 0; r.c = 0;
        win->Sub()->Get(&r);
        RzK t;
        t.s.b = 0; t.s.e = 0; t.s.c = 0;
        char* m = (char*)StrNewK(8);
        t.s.c = m + 8;
        t.s.b = m;
        t.s.e = m;
        *m = 0;
        t.vp = &PTR_FUN_00a80810;
        t.rc = 0;
        DAT_00b43c94->GetName(&t);
        char dummy;
        char* q = s130;
        RangeK* nm = q ? &name : 0;
        t.s.Append(nm->b, nm->e, &dummy);
        win->Text(id, &t);
        RefK* out = 0;
        Icon(1, &out);
        win->S19(out);
        f245 = 0;
        if (out) out->Release();
        t.vp = &PTR_FUN_00a80810;
        if (t.s.b) RzDeleteK(t.s.b);
    }
    f244 = 1;
    RefK* g = DAT_00b43dc4->Get();
    RefK* o = DAT_00b20e0c;
    if (g != o) {
        if (g) g->AddRef();
        DAT_00b20e0c = g;
        if (o) o->Release();
    }
    return win;
}
#pragma code_seg()







