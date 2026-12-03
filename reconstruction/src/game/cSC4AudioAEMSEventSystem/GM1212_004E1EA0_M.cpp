// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAEMSEventSystem_00a93200_VT {        // vtable 00a93200, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4AudioAEMSEventSystem_00a93218_VT {        // vtable 00a93218, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int SetVolumeNoLock(int);   // +0x28
    virtual int SetVolumeNoLock_11(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4AudioAEMSEventSystem_00a9325c_VT {        // vtable 00a9325c, 10 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int LoadSoundBank(int, int);   // +0xc
    virtual int UnloadSoundBank(int, int);   // +0x10
    virtual int StartSound(int);   // +0x14
    virtual int EndSound(int);   // +0x18
    virtual int SetParamVelocity(int);   // +0x1c
    virtual int SetParamThrottle(int);   // +0x20
    virtual int SetParamWobble(int);   // +0x24
};
struct cSC4AudioAEMSEventSystem_00a93284_VT {        // vtable 00a93284, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoEvent(int);   // +0xc
};
// ---- end generated types ----
//@@block 004E1EA0
#include <vector>
struct Obj { virtual void s0(); virtual void AddRef(); virtual void Release(); };
struct Key { unsigned a, b, c; };
struct Res : Obj { virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual Obj* Props(); };
struct Mgr : Obj { virtual char Get(Key*, unsigned, void*, int, int); };
extern Mgr* DAT_00b43ca8;
extern int PTR_FUN_00a80810;
extern const int DAT_00a931a8[5];
char* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void FUN_0090f574(void*, const char*);
void FUN_005fd4f0(Obj*, unsigned, void*);
void FUN_005fd480(Obj*, unsigned, void*);
void FUN_005ffcc0(Obj*, unsigned, void*);
void* FUN_009eeb70(void*, const void*, int);
struct Str { void* vt; char* b; char* e; char* c; long r; };
struct Pt { float x, y; };
struct PtVec { Pt* b; Pt* e; Pt* c; void FUN_007c61a0(Pt*, Pt*, char*, int, int); };
struct IVec { int* b; int* e; int* c; void FUN_00676cc0(int*, const int*, char*, int, int); };
struct Curve { void FUN_005f4480(PtVec*); char FUN_005f4700(Key*, unsigned); };
__forceinline int* copy_(int* first, int* last, int* dest)
{
    if (last == first) return dest;
    int n = (char*)last - (char*)first;
    FUN_009eeb70(dest, first, n);
    return (int*)((char*)dest + n);
}
struct Sys {
    char p0[0x110]; unsigned a; int b; int c; Curve curve; char p1[0x144 - 0x11c - sizeof(Curve)]; IVec vec;
    bool f();
};
#pragma code_seg(".text$004E1EA0")
bool Sys::f()
{
    Key key;
    char dummy;
    key.a = 0x6534284a;
    key.b = 0xca25875d;
    key.c = 0x6a359c5c;
    Mgr* mgr = DAT_00b43ca8;
    Mgr* hold = mgr;
    if (mgr)
    {
        mgr->AddRef();
    }
    Res* res = 0;
    if (!mgr->Get(&key, 0xa52160f5, &res, 0, 0))
    {
        Str s;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        char* m = FUN_0090cf54(8);
        s.b = m;
        s.e = m;
        s.c = m + 8;
        *m = 0;
        s.vt = &PTR_FUN_00a80810;
        s.r = 0;
        FUN_0090f574(&s, "Error cSC4AudioAEMSEventSystem::ReadTuningValues : Failed to read tuning values\n");
        s.vt = &PTR_FUN_00a80810;
        if (s.b)
        {
            FUN_0090cf63(s.b);
        }
        if (res)
        {
            res->Release();
        }
        mgr->Release();
        return false;
    }
    Obj* props = res->Props();
    if (props != 0)
    {
        props->AddRef();
    }
    FUN_005fd4f0(props, 0xcbfb03fa, &a);
    FUN_005fd4f0(props, 0xcbfb03ff, &b);
    FUN_005fd480(props, 0xebfb0404, &c);
    PtVec pts;
    Pt pt;
    pts.b = 0;
    pts.e = 0;
    pts.c = 0;
    pt.x = 0;
    pt.y = 0;
    pts.FUN_007c61a0(0, &pt, &dummy, 1, 1);
    pt.x = 1.0f;
    pt.y = 1.0f;
    Pt* e = pts.e;
    if (e != pts.c)
    {
        if (e)
        {
            e->x = 1.0f;
            e->y = 1.0f;
            e = pts.e;
        }
        pts.e = e + 1;
    }
    else
    {
        pts.FUN_007c61a0(e, &pt, &dummy, 1, 1);
    }
    curve.FUN_005f4480(&pts);
    curve.FUN_005f4700(&key, 0x4bfdd955);
    std::vector<float>* v = (std::vector<float>*)&vec;
    v->clear();
    const float* src = (const float*)DAT_00a931a8;
    int cnt = 5;
    do
    {
        v->push_back(*src);
        ++src;
    }
    while (--cnt);
    FUN_005ffcc0(props, 0x8c376d4f, v);
    if (pts.b)
    {
        FUN_0090cf63(pts.b);
    }
    if (props)
    {
        props->Release();
    }
    if (res)
    {
        res->Release();
    }
    hold->Release();
    return true;
}
#pragma code_seg()




