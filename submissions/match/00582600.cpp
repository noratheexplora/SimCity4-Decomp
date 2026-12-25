// cSC4DecalEffect::SetTransforms: places the ground decal of an effect after its transform changed.
// The transform classes are those of the matched 0x005AE6E0 (submissions/match/005AE6E0.cpp).
// codegen-only: the __forceinline marks; each was tested as plain inline, cl then leaves a call.
#include <vector>
#include <math.h>
#pragma intrinsic(atan2)

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern float DAT_00b22d4c;                                     // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d4c), y(DAT_00b22d4c), z(DAT_00b22d4c) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { cS3DVector3 r(v); r *= factor; return r; }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	cS3DVector3 GetColumn(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}
inline cS3DVector3 RowTimesMatrix(const cS3DVector3 &row, const cS3DMatrix3 &b)
{
	return cS3DVector3(row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0], row.x * b.rows[0][1] + row.y * b.rows[1][1] + row.z * b.rows[2][1], row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(RowTimesMatrix(a.rows[0], b), RowTimesMatrix(a.rows[1], b), RowTimesMatrix(a.rows[2], b));
}


struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform(const cS3DTransform &o) : changeCount(0), rotation(o.rotation), position(o.position), scale(o.scale) { flags = o.flags; }
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	__forceinline void Multiply(const cS3DTransform &o)
	{
		if (flags)
		{
			position = rotation * o.position * scale + position;
			rotation = rotation * o.rotation;
			flags |= o.flags;
			scale *= o.scale;
			++changeCount;
		}
		else
			*this = o;
	}
};

extern const float DAT_00b0a210;   // radians to turns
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
struct Vec2
{
	float x, y;
	Vec2(float px, float py) : x(px), y(py) {}
	Vec2(const Vec2 &o) : x(o.x), y(o.y) {}
	Vec2 &operator=(const Vec2 &o) { x = o.x; y = o.y; return *this; }
};
__forceinline cS3DTransform operator*(const cS3DTransform &parent, const cS3DTransform &local)
{
	cS3DTransform result(parent);
	if (local.flags)
		result.Multiply(local);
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
        cS3DVector3 side = world.rotation.GetColumn(0);   // as in the matched RotateY of 004C2660
        rotation = (float)atan2(-side.z, side.x) * DAT_00b0a210;
        if (description.TracksTransform() && decal != -1)
        {
            DecalInfo info;
            info.x = 0.0f;
            info.z = 0.0f;
            decalManager->GetDecalInfo(decal, info);
            info.x = position.x;
            info.z = position.y;
            info.scale = SampleCurve(description.scaleCurve, 0.0f) * (field_0x10c * scale);
            info.rotation = SampleCurve(description.rotationCurve, 0.0f) * rotationFactor + rotation;
            decalManager->SetDecalInfo(decal, info);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
