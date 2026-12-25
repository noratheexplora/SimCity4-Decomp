// cSC4GeometrySourcedParticlesEffect::RenderBufferedParticles (vtable 0x00AA0B88, slot 18): draws the triangles of the source geometry
// as particles through the vertex buffer at +0x1ec, in batches of its size. Member names are taken from what this function does with
// them; counterpart of RenderActiveParticles, 0x005A6990.
// codegen-only: the __forceinline marks; as plain inline functions these stay calls here, the binary expands them all.
// Because of the __try block cl keeps a stack copy of every value an inline function returns or takes: the reads through the
// const operator[] below are the ones that have such a copy in the binary, the plain member reads have none.
#include <list>
#include <vector>
#include <algorithm>
#include <math.h>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos)

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

extern float DAT_00b0a57c;                                     // 1.0f, the w of a vector made from three components
extern float DAT_00b22d40;                                     // fill value of an unset vector component (see 0x5A6340)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d40), y(DAT_00b22d40), z(DAT_00b22d40) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float operator[](int i) const { return (&x)[i]; }
};
__forceinline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline cS3DVector3 operator*(float factor, const cS3DVector3 &v) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;
	float rotation[3][3];                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34
};

struct cS3DVector4
{
	float x, y, z, w;

	__forceinline cS3DVector4() : x(DAT_00b22d40), y(DAT_00b22d40), z(DAT_00b22d40), w(DAT_00b22d40) {}
	__forceinline cS3DVector4 &operator=(const cS3DVector3 &v) { x = v[0]; y = v[1]; z = v[2]; w = DAT_00b0a57c; return *this; }
	float operator[](int i) const { return (&x)[i]; }
};

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }

struct cS3DBox3
{
	cS3DVector3 min, max;

	bool IsEmpty() const { return min[0] > max[0]; }
	__forceinline void Add(const cS3DVector3 &point)
	{
		if (!IsEmpty())
		{
			max.x = Max(max[0], point[0]);
			min.x = Min(min[0], point[0]);
			max.y = Max(max[1], point[1]);
			min.y = Min(min[1], point[1]);
			max.z = Max(max[2], point[2]);
			min.z = Min(min[2], point[2]);
		}
		else
		{
			max = point;
			min = point;
		}
	}
};

inline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

// value of a curve with evenly spaced points at a position from 0 to 1
__forceinline float EvaluateCurve(const std::vector<float> &curve, float position)
{
	unsigned int last = curve.size() - 1;
	if (last == 0)
		return curve[0];
	position *= last;
	unsigned int index = FloorToInt(position);
	position -= index;
	if (position > 0.0f)
		return curve[index] + (curve[index + 1] - curve[index]) * position;
	return curve[index];
}
// the number of its last point is worked out once for all particles
__forceinline cS3DVector3 EvaluateCurve(const std::vector<cS3DVector3> &curve, unsigned int last, float position)
{
	if (last == 0)
		return curve[0];
	position *= last;
	unsigned int index = FloorToInt(position);
	position -= index;
	if (position > 0.0f)
		return (1.0f - position) * curve[index] + position * curve[index + 1];
	return curve[index];
}

__forceinline uint8_t UnitToByte(float value)
{
	float shifted = value + 49152.0f;
	unsigned int bits = *reinterpret_cast<unsigned int *>(&shifted) - 0x47400000;
	return static_cast<uint8_t>(bits - (bits >> 8));
}

inline float Sin(float angle) { return sin(angle); }
inline float Cos(float angle) { return cos(angle); }

struct tColor
{
	uint8_t blue, green, red, alpha;
};
struct cS3DVector2
{
	float x, y;

	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
};
inline cS3DVector2 operator+(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x + b.x, a.y + b.y); }
inline cS3DVector2 operator-(const cS3DVector2 &a, const cS3DVector2 &b) { return cS3DVector2(a.x - b.x, a.y - b.y); }
struct tParticleVertex                                         // 32 bytes
{
	cS3DVector3 position;
	tColor color;                                               // +0x0c
	cS3DVector2 texCoord;                                       // +0x10
	cS3DVector2 texCoord1;                                      // +0x18, not written here
};

struct cSC4EffectsParticle
{
	bool active;
	float age;                                                  // +0x04
	float lifetime;                                             // +0x08
	cS3DVector3 position;                                       // +0x0c
	uint8_t textureIndex;                                       // +0x18
	uint8_t pad_0x19[0x30 - 0x19];
	float rotation;                                             // +0x30
	uint8_t pad_0x34[0x44 - 0x34];
	int triangle;                                               // +0x44, index into mTriangles
};

struct tTriangle                                                // 0x3c bytes
{
	tTriangle(const tTriangle &o);                              // 0x5A6220

	cS3DVector3 corners[3];                                     // seen from the particle's position
	cS3DVector2 texCoords[3];                                   // +0x24
};

// reference-counted without virtual calls
class cSC4ParticlesDescription
{
public:
	uint32_t AddRef();
	uint32_t Release();                                         // 0x005B1C80

	uint8_t pad_0x000[0x94];
	std::vector<cS3DVector3> colorCurve;                        // +0x94
	std::vector<float> alphaCurve;                              // +0xa0
	std::vector<float> sizeCurve;                               // +0xac
	std::vector<float> aspectCurve;                             // +0xb8
	std::vector<float> rotationCurve;                           // +0xc4
	uint8_t pad_0x0d0[0x104 - 0xd0];
	float twist;                                                // +0x104, angle around the emitter for each unit of height
};

class SC4DrawContext;
class cSC4PrimitivePool                                         // 0x40 bytes
{
public:
	cSC4PrimitivePool(const cSC4PrimitivePool &o);
	void Clear();                                               // 0x005EC4A0
	void AddIndices(int count);                                 // 0x005EC850
	const uint16_t *GetIndices();                               // 0x004ABAD0
	int GetIndexCount();                                        // 0x0080BC00

	uint32_t field_0x00;
	uint32_t field_0x04;
	int mVerticesPerPrimitive;                                  // +0x08
	uint32_t pad_0x0c[13];
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
class cIEffectVertexBuffer                                      // object at +0x1ec, slots named after their use here
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0c) SLOT(10)
	virtual uint32_t GetVertexCapacity(int stream);             // +0x14
	virtual tParticleVertex *Lock(int stream, int vertexCount); // +0x18
	SLOT(1c)
	virtual void Unlock(int stream);                            // +0x20
	SLOT(24)
	virtual void Draw(int stream, int firstVertex, int indexCount, const uint16_t *indices);   // +0x28
	virtual void Reset();                                       // +0x2c, after a failure
};

class cISC4VisualEffect
{
public:
	virtual void vfn_0x00();
};
class cIParticleHandler
{
public:
	virtual void vfn_0x00();
};
class cSC4GeometrySourcedParticlesEffect : public cISC4VisualEffect, public cIParticleHandler
{
public:
	void RenderBufferedParticles(SC4DrawContext *context);

private:
	uint8_t pad_0x008[0x14 - 8];
	std::list<cSC4EffectsParticle *> mActiveParticles;          // +0x14
	int mActiveCount;                                           // +0x18
	uint8_t pad_0x01c[0x24 - 0x1c];
	cRZAutoRefCount<cSC4ParticlesDescription> mDescription;     // +0x24
	uint8_t pad_0x028[0x8c - 0x28];
	cS3DTransform mEmitterTransform;                            // +0x8c
	cS3DTransform mTransform;                                   // +0xc4
	uint8_t pad_0x0fc[0x194 - 0xfc];
	cS3DVector3 mSourcePosition;                                // +0x194
	cS3DBox3 mBounds;                                           // +0x1a0
	uint8_t pad_0x1b8[0x1ec - 0x1b8];
	cRZAutoRefCount<cIEffectVertexBuffer> mVertexBuffer;        // +0x1ec
	uint8_t pad_0x1f0[0x220 - 0x1f0];
	std::vector<tTriangle> mTriangles;                          // +0x220
	uint32_t field_0x22c;
	std::vector<cSC4PrimitivePool> mPrimitivePools;             // +0x230, one for each texture
};

#pragma code_seg(".text$005A77F0")
void cSC4GeometrySourcedParticlesEffect::RenderBufferedParticles(SC4DrawContext *context)
{
	uint32_t remaining = mActiveCount;
	uint32_t capacity = mVertexBuffer->GetVertexCapacity(0) / 4;
	unsigned int lastColor = mDescription->colorCurve.size() - 1;
	mBounds.min = mSourcePosition;
	mBounds.max = mSourcePosition;
	bool isQuad = mPrimitivePools[0].mVerticesPerPrimitive == 4;
	std::list<cSC4EffectsParticle *>::iterator it = mActiveParticles.begin();

	while (remaining > 0)
	{
		// the binary compares int copies of both numbers through their addresses, and as signed values
		uint32_t count = std::min<int>(remaining, capacity);
		remaining -= count;
		mPrimitivePools[0].Clear();
		mPrimitivePools[0].AddIndices(count);
		// worked out before the binary loads mVertexBuffer
		tParticleVertex *vertices = mVertexBuffer->Lock(0, mPrimitivePools[0].mVerticesPerPrimitive * count);
		if (!vertices)
			return;
		__try
		{
			for (uint32_t i = 0; i < count; ++i)
			{
				// the iterator is never moved on: every primitive shows the first particle
				const cSC4EffectsParticle *particle = *it;
				float age = particle->age / particle->lifetime;
				float rotation = EvaluateCurve(mDescription->rotationCurve, age) * particle->rotation;
				float size = EvaluateCurve(mDescription->sizeCurve, age) * 0.02f;
				cS3DVector4 color;
				color = EvaluateCurve(mDescription->colorCurve, lastColor, age);
				color.w = EvaluateCurve(mDescription->alphaCurve, age);

				const tTriangle &triangle = mTriangles[particle->triangle];
				cS3DVector3 position(particle->position + triangle.corners[0]);
				cS3DVector3 right(triangle.corners[1] * size);
				cS3DVector3 up(triangle.corners[2] * size);
				if (mDescription->twist != 0.0)
				{
					cS3DVector3 offset(position - mEmitterTransform.position);
					float cosine = Cos(offset.y * mDescription->twist);
					float sine = Sin(offset.y * mDescription->twist);
					position.x = offset.x * cosine - offset.z * sine + mEmitterTransform.position[0];
					position.z = offset.x * sine + offset.z * cosine + mEmitterTransform.position[2];
				}
				if (rotation != 0.0)
				{
					float sine = sin(rotation * 6.2831855f);
					float cosine = cos(rotation * 6.2831855f);
					cS3DVector3 rotatedUp(up * cosine - right * sine);
					right = right * cosine + up * sine;
					up = rotatedUp;
				}
				mBounds.Add(position);

				tColor vertexColor;
				vertexColor.red = UnitToByte(color[0]);
				vertexColor.green = UnitToByte(color[1]);
				vertexColor.blue = UnitToByte(color[2]);
				vertexColor.alpha = UnitToByte(color[3]);
				vertices->position = position + up;
				vertices->color = vertexColor;
				vertices->texCoord = triangle.texCoords[2];
				++vertices;
				vertices->position = position;
				vertices->color = vertexColor;
				vertices->texCoord = triangle.texCoords[0];
				++vertices;
				vertices->position = position + right;
				vertices->color = vertexColor;
				vertices->texCoord = triangle.texCoords[1];
				++vertices;
				if (isQuad)
				{
					vertices->position = position + right + up;
					vertices->color = vertexColor;
					vertices->texCoord = triangle.texCoords[1] + triangle.texCoords[2] - triangle.texCoords[0];
					++vertices;
				}
			}
			mVertexBuffer->Unlock(0);
			mVertexBuffer->Draw(0, 0, mPrimitivePools[0].GetIndexCount(), mPrimitivePools[0].GetIndices());
		}
		__except (1)
		{
			mVertexBuffer->Unlock(0);
			mVertexBuffer->Reset();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005A77F0
