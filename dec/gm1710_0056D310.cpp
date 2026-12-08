// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4Watercraft_00a9da8c_VT {        // vtable 00a9da8c, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4Watercraft_00a9dab0_VT {        // vtable 00a9dab0, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Watercraft_00a9db14_VT {        // vtable 00a9db14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Watercraft_00a9db30_VT {        // vtable 00a9db30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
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
// ---- end generated types ----
//@@block 0056D310
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern const float g_b0a18c;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    void Normalize() { float inv = g_b0a18c / Length(); x *= inv; y *= inv; z *= inv; }
};
extern const float g_neg1;
struct cWObj { char pad[0x40]; Vec3 pos; };
struct cWX { char pad[0x7c]; W_prmw<float> f7c; float f80; };
struct cSC4Watercraft {
    V16 V16 V16 V4 V4
    virtual cWX* GetX();
    char pad0[0x3c];
    Vec3 m_40;
    char pad1[0xc];
    Vec3 m_58;
    char pad2[0x21a];
    cWObj* m_280;
    char pad3[0x58];
    float m_2dc;
    char pad4[0x70];
    W_prmw<float> m_350;
    char pad5[0x7c];
    W_prmw<float> m_3d0;
    bool Base_DoPlayerDriveTick(float dt);
    long EndTowing();
    float F566e00(float v);
    bool Engine_MovementPossible();
    void Movement_PositionNew(float* dt);
    long Engine_DetectCollision();
    unsigned char DoPlayerDriveTick(float dt);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0056D310")
unsigned char cSC4Watercraft::DoPlayerDriveTick(float dt)
{
    Base_DoPlayerDriveTick(dt);
    if (m_280)
    {
        Vec3 d = m_280->pos - m_40;
        d.Normalize();
        if (d.Dot(m_58) > 0.0f)
            EndTowing();
    }
    cWX* p = GetX();
    if (p && p->f7c == g_neg1 && p->f80 == g_neg1 && m_2dc != 0.0f)
    {
        float r = F566e00(m_2dc);
        bool a = r > 0.0f;
        float n = m_2dc - (dt * 0.001f) * m_350 * r;
        m_2dc = n;
        bool b = F566e00(n) > 0.0f;
        if (a != b)
            m_2dc = 0.0f;
    }
    if (Engine_MovementPossible())
    {
        float mx = m_3d0;
        if (!(dt < 0.0f))
        {
            if (dt > mx)
                dt = mx;
            else
                dt = dt;
        }
        else
            dt = 0.0f;
        Movement_PositionNew(&dt);
        Engine_DetectCollision();
    }
    return true;
}
#pragma code_seg()
