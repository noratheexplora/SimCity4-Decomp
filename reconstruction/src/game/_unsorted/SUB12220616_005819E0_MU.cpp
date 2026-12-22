//@@block 005819E0
template <class T> struct W_prmw_005819E0 { T v; W_prmw_005819E0() {} W_prmw_005819E0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005819E0 &operator=(T x) { v = x; return *this; } };
struct Vec3_005819E0
{
    float x, y, z;
    Vec3_005819E0() {}
    Vec3_005819E0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3_005819E0(const Vec3_005819E0 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_005819E0 &operator=(const Vec3_005819E0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline Vec3_005819E0 operator+(const Vec3_005819E0 &a, const Vec3_005819E0 &b) { return Vec3_005819E0(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec3_005819E0 operator*(const Vec3_005819E0 &a, float s) { return Vec3_005819E0(a.x * s, a.y * s, a.z * s); }
struct Matrix3_005819E0
{
    float m[3][3];
    Matrix3_005819E0() {}
    Matrix3_005819E0(const Matrix3_005819E0 &o)
    {
        m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
    }
};
__forceinline Vec3_005819E0 operator*(const Matrix3_005819E0 &r, const Vec3_005819E0 &v)
{
    return Vec3_005819E0(r.m[0][1] * v.y + (r.m[0][2] * v.z + r.m[0][0] * v.x),
                r.m[1][1] * v.y + (r.m[1][2] * v.z + r.m[1][0] * v.x),
                r.m[2][1] * v.y + (r.m[2][2] * v.z + r.m[2][0] * v.x));
}
struct cS3DTransform_005819E0
{
    unsigned char serial;   // +0x0, change counter, not copied
    W_prmw_005819E0<bool> valid;             // +0x1
    Matrix3_005819E0 rotation;       // +0x4
    Vec3_005819E0 position;          // +0x28
    float scale;            // +0x34
    __forceinline cS3DTransform_005819E0(const cS3DTransform_005819E0 &o) : rotation(o.rotation), position(o.position), scale(o.scale) { valid = o.valid; }
    __forceinline Vec3_005819E0 Apply(const Vec3_005819E0 &p) const { return position + (rotation * p) * scale; }
};
class cSC4CameraEffect_005819E0
{
public:
    virtual void Start();
    virtual void Stop_005819E0();
    virtual bool IsStarted_005819E0();
    virtual void SetTransforms(const cS3DTransform_005819E0 &local, const cS3DTransform_005819E0 &parent);
    char pad_0x4[0x10];   // TODO(layout): secondary vptrs at +4 and +8
    Vec3_005819E0 position;   // +0x14
};
#pragma code_seg(".text$005819E0")
void cSC4CameraEffect_005819E0::SetTransforms(const cS3DTransform_005819E0 &local, const cS3DTransform_005819E0 &parent)
{
    cS3DTransform_005819E0 world_005819E0(parent);
    if (local.valid)
    {
        if (world_005819E0.valid)
        {
            world_005819E0.position = world_005819E0.Apply(local.position);
        }
        else
        {
            world_005819E0.position = local.position;
        }
    }
    position = world_005819E0.position;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
