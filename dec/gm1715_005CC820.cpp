// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ConstructionOccupant_00aa2138_VT {        // vtable 00aa2138, 25 slots (OpenSC4 ABI tables)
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
struct cSC4ConstructionOccupant_00aa219c_VT {        // vtable 00aa219c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ConstructionOccupant_00aa21b8_VT {        // vtable 00aa21b8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4ConstructionOccupant_00aa2250_VT {        // vtable 00aa2250, 5 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int SetLot(int);   // +0x10
};
struct cIGZSerializable_ConstructionOccupant__VT {        // interface of cSC4ConstructionOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 005CC820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
struct V3 { float x, y, z; __forceinline V3() {} __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {} __forceinline V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
__forceinline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline V3 operator*(const V3& a, float s) { return V3(a.x * s, a.y * s, a.z * s); }
struct Xf {
    unsigned char cnt; unsigned char flags; short pad; float m[9]; V3 t; float scale;
    __forceinline Xf() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        scale = 1.0f;
        t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        flags = 0; cnt = 0;
    }
    __forceinline void SetTrans(const V3& p) { t = p; flags |= 1; cnt++; }
    __forceinline void RotY(float ang) {
        float c = (float)cos(ang);
        float s = (float)sin(ang);
        V3 a; a.x = m[0]; a.y = m[3]; a.z = m[6];
        V3 b; b.x = m[2]; b.y = m[5]; b.z = m[8];
        V3 na = a * c - b * s;
        m[0] = na.x; m[3] = na.y; m[6] = na.z;
        V3 nb = a * s + b * c;
        m[2] = nb.x; m[5] = nb.y; m[8] = nb.z;
        flags |= 4;
        cnt++;
    }
};
struct IModel5C {
    V4 virtual void Attach(void *);
    V4 virtual void GetXf(Xf *);
    virtual void SetXf(Xf *);
};
struct IRes5C { V1 V1 virtual void Release(); V1 V1 virtual void Get(int, IModel5C **); };
struct IRM5C { V1 V1 V1 virtual char GetResource(unsigned int *key, unsigned int iid, IRes5C **out, int, int); };
extern IRM5C *DAT_00b43ca8;
extern unsigned int DAT_00aa1e7c[];
extern float DAT_00b0a7e0;
extern const float DAT_00a84d2c;
struct Vtx5C { float x, y, z; unsigned char c[4]; };
struct cSC4ConstructionOccupant {
    char _0[8]; char m8[0xa4]; float mac; char _b0[0x54];
    IModel5C *model; V3 mpos; Vtx5C *verts; char _118[0x60]; float m178; float m17c;
    void CreateCrane(float x, float z, int type);
};
#define PAIR(i, ya, yb) \
    v->x = sPts[i*2] + x; v->y = ya; v->z = sPts[i*2+1] + z; v++; \
    *v = v[-1]; v->y = yb; v++;
#pragma code_seg(".text$005CC820")
void cSC4ConstructionOccupant::CreateCrane(float x, float z, int type)
{
    unsigned int key[3];
    key[2] = DAT_00aa1e7c[type];
    IRes5C *res;
    IModel5C *m = 0;
    key[0] = 0x5ad0e817;
    key[1] = 0xbadb57f1;
    if (DAT_00b43ca8->GetResource(key, 0x9ad0e7e3, &res, 0, 0))
    {
        res->Get(0, &m);
        if (m)
        {
            model = m;
            Xf t;
            m->GetXf(&t);
            mpos.x = x;
            mpos.z = z;
            mpos.y = 0.0f;
            t.SetTrans(mpos);
            t.RotY((float)(m17c - m178 * DAT_00a84d2c) + m178);
            m->SetXf(&t);
            m->Attach(m8);
        }
        res->Release();
    }
    if (verts)
    {
        delete[] verts;
    }
    verts = new Vtx5C[16];
    static float sHalf = DAT_00b0a7e0 * 0.5f;
    static float sPts[8] = { -sHalf, -sHalf, sHalf, -sHalf, sHalf, sHalf, -sHalf, sHalf };
    float lo = mac;
    float hi = (float)(lo + 0.1);
    Vtx5C *v = verts;
    PAIR(0, lo, hi)
    PAIR(1, hi, lo)
    PAIR(1, lo, hi)
    PAIR(2, hi, lo)
    PAIR(2, lo, hi)
    PAIR(3, hi, lo)
    PAIR(3, lo, hi)
    PAIR(0, hi, lo)
    Vtx5C *p = verts;
    for (int i = 16; i; i--)
    {
        p->c[3] = 0xff;
        p->c[0] = 0x80;
        p->c[1] = 0x80;
        p->c[2] = 0x80;
        p++;
    }
}
#pragma code_seg()
