// Splits a quad of a mesh into divisions x divisions pieces and adds each as a particle with its own triangle, all in
// world space. Member names are taken from what this function does with them; classes as in 0x005A9820.
// codegen-only: the four __forceinline marks, the original expands all of them; tested here one at a time, the plain forms
// stay calls (matrix copy 0.546, transform copy 0.667, TransformVector 0.666, TransformPoint 0.517).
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
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0].x * v.x + a.rows[0].y * v.y + a.rows[0].z * v.z,
	                   a.rows[1].x * v.x + a.rows[1].y * v.y + a.rows[1].z * v.z,
	                   a.rows[2].x * v.x + a.rows[2].y * v.y + a.rows[2].z * v.z);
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
	cS3DVector2 &operator+=(const cS3DVector2 &o) { x += o.x; y += o.y; return *this; }
	cS3DVector2 operator-(const cS3DVector2 &o) const { return cS3DVector2(x - o.x, y - o.y); }
};

inline cS3DVector2 operator*(const cS3DVector2 &v, float factor) { return cS3DVector2(v.x * factor, v.y * factor); }

struct cSC4EffectsParticle
{
	unsigned char pad_0x00[0x18];
	unsigned char field_0x18;
	unsigned char pad_0x19[0x44 - 0x19];
	int triangle;                                               // +0x44, index into mTriangles
};

struct tTriangle                                                // 0x3c bytes
{
	tTriangle() {}                                              // 0x5A6340, expanded here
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
	void AddQuad(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, unsigned int divisions, unsigned char flag);

private:
	std::vector<tTriangle> mTriangles;                          // +0x220
};

#pragma code_seg(".text$005A9150")
void cSC4TriangleParticlesEffect::AddQuad(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, unsigned int divisions, unsigned char flag)
{
	cS3DTransform transform(mTransform);
	float step = 1.0 / divisions;
	cS3DVector3 rowEdge((vertices[1] - vertices[2]) * step);
	cS3DVector3 columnEdge((vertices[3] - vertices[2]) * step);
	cS3DVector3 center((vertices[0] - vertices[2]) * step * 0.5f);
	transform.TransformVector(rowEdge);
	transform.TransformVector(columnEdge);
	transform.TransformVector(center);
	cS3DVector3 origin(vertices[2]);
	transform.TransformPoint(origin);
	cS3DVector2 rowTexEdge((texCoords[1] - texCoords[2]) * step);
	cS3DVector2 columnTexEdge((texCoords[3] - texCoords[2]) * step);

	int index = mTriangles.size();
	for (unsigned int row = 0; row < divisions; ++row)
	{
		cS3DVector3 position(rowEdge * row + origin);
		cS3DVector2 texCoord(rowTexEdge * row + texCoords[2]);
		for (unsigned int column = 0; column < divisions; ++column)
		{
			tTriangle triangle;
			triangle.corners[0] = -center;
			triangle.corners[1] = columnEdge;
			triangle.corners[2] = rowEdge;
			triangle.texCoords[0] = texCoord;
			triangle.texCoords[1] = texCoord + columnTexEdge;
			triangle.texCoords[2] = texCoord + rowTexEdge;
			mTriangles.push_back(triangle);
			cSC4EffectsParticle *particle = CreateParticle(position + center);
			particle->field_0x18 = flag;
			particle->triangle = index;
			InitParticle(particle);
			++index;
			position += columnEdge;
			texCoord += columnTexEdge;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
