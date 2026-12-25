#include <vector>
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
extern const float DAT_00b0a210;   // radians to turns
// codegen-only: every __forceinline in this file was tested plain, alone; without it cl leaves a call.
struct Vec3
{
    float x, y, z;
    Vec3() {}
    Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec2
{
    float x, y;
    Vec2() {}
    Vec2(float px, float py) : x(px), y(py) {}
    Vec2(const Vec2 &o) : x(o.x), y(o.y) {}
    Vec2 &operator=(const Vec2 &o) { x = o.x; y = o.y; return *this; }
};
struct Matrix3
{
    float m[3][3];
    Matrix3() {}
    Matrix3(const Vec3 &r0, const Vec3 &r1, const Vec3 &r2)
    {
        m[0][0] = r0.x; m[0][1] = r0.y; m[0][2] = r0.z;
        m[1][0] = r1.x; m[1][1] = r1.y; m[1][2] = r1.z;
        m[2][0] = r2.x; m[2][1] = r2.y; m[2][2] = r2.z;
    }
    Matrix3(const Matrix3 &o)
    {
        m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
    }
    Matrix3 &operator=(const Matrix3 &o)
    {
        m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
        m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
        m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
        return *this;
    }
    Vec3 Row(int i) const { return Vec3(m[i][0], m[i][1], m[i][2]); }
    Vec3 Column(int i) const { return Vec3(m[0][i], m[1][i], m[2][i]); }
};
inline Vec3 operator+(const Vec3 &a, const Vec3 &b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3 operator*(const Vec3 &a, float s) { return Vec3(a.x * s, a.y * s, a.z * s); }
// The three products of each component are added in the order of the binary, here and in the matrix product.
inline Vec3 operator*(const Matrix3 &r, const Vec3 &v)
{
    Vec3 result;
    result.x = r.m[0][1] * v.y;
    result.x += r.m[0][0] * v.x;
    result.x += r.m[0][2] * v.z;
    result.y = r.m[1][1] * v.y;
    result.y += r.m[1][0] * v.x;
    result.y += r.m[1][2] * v.z;
    result.z = r.m[2][1] * v.y;
    result.z += r.m[2][0] * v.x;
    result.z += r.m[2][2] * v.z;
    return result;
}
inline Vec3 operator*(const Vec3 &v, const Matrix3 &b)
{
    Vec3 result;
    result.x = v.x * b.m[0][0];
    result.x += v.z * b.m[2][0];
    result.x += v.y * b.m[1][0];
    result.y = v.y * b.m[1][1];
    result.y += v.z * b.m[2][1];
    result.y += v.x * b.m[0][1];
    result.z = v.x * b.m[0][2];
    result.z += v.y * b.m[1][2];
    result.z += v.z * b.m[2][2];
    return result;
}
__forceinline Matrix3 operator*(const Matrix3 &a, const Matrix3 &b) { return Matrix3(a.Row(0) * b, a.Row(1) * b, a.Row(2) * b); }
struct cS3DTransform
{
    unsigned char serial;   // +0x0, change counter, not copied
    unsigned char valid;             // +0x1
    Matrix3 rotation;       // +0x4
    Vec3 position;          // +0x28
    float scale;            // +0x34
    cS3DTransform() {}
    __forceinline cS3DTransform(const cS3DTransform &o) : serial(0), rotation(o.rotation), position(o.position), scale(o.scale) { valid = o.valid; }
    __forceinline cS3DTransform &operator=(const cS3DTransform &o)
    {
        ++serial;
        rotation = o.rotation;
        position = o.position;
        scale = o.scale;
        valid = o.valid;
        return *this;
    }
    __forceinline Vec3 Apply(const Vec3 &p) const { return position + (rotation * p) * scale; }
    // the other transform is applied first
    __forceinline cS3DTransform &operator*=(const cS3DTransform &local)
    {
        if (local.valid)
        {
            if (valid)
            {
                position = Apply(local.position);
                rotation = rotation * local.rotation;
                scale *= local.scale;
                valid |= local.valid;
                ++serial;
            }
            else
            {
                *this = local;
            }
        }
        return *this;
    }
};
inline int RoundDown(float value)
{
    float biased = (value - 0.5f) + 12582912.0f;
    int index = *reinterpret_cast<int *>(&biased) - 0x4b400000;
    if (value == (float)(index + 1))
    {
        index = index + 1;
    }
    return index;
}
__forceinline float SampleCurve(const std::vector<float> &curve, float t)
{
    unsigned int last = curve.size() - 1;
    if (last == 0)
    {
        return curve[0];
    }
    float position = (float)last * t;
    int index = RoundDown(position);
    float fraction = position - (float)(unsigned int)index;
    if (fraction > 0.0f)
    {
        return (curve[index + 1] - curve[index]) * fraction + curve[index];
    }
    return curve[index];
}
struct DecalInfo
{
    float x, z;
    float scale;
    float rotation;
    float field_0x10, field_0x14, field_0x18;
    int field_0x1c, field_0x20;
};
class cDecalManager   // TODO(layout): slot names
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void SetDecalInfo(int id, const DecalInfo &info);   // +0x34
    virtual void GetDecalInfo(int id, DecalInfo &info);         // +0x38
};
struct DecalDescription
{
    unsigned int flags;                  // +0x0
    char pad_0x4[0xc];
    std::vector<float> rotationCurve;    // +0x10
    std::vector<float> scaleCurve;       // +0x1c
    bool TracksTransform() const { return (flags >> 6) & 1; }
};
__forceinline cS3DTransform operator*(const cS3DTransform &parent, const cS3DTransform &local)
{
    cS3DTransform result(parent);
    result *= local;
    return result;
}
class cSC4DecalEffect
{
public:
    virtual void Start(int transition);
    virtual void Stop(int transition);
    virtual bool IsStarted();
    virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);
    char pad_0x4[8];
    DecalDescription description;   // +0xc
    char pad_0x34[0x3c];
    int decal;                      // +0x70
    char pad_0x74[0x70];
    Vec2 position;                  // +0xe4, ground position (world x, z)
    float scale;                    // +0xec
    float rotation;                 // +0xf0
    float field_0xf4;
    float scaleFactor;              // +0xf8
    float rotationFactor;           // +0xfc
    char pad_0x100[0xc];
    float field_0x10c;
    bool screenSpace;               // +0x110
    char pad_0x111[0xf];
    cDecalManager *decalManager;    // +0x120
};
#pragma code_seg(".text$00582600")
void cSC4DecalEffect::SetTransforms(const cS3DTransform &local, const cS3DTransform &parent)
{
    if (!screenSpace)
    {
        cS3DTransform world(parent * local);
        position = Vec2(world.position.x, world.position.z);
        scale = world.scale * scaleFactor;
        Vec3 side = world.rotation.Column(0);   // as in the matched RotateY of 004C2660
        rotation = (float)atan2(-side.z, side.x) * DAT_00b0a210;
        if (description.TracksTransform() && decal != -1)
        {
            DecalInfo info;
            info.x = 0.0f;
            info.z = 0.0f;
            decalManager->GetDecalInfo(decal, info);
            info.x = position.x;
            info.z = position.y;
            info.scale = field_0x10c * scale * SampleCurve(description.scaleCurve, 0.0f);
            info.rotation = SampleCurve(description.rotationCurve, 0.0f) * rotationFactor + rotation;
            decalManager->SetDecalInfo(decal, info);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00582600
