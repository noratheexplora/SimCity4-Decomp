#include <stddef.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// cSC4ParticlesEffect: put a new particle on the terrain, or reject it (member names inferred from the use).
extern const float gOne;                    // 0xB0A664 (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	cS3DVector3 &operator/=(float s) { return *this *= gOne / s; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
};
// the last two products are added first, as in 004FE850
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v) { return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v)); }
// row vector times matrix: the inverse of a rotation
inline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &a)
{
	return cS3DVector3(v.x * a.rows[0].x + (v.y * a.rows[1].x + v.z * a.rows[2].x),
	                   v.x * a.rows[0].y + (v.y * a.rows[1].y + v.z * a.rows[2].y),
	                   v.x * a.rows[0].z + (v.y * a.rows[1].z + v.z * a.rows[2].z));
}
struct cS3DTransform
{
	unsigned char changeCount;              // +0x00
	unsigned char flags;                    // +0x01
	cS3DMatrix3 rotation;                   // +0x04
	cS3DVector3 position;                   // +0x28
	float scale;                            // +0x34
	// codegen-only: __forceinline on both members (tested plain, each alone: cl leaves a call)
	__forceinline void TransformPoint(const cS3DVector3 &v, cS3DVector3 &result) const
	{
		result = rotation * v;
		result *= scale;
		result += position;
	}
	__forceinline void InverseTransformPoint(cS3DVector3 &v) const { v -= position; v /= scale; v = v * rotation; }   // as in 005B8DC0
};
// Bit set. The one-word array is inferred: the original shifts the word and tests bit 0,
// and it keeps the masked copy in memory, which a plain uint32_t member does not give.
struct cParticleFlags
{
	uint32_t words[1];
	bool Test(int bit) const { return (words[bit >> 5] >> (bit & 31)) & 1; }
	cParticleFlags operator&(const cParticleFlags &o) const
	{
		cParticleFlags result = *this;
		result.words[0] &= o.words[0];
		return result;
	}
	bool Any() const { return words[0] != 0; }
};
struct sParticleDescription
{
	cParticleFlags flags;     // +0x00
	char pad_0x04[0x154];     // TODO(layout): only the members used here are named
	float minAltitude;        // +0x158
	float maxAltitude;        // +0x15c
};
struct sParticle
{
	bool alive;               // +0x00
	char pad_0x01[0xb];
	cS3DVector3 position;     // +0x0c
};
struct cISTETerrain { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual float GetAltitude(float x, float z); };           // +0x34
struct cISC4ZoneManager { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual uint8_t GetZoneType(int cellX, int cellZ); };  // +0x40
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual cISC4ZoneManager *GetZoneManager();                                      // +0x130
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual bool PositionToCell(float x, float z, int &cellX, int &cellZ);           // +0x17c
};
class cRZRandom { public: double RandomDoubleRangeUniform(double low, double high); };   // 0x913761
extern cISC4City *gCity;                    // 0xB43CEC
extern cParticleFlags gZoneTestFlags;       // 0xB22E1C
extern cRZRandom gParticleRandom;           // 0xB22DF8
class cSC4ParticlesEffect
{
public:
	char pad_0x00[0x24];                    // TODO(layout): only the members used here are named
	sParticleDescription *description;      // +0x24
	char pad_0x28[0x9c];
	cS3DTransform transform;                // +0xc4
	char pad_0xfc[0xf4];
	cISTETerrain *terrain;                  // +0x1f0
	float citySizeX;                        // +0x1f4
	float citySizeZ;                        // +0x1f8
	float baseAltitude;                     // +0x1fc
	cS3DVector3 emitBoxMin;                 // +0x200
	cS3DVector3 emitBoxMax;                 // +0x20c
	__forceinline bool AcceptsPosition(const cS3DVector3 &position, float &altitude) const
	{
		if (!(position.x >= 0.0f && position.z >= 0.0f && position.x < citySizeX && position.z < citySizeZ))
			return false;
		altitude = terrain->GetAltitude(position.x, position.z);
		if (description->flags.Test(16))
		{
			float height = altitude - baseAltitude;
			if (height < description->minAltitude || height > description->maxAltitude)
				return false;
		}
		if ((description->flags & gZoneTestFlags).Any())
		{
			int cellX, cellZ;
			cISC4City *city = gCity;
			city->PositionToCell(position.x, position.z, cellX, cellZ);
			int zoneType = city->GetZoneManager()->GetZoneType(cellX, cellZ);
			bool wrongZone;
			if (description->flags.Test(17))
				wrongZone = (zoneType & 0xf) == 0;
			else
				wrongZone = zoneType != 0x80;
			if (wrongZone)
				return false;
		}
		return true;
	}
	bool PlaceParticle(sParticle *particle);
};
#pragma code_seg(".text$005B71E0")
bool cSC4ParticlesEffect::PlaceParticle(sParticle *particle)
{
	cS3DVector3 localPosition(particle->position);
	cS3DVector3 position;
	transform.TransformPoint(localPosition, position);
	float altitude;
	if (!AcceptsPosition(position, altitude))
	{
		particle->alive = false;
		return false;
	}
	if (description->flags.Test(14))
	{
		position.y = altitude;
		if (description->flags.Test(15) && altitude < baseAltitude)
			position.y = baseAltitude;
	}
	else if (description->flags.Test(15))
		position.y = baseAltitude;
	else
		return true;
	position.y += gParticleRandom.RandomDoubleRangeUniform(emitBoxMin.y, emitBoxMax.y);
	transform.InverseTransformPoint(position);
	particle->position = position;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B71E0
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005B71E0
