// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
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
//@@block 00572770
#define GVP_(a,b) a##b
#define GVP(a,b) GVP_(a,b)
#define GV1 virtual void GVP(gvslot,__COUNTER__)();
#define GV4 GV1 GV1 GV1 GV1
#define GV16 GV4 GV4 GV4 GV4
#define GV64 GV16 GV16 GV16 GV16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, cos, sin, acos)
struct G3aV { float x, y, z;
  __forceinline G3aV() {}
  __forceinline G3aV(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline G3aV operator+(const G3aV& o) const { return G3aV(x + o.x, y + o.y, z + o.z); }
  __forceinline G3aV operator-(const G3aV& o) const { return G3aV(x - o.x, y - o.y, z - o.z); }
  __forceinline G3aV operator*(float k) const { return G3aV(x * k, y * k, z * k); }
  __forceinline G3aV& operator=(const G3aV& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline void operator+=(const G3aV& o) { x += o.x; y += o.y; z += o.z; }
  __forceinline float Len() const { return (float)sqrt(x * x + y * y + z * z); }
  __forceinline void Norm() { float k = 1.0f / Len(); x *= k; y *= k; z *= k; }
};
__forceinline void G3aRotY(G3aV& v, float a) {
  float c = (float)cos(a), s = (float)sin(a);
  G3aV X(1.0f, 0.0f, 0.0f), Y(0.0f, 1.0f, 0.0f), Z(0.0f, 0.0f, 1.0f);
  G3aV xr = X * c - Z * s;
  G3aV zr = X * s + Z * c;
  float nx = zr.x * v.z + xr.x * v.x + Y.x * v.y;
  float ny = zr.y * v.z + xr.y * v.x + Y.y * v.y;
  float nz = zr.z * v.z + xr.z * v.x + Y.z * v.y;
  v.z = nz; v.x = nx; v.y = ny;
}
__forceinline bool G3aNaN(float f) { unsigned u = *(unsigned*)&f; return (u & 0x7f800000) == 0x7f800000 && (u & 0x7fffff) != 0; }
void __cdecl g1003a_del(void*);
struct G3aUnk { GV1 GV1 virtual void Release(); };
struct G3aInfo { G3aUnk* obj; void* buf; int pad[2]; G3aV a; G3aV b;
  __forceinline ~G3aInfo() { if (buf) g1003a_del(buf); if (obj) obj->Release(); } };
struct G3aW {
  GV16 virtual void SetPos(G3aV*, G3aV*);
  GV16 GV16 GV1 GV1 GV1 virtual void Act(int, int, float, int, int, int, int);
  char p0[0x3c]; G3aV pos; char p1[0xc]; G3aV vel; char p2[0x284]; G3aV pp0; G3aV pp1; G3aV pd0; G3aV pd1;
  char p3[0xb8]; float maxSpd; float f3d4; float dockDist; float k1; int k2;
  G3aInfo Ferry_OtherStationInformation();
  bool OnLand();
  void Engine_AIBoatMotion(float);
  void Movement_PositionNew(float*);
  bool Engine_DetectCollision();
  bool DoDockingTick(float dt);
};
#pragma code_seg(".text$00572770")
bool G3aW::DoDockingTick(float dt)
{
    float s;
    G3aV dock;
    {
        dock = Ferry_OtherStationInformation().a;
        G3aV dir = Ferry_OtherStationInformation().b;
        float dist = (pos - dock).Len();
        if (OnLand())
        {
            Act(0x48, 0, -1.0f, 0, 0, 0, 0);
        }
        if (vel.y != 0.0f)
        {
            vel.y = 0.0f;
            vel.Norm();
        }
        if (dist > dockDist)
        {
            float lim = maxSpd;
            if (dt < 0.0f)
            {
                s = 0.0f;
                Engine_AIBoatMotion(s);
                Movement_PositionNew(&s);
            }
            else
            {
                if (dt > lim)
                {
                    s = lim;
                }
                else
                {
                    s = dt;
                }
                Engine_AIBoatMotion(s);
                Movement_PositionNew(&s);
            }
            Engine_DetectCollision();
        }
        else
        {
            dist = dt * k1;
            vel.Norm();
            dir.Norm();
            {
                float maxMove = dt * k2;
                float ang = (float)acos(dir.x * vel.x + dir.y * vel.y + dir.z * vel.z) * 57.29578f;
                float tmp = ang;
                if (G3aNaN(tmp))
                {
                    ang = 0.0f;
                }
                G3aV delta = dock - pos;
                float len = delta.Len();
                float d2;
                d2 = len;
                if (ang < 1.0)
                {
                    if (d2 < 1.0f)
                    {
                        return false;
                    }
                }
                if (ang < 0.0f)
                {
                    ang = 0.0f;
                }
                else
                {
                    if (ang > dist)
                    {
                        ang = dist;
                    }
                }
                float step;
                if (d2 < 0.0f)
                {
                    step = 0.0f;
                }
                else
                {
                    if (d2 > maxMove)
                    {
                        step = maxMove;
                    }
                    else
                    {
                        step = d2;
                    }
                }
                ang *= (dir.x * vel.z - dir.z * vel.x < 0.0f) ? -1.0f : 1.0f;
                if (d2 != 0.0f)
                {
                    G3aV m = delta * (1.0f / len) * step;
                    pos += m;
                }
                G3aRotY(vel, ang * 0.017453292);
            }
            {
                G3aV* a_13 = &pos;
                SetPos(a_13, &vel);
            }
            pp0 = pp1;
            pp1 = pos;
            pd0 = pd1;
            pd1 = vel;
        }
    }
    return true;
}
#pragma code_seg()
