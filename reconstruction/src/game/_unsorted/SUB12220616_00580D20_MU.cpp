//@@block 00580D20
template <class T> struct W_prmw_00580D20 { T v; W_prmw_00580D20() {} W_prmw_00580D20(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00580D20 &operator=(T x) { v = x; return *this; } };
struct Vec3_00580D20
{
    float x, y, z;
    Vec3_00580D20() {}
    Vec3_00580D20(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3_00580D20(const Vec3_00580D20 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_00580D20 &operator=(const Vec3_00580D20 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline Vec3_00580D20 operator+(const Vec3_00580D20 &a, const Vec3_00580D20 &b) { return Vec3_00580D20(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec3_00580D20 operator*(const Vec3_00580D20 &a, float s) { return Vec3_00580D20(a.x * s, a.y * s, a.z * s); }
struct Matrix3_00580D20
{
    float m[3][3];
    Matrix3_00580D20() {}
    Matrix3_00580D20(const Matrix3_00580D20 &o)
    {
        m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
    }
};
__forceinline Vec3_00580D20 operator*(const Matrix3_00580D20 &r, const Vec3_00580D20 &v)
{
    return Vec3_00580D20(r.m[0][1] * v.y + (r.m[0][2] * v.z + r.m[0][0] * v.x),
                r.m[1][1] * v.y + (r.m[1][2] * v.z + r.m[1][0] * v.x),
                r.m[2][1] * v.y + (r.m[2][2] * v.z + r.m[2][0] * v.x));
}
struct cS3DTransform_00580D20
{
    unsigned char serial;   // +0x0, change counter, not copied
    W_prmw_00580D20<bool> valid;             // +0x1
    Matrix3_00580D20 rotation;       // +0x4
    Vec3_00580D20 position;          // +0x28
    float scale;            // +0x34
    __forceinline cS3DTransform_00580D20(const cS3DTransform_00580D20 &o) : rotation(o.rotation), position(o.position), scale(o.scale) { valid = o.valid; }
    __forceinline Vec3_00580D20 Apply(const Vec3_00580D20 &p) const { return position + (rotation * p) * scale; }
};
class cPlaced_00580D20_00580D20   // TODO(layout): only the slot used here is known
{
public:
    virtual void vfn_0x00_00580D20();
    virtual void vfn_0x04_00580D20();
    virtual void vfn_0x08_00580D20();
    virtual void vfn_0x0c_00580D20();
    virtual void vfn_0x10_00580D20();
    virtual void vfn_0x14_00580D20();
    virtual void vfn_0x18_00580D20();
    virtual void vfn_0x1c_00580D20();
    virtual void vfn_0x20_00580D20();
    virtual void SetPosition(const Vec3_00580D20 &position);   // +0x24
};
class cOwner_00580D20_00580D20
{
public:
    virtual void vfn_0x00_00580D20();
    virtual void vfn_0x04_00580D20();
    virtual void vfn_0x08_00580D20();
    virtual void vfn_0x0c_00580D20();
    virtual void vfn_0x10_00580D20();
    virtual void vfn_0x14_00580D20();
    virtual void vfn_0x18_00580D20();
    virtual void vfn_0x1c_00580D20();
    virtual void vfn_0x20_00580D20();
    virtual void vfn_0x24_00580D20();
    virtual void vfn_0x28_00580D20();
    virtual void vfn_0x2c_00580D20();
    virtual void vfn_0x30_00580D20();
    virtual void vfn_0x34_00580D20();
    virtual void vfn_0x38_00580D20();
    virtual void vfn_0x3c(cPlaced_00580D20_00580D20 *placed);   // +0x3c
};
class cApp_00580D20_00580D20
{
public:
    virtual void vfn_0x00_00580D20();
    virtual void vfn_0x04_00580D20();
    virtual void vfn_0x08_00580D20();
    virtual void vfn_0x0c_00580D20();
    virtual void vfn_0x10_00580D20();
    virtual void vfn_0x14_00580D20();
    virtual void vfn_0x18_00580D20();
    virtual void vfn_0x1c_00580D20();
    virtual void vfn_0x20_00580D20();
    virtual void vfn_0x24_00580D20();
    virtual void vfn_0x28_00580D20();
    virtual void vfn_0x2c_00580D20();
    virtual void vfn_0x30_00580D20();
    virtual void vfn_0x34_00580D20();
    virtual void vfn_0x38_00580D20();
    virtual void vfn_0x3c();
    virtual void vfn_0x40_00580D20();
    virtual void vfn_0x44_00580D20();
    virtual void vfn_0x48_00580D20();
    virtual void vfn_0x4c_00580D20();
    virtual void vfn_0x50_00580D20();
    virtual void vfn_0x54_00580D20();
    virtual void vfn_0x58_00580D20();
    virtual void vfn_0x5c_00580D20();
    virtual void vfn_0x60_00580D20();
    virtual void vfn_0x64_00580D20();
    virtual void vfn_0x68_00580D20();
    virtual void vfn_0x6c_00580D20();
    virtual void vfn_0x70_00580D20();
    virtual void vfn_0x74_00580D20();
    virtual void vfn_0x78_00580D20();
    virtual void vfn_0x7c_00580D20();
    virtual void vfn_0x80_00580D20();
    virtual void vfn_0x84_00580D20();
    virtual void vfn_0x88_00580D20();
    virtual void vfn_0x8c_00580D20();
    virtual void vfn_0x90_00580D20();
    virtual void vfn_0x94_00580D20();
    virtual void vfn_0x98_00580D20();
    virtual void vfn_0x9c_00580D20();
    virtual void vfn_0xa0_00580D20();
    virtual void vfn_0xa4_00580D20();
    virtual void vfn_0xa8_00580D20();
    virtual void vfn_0xac_00580D20();
    virtual void vfn_0xb0_00580D20();
    virtual void vfn_0xb4_00580D20();
    virtual void vfn_0xb8_00580D20();
    virtual cOwner_00580D20_00580D20 *vfn_0xbc();   // +0xbc
};
extern cApp_00580D20_00580D20 *DAT_00b43cec_00580D20;
class cEffect_00A9EC1C_00580D20
{
public:
    virtual void Start();
    virtual void Stop_00580D20();
    virtual bool IsStarted_00580D20();
    virtual void SetTransforms(const cS3DTransform_00580D20 &local, const cS3DTransform_00580D20 &parent);
    char pad_0x4[0xc];    // TODO(layout): secondary vptr at +4
    Vec3_00580D20 position;            // +0x10
    char pad_0x1c[8];
    cPlaced_00580D20_00580D20 *placed;   // +0x24
};
#pragma code_seg(".text$00580D20")
void cEffect_00A9EC1C_00580D20::SetTransforms(const cS3DTransform_00580D20 &local, const cS3DTransform_00580D20 &parent)
{
    cS3DTransform_00580D20 world_00580D20(parent);
    if (local.valid)
    {
        if (world_00580D20.valid)
        {
            world_00580D20.position = world_00580D20.Apply(local.position);
        }
        else
        {
            world_00580D20.position = local.position;
        }
    }
    position = world_00580D20.position;
    if (placed)
    {
        placed->SetPosition(position);
        DAT_00b43cec_00580D20->vfn_0xbc()->vfn_0x3c(placed);
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
