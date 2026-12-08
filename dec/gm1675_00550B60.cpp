// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Vehicle_00a9d380_VT {        // vtable 00a9d380, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Vehicle_00a9d3e4_VT {        // vtable 00a9d3e4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00550B60
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))

extern "C" double __cdecl fabs(double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(fabs, sqrt)

extern float g_One_0B60;
struct V3_0B60 {
    float x, y, z;
    __forceinline V3_0B60() {}
    __forceinline V3_0B60(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline V3_0B60& operator=(const V3_0B60& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline V3_0B60 operator-(const V3_0B60& o) const { return V3_0B60(x - o.x, y - o.y, z - o.z); }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline float Length2() const { float fz = z, fy = y, fx = x; float r = (float)sqrt(fx * fx + fy * fy + fz * fz); return r; }
    __forceinline void Normalize() { float l = Length(); float inv = g_One_0B60 / l; x *= inv; y *= inv; z *= inv; }
};
struct PathVec_0B60 { V3_0B60* b; V3_0B60* e; V3_0B60* c; };
extern float g_B2293C_0B60;
extern V3_0B60 g_Invalid_0B60;

static __forceinline bool IsInvalid_0B60(const V3_0B60& v)
{
    return (float)fabs(v.x - g_Invalid_0B60.x) < 0.0001f
        && (float)fabs(v.y - g_Invalid_0B60.y) < 0.0001f
        && (float)fabs(v.z - g_Invalid_0B60.z) < 0.0001f;
}

struct Obj2_0B60 {
    V4 V1
    virtual PathVec_0B60* vf5(int, int, char, V3_0B60*, int*, int);
    V4 V4 V4 V1
    virtual int vf19(V3_0B60*, PathVec_0B60*);
};
struct ObjE_0B60 { V16 V16 V16 V1 virtual Obj2_0B60* vf49(); };
struct Sim2_0B60 { V4 V4 V1 V1 V1 virtual ObjE_0B60* vf11(int, int); };
struct Sim_0B60 {
    V16 V16 V4 V4
    virtual Sim2_0B60* vf40();
    V16 V16 V16 V4 V1 V1
    virtual void vf95(float, float, int*, int*);
};
extern Sim_0B60* g_B43CEC_0B60;
struct Mgr_0B60 { V64 V4 virtual int vf68(void*); };

struct cSC4Vehicle_0B60 {
    V16
    virtual void vf16(V3_0B60*, V3_0B60*);
    V4 V4 V4 V1 V1
    virtual bool vf31(int);
    V64 V16 V4 V4 V1 V1
    virtual bool vf122(V3_0B60*);
    V4 V4 V1
    virtual void vf132(ObjE_0B60*, int, PathVec_0B60*, int);
    V16 V16 V4 V1 V1
    virtual void vf171(ObjE_0B60*, V3_0B60*, char*, int);
    V1 V1
    virtual Mgr_0B60* vf174();
    bool Func();
};

#pragma code_seg(".text$00550B60")
bool cSC4Vehicle_0B60::Func()
{
    V3_0B60* pos = &M(V3_0B60,0x40);
    if (IsInvalid_0B60(*pos))
    {
        return false;
    }
    Sim2_0B60* s2 = g_B43CEC_0B60->vf40();
    Mgr_0B60* mgr = vf174();
    V3_0B60 a;
    a.x = g_B2293C_0B60;
    a.y = g_B2293C_0B60;
    a.z = g_B2293C_0B60;
    V3_0B60 b;
    b.x = g_B2293C_0B60;
    b.y = g_B2293C_0B60;
    b.z = g_B2293C_0B60;
    int cx, cz;
    g_B43CEC_0B60->vf95(pos->x, M(float,0x48), &cx, &cz);
    ObjE_0B60* e = s2->vf11(cx, cz);
    if (!e)
    {
        return false;
    }
    Obj2_0B60* o2 = e->vf49();
    if (!o2)
    {
        return false;
    }
    int id = mgr->vf68(this);
    V3_0B60* v = &M(V3_0B60,0xa4);
    char flags = (char)0xff;
    if (vf122(v))
    {
        v->Normalize();
        vf171(e, v, &flags, 1);
    }
    else
    {
        if (!vf31(0x4000) && M(int,0x98) && v->Length2() > 1e-05f)
        {
            v->Normalize();
            vf171(e, v, &flags, 1);
        }
    }
    int outp;
    PathVec_0B60* path = o2->vf5(id, 0xff, flags, pos, &outp, 0);
    if (!path)
    {
        return false;
    }
    vf132(e, outp, path, 1);
    a = *pos;
    int k = o2->vf19(&a, path);
    M(int,0x1fc) = k;
    if (k < 0)
    {
        M(int,0x1fc) = 0;
    }
    unsigned n = path->e - path->b;
    if (n > 1)
    {
        b = path->b[1] - path->b[0];
        if (b.Length() < 1e-05f)
        {
            b = path->e[-1] - path->b[0];
            if (b.Length() < 1e-05f)
            {
                b = M(V3_0B60,0x58);
            }
        }
        b.Normalize();
    }
    else
    {
        b = M(V3_0B60,0x58);
    }
    vf16(&a, &b);
    return true;
}
#pragma code_seg()





