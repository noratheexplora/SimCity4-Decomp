// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PylonOccupant_00aa4fd0_VT {        // vtable 00aa4fd0, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PylonOccupant_00aa5038_VT {        // vtable 00aa5038, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4PylonOccupant_00aa509c_VT {        // vtable 00aa509c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PylonOccupant_00aa50b8_VT {        // vtable 00aa50b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4PylonOccupant_00aa5150_VT {        // vtable 00aa5150, 21 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int SetUIState(int);   // +0x18
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x1c
    virtual int SetBitmapInfo(int, int);   // +0x20
    virtual int SetDispatchType(int);   // +0x24
    virtual int GetVisualTimeMode();   // +0x28
    virtual int SetDispatchState(int);   // +0x2c
    virtual int GetResGroup();   // +0x30
    virtual int SetCallNumber(int);   // +0x34
    virtual int GetCallNumber();   // +0x38
    virtual int SetDragState(int);   // +0x3c
    virtual int GetDragState();   // +0x40
    virtual int SetSourceOccupant(int);   // +0x44
    virtual int GetPriority();   // +0x48
    virtual int SetPylonOwner(int);   // +0x4c
    virtual int GetParkManager();   // +0x50
};
// ---- end generated types ----
//@@block 005F1D00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double cos(double);
#pragma intrinsic(cos)
void *__cdecl FUN_0090cf54(unsigned n);
void __cdecl FUN_0090cf63(void *p);
extern unsigned DAT_00a80810;
struct RZStr { void *vt; char *b; char *e; char *cap; int rc; int _pad_prm[3]; };
struct RZStrV { V4 V4 V4 V1 virtual void Assign(void *s); };
void *__cdecl FUN_0090f574(RZStr *s, const char *fmt, ...);
struct Fmt { int a, b; __forceinline Fmt(int x, int y) { a = x; b = y; } __forceinline Fmt(const Fmt &o) { a = o.a; b = o.b; } };
template<class T> __forceinline const T &MaxT(const T &a, const T &b) { return a < b ? b : a; }
struct IBmp {
    V1 V1 virtual void Release(); virtual bool Init(int w, int h, Fmt f); V1 V1
    virtual bool Has(int f); virtual void Clr(int f); V4 V4 V1 V1 virtual void Fill(int a, int b);
};
struct IGS { V1 V1 V1 virtual bool CreateBmp(IBmp **out); };
struct IFont {
    V1 virtual void AddRef(); virtual void Release(); V4 V4 V4 virtual int GetState();
    virtual void SetState(int s); V16 V4 virtual int MeasH(const char *s, int n);
    V4 V4 V1 V1 virtual int MeasW(const char *s, int n); V1 V1
    virtual void Draw(IBmp *b, int x, int y, const char *s, int n, unsigned c1, unsigned c2, int f1, int f2);
};
struct IWCM { V4 V1 virtual IFont *GetFont(unsigned id); };
IGS *RZ_GS();
IWCM *RZ_WCM();
int __cdecl GetNearestPowerOfTwo(int n);
void __cdecl ReleaseCurrentTexture(int g, int tex);
char __cdecl SetupTexture(IBmp *, int, int *, int, int, int, int);
extern int DAT_00b43ca4;
struct VU { char p0[0x18]; float ang; float ToWorld(float v); };
extern VU *DAT_00b43dd8;
struct PVert { float x, y, z, u, v; };
struct Pylon {
    char p0[0x14c]; unsigned short num; char p14e[2]; int tex; PVert v[4];
    void BuildCallNumberTexture(float y, float unused);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005F1D00")
void Pylon::BuildCallNumberTexture(float y, float unused)
{
    int size = 32;
    {
        RZStr s;
        s.e = 0;
        s.cap = 0;
        char *p = (char *)FUN_0090cf54(8);
        s.b = 0;
        s.b = p;
        s.cap = p + 8;
        *p = 0;
        s.e = p;
        s.vt = &DAT_00a80810;
        s.rc = 0;
        IGS *gs = RZ_GS();
        IFont *f = RZ_WCM()->GetFont(0x68963c4c);
        VU *vu = DAT_00b43dd8;
        f->AddRef();
        int st = f->GetState();
        f->SetState(3);
        ((RZStrV *)&s)->Assign(FUN_0090f574(&s, "%d", num));
        unsigned w = f->MeasW(s.b, s.e - s.b);
        int h = f->MeasH(s.b, s.e - s.b);
        if (w > 32 || h > 32)
        {
            size = GetNearestPowerOfTwo(w > h ? w : h);
        }
        int *pt = &tex;
        if (*pt)
        {
            {
                int a_212 = *pt;
                ReleaseCurrentTexture(DAT_00b43ca4, a_212);
            }
            *pt = 0;
        }
        IBmp *bmp;
        IGS * c_17 = gs;
        if (c_17 && c_17->CreateBmp(&bmp))
        {
            if (bmp->Init(size, size, Fmt(9, 32)))
            {
                if (bmp->Has(0x8001))
                {
                    bmp->Fill(0, 0);
                    bmp->Clr(0x8001);
                }
                bmp = bmp;
                IBmp * c_47 = bmp;
                f->Draw(c_47, 0, 0, s.b, s.e - s.b, 0xff000000, 0x8000000, 0, 0);
                if (DAT_00b43ca4)
                {
                    SetupTexture(c_47, DAT_00b43ca4, pt, 1, 0, 0, 0);
                }
            }
            bmp->Release();
        }
        float a = vu->ToWorld(14.0);
        VU * c_623 = vu;
        VU * c_49 = c_623;
        float b = c_49->ToWorld(9.0f);
        float ang = c_49->ang;
        float t1 = a / (float)cos(c_49->ang);
        float fw = (float)w;
        float half = c_49->ToWorld(fw) * 0.5f;
        float y0 = y - t1 - b / (float)cos(ang);
        float inv = 1.0f / size;
        float zero = inv * 0.0;
        float y1 = y0 - t1;
        v[0].z = 0.01f;
        v[1].z = 0.01f;
        v[2].z = 0.01f;
        v[3].z = 0.01;
        v[0].u = zero;
        v[0].x = -half;
        v[0].y = y0;
        v[1].x = -half;
        v[0].v = zero;
        v[1].y = y1;
        v[1].u = zero;
        float hi = h * inv;
        v[3].v = zero;
        v[2].x = half;
        v[1].v = hi;
        *W_addr(v[2].y) = y1;
        float wi = w * inv;
        v[3].u = wi;
        v[2].v = hi;
        v[2].u = wi;
        v[3].x = half;
        f->SetState(st);
        v[3].y = y0;
        f->Release();
        if (s.b)
        {
            FUN_0090cf63(s.b);
        }
        s.vt = &DAT_00a80810;
    }
}
#pragma code_seg()
