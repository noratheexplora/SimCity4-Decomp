// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Region_VT {        // vtable 00a8fa40, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstances();   // +0xc
    virtual int SetName();   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName();   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetLua();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
struct cISC4Region_VT {        // interface of cSC4Region, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetName();   // +0xc
    virtual int SetName(int);   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName(int);   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetBaseTerrainType();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
};
// ---- end generated types ----
//@@block 004A6B00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
void Free_4A6(void*);
struct SStr_4A6 { char* b; char* e; char* c; void init(const char*, const char*, void*); void appendR(const char*, const char*, void*); };
struct Tmp_4A6 { char* b; char* e; char* c; __forceinline ~Tmp_4A6() { if (b) Free_4A6(b); } };
Tmp_4A6 Plus_4A6(const SStr_4A6& a, char c);
Tmp_4A6 Plus_4A6(const Tmp_4A6& a, const char* s);
struct RZ_4A6 { u32 vt; SStr_4A6 s; u32 m10;
  __forceinline RZ_4A6(const char* f, const char* l, void* a) { s.b = 0; s.e = 0; s.c = 0; s.init(f, l, a); vt = 0xa80810; m10 = 0; }
  __forceinline ~RZ_4A6() { vt = 0xa80810; if (s.b) Free_4A6(s.b); } };
struct VtB_4A6 { u32 vt; };
struct RZD_4A6 : VtB_4A6, SStr_4A6 { };
__forceinline SStr_4A6* AsStd_4A6(RZ_4A6* r) { return (RZD_4A6*)r; }
__forceinline void AppendT_4A6(SStr_4A6& s, const Tmp_4A6& t, void* a) { s.appendR(t.b, t.e, a); }
struct IObj_4A6 { virtual void q(); virtual void AddRef(); virtual void Release(); };
struct SLBuf_4A6 { u32 m0; IObj_4A6* p; char pad[0x28]; SLBuf_4A6(RZ_4A6*, int, int); SLBuf_4A6(u32, u32, u32, int, int); ~SLBuf_4A6(); };
struct IDir_4A6 { V4 V1 V1 virtual char* Data(); virtual int Len(); };
struct IDirH_4A6 { V4 V1 virtual IDir_4A6* Get(); };
struct IApp_4A6 { V16 V16 V1 V1 virtual IDirH_4A6* Dirs(); };
extern IApp_4A6* g_b43c94_4A6; extern const char* g_b09564_4A6;
bool FileExists_4A6(RZ_4A6*);
struct Region_4A6 { char pad[0x20]; RZD_4A6 m20; void Parse(IObj_4A6*); void Load(); };
#pragma code_seg(".text$004A6B00")
void Region_4A6::Load()
{
    IDir_4A6* d = g_b43c94_4A6->Dirs()->Get();
    int len = d->Len();
    char* p = d->Data();
    char dummy;
    RZ_4A6 path(p, p + len, &dummy);
    AppendT_4A6(path.s, Plus_4A6(Plus_4A6(*(SStr_4A6*)&m20, '\\'), g_b09564_4A6), &dummy);
    IObj_4A6* buf = 0;
    if (FileExists_4A6(&path)) {
        SLBuf_4A6 b(&path, 9, 0);
        IObj_4A6* q = b.p;
        if (q) { q->AddRef(); buf = q; }
    }
    if (!buf) {
        SLBuf_4A6 b(0x856ddbac, 0x6a1eed2c, 0x2a1f0276, 9, 0);
        if (b.p) { buf = b.p; buf->AddRef(); }
    }
    if (buf) { Parse(buf); if (buf) buf->Release(); }
}
#pragma code_seg()











