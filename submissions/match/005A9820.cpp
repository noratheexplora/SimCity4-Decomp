// Adds one triangle of a mesh as a particle: the particle sits at the triangle's centre and the corners are kept
// relative to it, all in world space. Member names are taken from what this function does with them.
// codegen-only: the four marks; the original expands the transform code everywhere, plain forms stay calls
// (tested in 0x005A9150, which uses the same transform class).
#include <vector>

extern float DAT_00b22d40;                                     // fill value of an unset vector component (see 0x5A6340)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d40), y(DAT_00b22d40), z(DAT_00b22d40) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o[0]; y += o[1]; z += o[2]; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

// divides by loading 1.0f from .data, it is never folded
extern float DAT_00b0a57c;
inline cS3DVector3 operator/(const cS3DVector3 &v, float divisor) { float inverse = DAT_00b0a57c / divisor; return v * inverse; }

inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform(const cS3DTransform &o)
		: changeCount(0), rotation(o.rotation), position(o.position), scale(o.scale)
	{
		flags = o.flags;
	}
	__forceinline void TransformVector(cS3DVector3 &v) const { v = rotation * v; v *= scale; }
	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};

struct cS3DVector2
{
	float x, y;

	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
	cS3DVector2 operator+(const cS3DVector2 &o) const { return cS3DVector2(x + o.x, y + o.y); }
	cS3DVector2 operator-(const cS3DVector2 &o) const { return cS3DVector2(x - o.x, y - o.y); }
};

struct cSC4EffectsParticle
{
	unsigned char pad_0x00[0x18];
	unsigned char field_0x18;
	unsigned char pad_0x19[0x44 - 0x19];
	int triangle;                                               // +0x44, index into mTriangles
};

struct tTriangle                                                // 0x3c bytes
{
	tTriangle();                                                // 0x5A6340
	tTriangle(const tTriangle &o);                              // 0x5A6220

	cS3DVector3 corners[3];                                     // seen from the particle's position
	cS3DVector2 texCoords[3];                                   // +0x24
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
};
class cIParticleHandler
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual void InitParticle(cSC4EffectsParticle *particle);   // +0x2c
};

class cSC4ParticlesEffect : public cISC4VisualEffect, public cIParticleHandler
{
public:
	cSC4EffectsParticle *CreateParticle(const cS3DVector3 &position);   // 0x5A8930

protected:
	unsigned char pad_0x008[0x8c - 8];
	cS3DTransform mTransform;                                   // +0x8c
	unsigned char pad_0x0c4[0x220 - 0xc4];
};

class cSC4TriangleParticlesEffect : public cSC4ParticlesEffect
{
public:
	void AddTriangle(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, const int *indices, unsigned char flag);

private:
	std::vector<tTriangle> mTriangles;                          // +0x220
};

#pragma code_seg(".text$005A9820")
void cSC4TriangleParticlesEffect::AddTriangle(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, const int *indices, unsigned char flag)
{
	// all three are read before the transform is copied and stay in registers
	int index0 = indices[0], index1 = indices[1], index2 = indices[2];
	cS3DTransform transform(mTransform);
	cS3DVector3 edge0(vertices[index0] - vertices[index1]);
	cS3DVector3 edge2(vertices[index2] - vertices[index1]);
	cS3DVector3 center((edge2 + edge0) / 3.0f);
	transform.TransformVector(edge0);
	transform.TransformVector(edge2);
	transform.TransformVector(center);
	cS3DVector3 origin(vertices[index1]);
	transform.TransformPoint(origin);

	cS3DVector2 texEdge0(texCoords[index0] - texCoords[index1]);
	cS3DVector2 texEdge2(texCoords[index2] - texCoords[index1]);
	cS3DVector2 texOrigin(texCoords[index1]);

	int index = mTriangles.size();
	tTriangle triangle;
	triangle.corners[0] = -center;
	triangle.corners[1] = edge2;
	triangle.corners[2] = edge0;
	triangle.texCoords[0] = texOrigin;
	triangle.texCoords[1] = texOrigin + texEdge2;
	triangle.texCoords[2] = texOrigin + texEdge0;
	mTriangles.push_back(triangle);

	cSC4EffectsParticle *particle = CreateParticle(origin + center);
	particle->field_0x18 = flag;
	particle->triangle = index;
	InitParticle(particle);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
