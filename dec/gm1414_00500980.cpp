// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Airplane_00a94a30_VT {        // vtable 00a94a30, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Airplane_00a94a94_VT {        // vtable 00a94a94, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Airplane_00a94ab0_VT {        // vtable 00a94ab0, 34 slots (OpenSC4 ABI tables)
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
//@@block 00500980
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, acos)
#define FL(o) (*(float*)((char*)this + (o)))
extern float DAT_00b09930;
extern float DAT_00b098f4;
struct V3_500980 { float x, y, z; __forceinline V3_500980() {} __forceinline V3_500980(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline float Length() const { float a = x, b = y, c = z; return (float)sqrt(a * a + b * b + c * c); }
  __forceinline void Normalize() { float inv = DAT_00b098f4 / Length(); x = inv * x; y = inv * y; z = inv * z; } };
__forceinline float Len_500980(const V3_500980& v) { float z = v.z, y = v.y, x = v.x; return (float)sqrt(x * x + y * y + z * z); }
struct C_500980 { void Steer(float* p, float dt); };
#define APPR_500980(cur, target, lim) { float l_ = (lim); float n_ = -l_; float d_ = (target) - cur; \
    if (d_ < n_) d_ = n_; else if (d_ > l_) d_ = l_; cur = d_ + cur; }
#define APPRZ_500980(cur, lim) { float l_ = (lim); float n_ = -l_; float d_ = -cur; \
    cur = (d_ < n_ ? n_ : (d_ > l_ ? l_ : d_)) + cur; }
#pragma code_seg(".text$00500980")
void C_500980::Steer(float* p, float dt)
{
    V3_500980 h;
    h.x = p[0] - FL(0x40);
    h.y = p[1] - FL(0x44);
    h.z = p[2] - FL(0x48);
    float dist = h.Length();
    h.y = 0.0f;
    h.Normalize();
    float speed = Len_500980(*(V3_500980*)((char*)this + 0x234));
    V3_500980 f;
    f.x = FL(0x58); f.y = 0.0f; f.z = FL(0x60);
    f.Normalize();
    V3_500980 cr;
    cr.x = h.y * f.z - f.y * h.z;
    cr.y = h.z * f.x - f.z * h.x;
    cr.z = h.x * f.y - f.x * h.y;
    float dot = f.z * h.z + f.y * h.y + f.x * h.x;
    float c;
    if (dot < -1.0f)
    {
        c = -1.0f;
    }
    else
    {
        if (dot > 1.0f)
        {
            c = 1.0f;
        }
        else
        {
            c = dot;
        }
    }
    float ang = acos(c);
    float s;
    if (cr.y < -0.2f)
    {
        s = -0.2f;
    }
    else
    {
        if (cr.y > 0.2f)
        {
            s = 0.2f;
        }
        else
        {
            s = cr.y;
        }
    }
    APPR_500980(FL(0x1f8), s, dt * FL(0x328));
    float t = dist * 0.02f - speed * 0.1f;
    float v;
    if (ang > DAT_00b09930 + DAT_00b09930)
    {
        v = speed * -0.002f;
        if (v < -0.1f)
        {
            v = -0.1f;
        }
        else
        {
            if (v > 0.0f)
            {
                v = 0.0f;
            }
        }
    }
    else
    {
        if (t < -0.2f)
        {
            v = -0.2f;
        }
        else
        {
            if (t > 0.03f)
            {
                v = 0.03f;
            }
            else
            {
                v = t;
            }
        }
    }
    APPR_500980(FL(0x1fc), v, dt * FL(0x300));
    APPRZ_500980(FL(0x1f4), dt * FL(0x308));
    APPRZ_500980(FL(0x1f0), dt * FL(0x30c));
    APPRZ_500980(FL(0x200), dt * FL(0x314));
    APPRZ_500980(FL(0x204), dt * FL(0x32c));
}
#pragma code_seg()







