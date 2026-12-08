// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4ViewInputControlPlaceLot_00a90728_VT {        // vtable 00a90728, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlPlaceLot_00a90738_VT {        // vtable 00a90738, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004C3300
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern float DAT_00a90688;
extern void* PTR_FUN_00a80810;
void __cdecl FUN_0090cf63(void*);
struct Iface { void* vt; };
struct StdStr {
    char* b; char* e; char* cap;
    int FUN_004089b0(const StdStr*, int, int, void*);
    unsigned FUN_00408a70(char*, char*, void*);
};
struct cRZString : Iface, StdStr {
    unsigned refs;
    cRZString* FUN_00603580(uint, uint, int);
};
struct cSLString : cRZString { uint key[3]; };
char __cdecl FUN_00454bb0(cRZString*, cRZString*);
struct Vec3 { float x, y, z; };
struct V1C {
    V16 V16 V4
    virtual char s36(int, int, Vec3*, int);
    V1 V1 V1
    virtual void s40(uint, int, int, void*, int);
    V1 V1
    virtual void s43(int);
    virtual void s44(int);
};
struct V20 { V16 V1 V1 V1 virtual void s19(); };
struct V4C { V4 V4 virtual void* s8(int); };
struct T {
    char p0[0x1c];
    V1C* m1c;
    V20* m20;
    char p24[0xc];
    int m30;
    char p34[4];
    int m38;
    int m3c;
    W_prmw<int> m40;
    int m44;
    int m48;
    V4C* m4c;
    char p50[0x28];
    int m78;
    int m7c;
    int m80;
    int m84;
    Vec3 m88;
    W_prmw<char> m94;
    char m95;
    char p96[2];
    cRZString m98;
    char pac[0x138 - 0xac];
    __int64 m138;
    char p140[0x10];
    W_prmw<char> m150;
    char FUN_004be750(int, float, float, float*, float*, int*);
    char FUN_004bfb30(int*, int*, Vec3*, int*);
    void FUN_004c1360(int);
    char FUN_004beb70(void*, Vec3*, int*, int*);
    unsigned FUN_004c1110(Vec3*, int, int*, char*, __int64*, int*, cRZString*);
    void FUN_004c2660(char, char, Vec3*);
    char FUN_004c3300(int x, int y, uint flags);
};
template <class T> inline T *W_addr(T &r) { return &r; }
__forceinline StdStr *AsStd(cRZString *p) { return p; }
#pragma code_seg(".text$004C3300")
char T::FUN_004c3300(int x, int y, uint flags)
{
    char b;
    char state;
    Vec3 pos;
    cRZString str;
    int o;
    void* c;
    char* sb;
    __int64* p;
    b = m94;
    state = m95;
    *W_addr(pos.x) = m88.x;
    pos.y = m88.y;
    pos.z = m88.z;
    void* a_138 = &x;
    str.FUN_004089b0(AsStd(&m98), 0, -1, a_138);
    str.vt = &PTR_FUN_00a80810;
    str.refs = 0;
    m44 = x;
    m48 = y;
    if (m1c != 0)
    {
        char r;
        {
            StdStr* s;
            m95 = 0;
            if (m1c->s36(x, y, &pos, 0))
            {
                int rect[4];
                o = m38;
                rect[0] = -1000;
                rect[1] = -1000;
                rect[2] = -1000;
                rect[3] = -1000;
                x = o;
                if (flags & 0x100)
                {
                    float* a_290 = &pos.z;
                    b = FUN_004be750(o, pos.x, pos.z, &pos.x, a_290, rect);
                }
                else
                {
                    if (m150 != 0)
                    {
                        b = FUN_004bfb30(&y, &x, &pos, rect);
                        if (y != m30)
                        {
                            FUN_004c1360(y);
                        }
                        o = x;
                        m3c = o;
                    }
                    else
                    {
                        c = m4c->s8(m30);
                        if (c)
                        {
                            r = FUN_004beb70(c, &pos, &x, rect);
                            o = x;
                            if (r)
                            {
                                m3c = o;
                                goto place;
                            }
                        }
                    }
                }
                if (b)
                {
                    place:
                    p = &m138;
                    b = FUN_004c1110(&pos, o, rect, &state, p, &x, &str);
                    if (b != 0)
                    {
                        m78 = 0;
                        m7c = 0;
                        m80 = -1;
                        m84 = -1;
                    }
                    else
                    {
                        m3c = m38;
                    }
                    if (0 < *p)
                    {
                        m1c->s43((int)*p);
                    }
                    else
                    {
                        m1c->s44(0);
                    }
                }
                else
                {
                    Vec3 c_152 = pos;
                    FUN_004c1110(&pos, o, rect, (&state), &m138, &x, &str);
                    m3c = o;
                    goto L358C;
                }
            }
            else
            {
                cSLString t;
                state = 0;
                b = 0;
                s = t.FUN_00603580(0xa419226, 0xca711914, 1);
                if (s != (StdStr*)&str)
                {
                    ((StdStr*)&str)->FUN_00408a70(s->b, s->e, &x);
                }
                t.vt = &PTR_FUN_00a80810;
                if (t.b != 0)
                {
                    FUN_0090cf63(t.b);
                }
                L358C:
                m1c->s44(0);
            }
        }
    }
    {
        StdStr* d;
        sb = str.b;
        if ((FUN_00454bb0(&m98, &str)))
        {
            d = (StdStr*)((char*)&m98 + 4);
            if ((StdStr*)&str == d == 0)
            {
                d->FUN_00408a70(sb, str.e, &x);
            }
            m1c->s40(0xe9c877fa, 0, 0, &m98, 1);
        }
    }
    if (m94 != b || state != m95 || !((float)fabs(m88.x - pos.x) < DAT_00a90688) || !((float)fabs(m88.y - pos.y) < DAT_00a90688) || !((float)fabs(m88.z - pos.z) < DAT_00a90688) || m40 != m38)
    {
        Vec3* a_272 = &pos;
        FUN_004c2660(b, state, a_272);
        m95 = state;
        m94 = b;
        *W_addr(m88.x) = pos.x;
        m88.y = pos.y;
        *W_addr(m88.z) = pos.z;
        m40 = m38;
    }
    if (m20)
    {
        m20->s19();
    }
    if (sb != 0)
    {
        FUN_0090cf63(sb);
    }
    return 1;
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// fixes-bug: epsilon at 0xA90688 is a float (draft compared against an int via fild); snap path stored the pre-call rotation in m3c and passed it to 0x4C1110 instead of re-reading the value FUN_004bfb30 wrote
// improves: 004C3300
