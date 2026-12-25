#include <math.h>
#include <list>
#include <algorithm>
#pragma intrinsic(sqrt, fabs)

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern float gDefaultCoordinate;     // 0x00B22C34
extern const float kOne;             // 0x00B0A220 (1.0f)
extern const float kMaxTimeStep;     // 0x00A9EEC4 (0.005f)

struct Vec2
{
	float x, z;
	Vec2(float x_, float z_) : x(x_), z(z_) {}
	Vec2(const Vec2 &o) : x(o.x), z(o.z) {}
	Vec2 &operator=(const Vec2 &o) { x = o.x; z = o.z; return *this; }
};
struct Vec3
{
	float x, y, z;
	Vec3() : x(gDefaultCoordinate), y(gDefaultCoordinate), z(gDefaultCoordinate) {}
	Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
	Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
};
inline Vec3 operator-(const Vec3 &a) { return Vec3(-a.x, -a.y, -a.z); }
inline Vec3 operator*(float s, const Vec3 &a) { return Vec3(a.x * s, a.y * s, a.z * s); }
inline float Dot(const Vec3 &a, const Vec3 &b) 
{
	float sum = a.x * b.x;   // the binary adds x, z, then y
	sum += a.z * b.z;
	sum += a.y * b.y;
	return sum;
}
inline Vec3 Cross(const Vec3 &a, const Vec3 &b)
{
	return Vec3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline float Length(const Vec3 &a) { return (float)sqrt(Dot(a, a)); }
inline Vec3 operator/(const Vec3 &a, float s)
{
	float inverse = kOne / s;
	return Vec3(a.x * inverse, a.y * inverse, a.z * inverse);
}
inline Vec3 Normalized(const Vec3 &a) { return a / Length(a); }

struct Matrix3
{
	Vec3 rows[3];
	void SetColumn(int i, const Vec3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, Vec3(1.0f, 0.0f, 0.0f));
		SetColumn(1, Vec3(0.0f, 1.0f, 0.0f));
		SetColumn(2, Vec3(0.0f, 0.0f, 1.0f));
	}
	void SetColumns(const Vec3 &a, const Vec3 &b, const Vec3 &c)
	{
		rows[0].Set(a.x, b.x, c.x);
		rows[1].Set(a.y, b.y, c.y);
		rows[2].Set(a.z, b.z, c.z);
	}
};

class cS3DTransform
{
public:
	uint8_t serial;
	uint8_t flags;           // 1 = translated, 4 = rotated
	Matrix3 rotation;        // +0x04
	Vec3 translation;        // +0x28
	float scale;             // +0x34

	void Reset()
	{
		if (flags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			translation.Set(0.0f, 0.0f, 0.0f);
			flags = 0;
			++serial;
		}
	}
	void SetAxes(const Vec3 &right, const Vec3 &up, const Vec3 &forward)
	{
		rotation.SetColumns(right, up, forward);
		flags |= 4;
		++serial;
	}
	void SetTranslation(const Vec3 &position)
	{
		translation = position;
		flags |= 1;
		++serial;
	}
};

struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual float GetCellSize();                                 // +0x18
	virtual int GetCellCountX();                                 // +0x1c
	virtual int GetCellCountZ();                                 // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);                 // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void GetNormal(float x, float z, Vec3 &normal);      // +0x6c
};
extern cISTETerrain *gTerrain;       // 0x00B43CF8

struct cRigidBody2D
{
	Vec2 position;
	Vec2 velocity;
	float height;            // +0x10
	float verticalVelocity;  // +0x14
	char pad_0x18[0x10];
	float halfHeight;        // +0x28
	char pad_0x2c[0x10];
	bool onSlope;            // +0x3c
	Vec2 slopeVelocity;      // +0x40
	char pad_0x48[0x24];
	Vec2 heading;            // +0x6c
};

struct cSC4RigidBodySimulator2D
{
	void RemoveDeadBodies();                 // 0x005BAF00
	void AdvanceTime(float seconds);         // 0x005BC270
	void RemoveBody(cRigidBody2D *body);     // 0x005BB9E0
};

struct cParticle
{
	cRigidBody2D *body;
	void *model;
	int radius;
	int cellX, cellZ;
	int field_0x14;
	cS3DTransform transform;                 // +0x18
	cParticle(const cParticle &);
	~cParticle();
};

inline int FloorToInt(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;          // rounds; the integer is left in the low mantissa bits
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	if (value == (float)(result + 1))
		++result;
	return result;
}

class cSC4DynamicParticleSystem
{
public:
	void Simulate(uint32_t microseconds);
	void ActivateCells(int cellX, int cellZ, int radius);     // 0x00584BB0
	void DeactivateCells(int cellX, int cellZ, int radius);   // 0x00584740

	char pad_0x00[0x10];
	std::list<cParticle> particles;          // +0x10
	char pad_0x14[0x28 - 0x14];
	float cellScale;                         // +0x28
	char pad_0x2c[0x34 - 0x2c];
	cSC4RigidBodySimulator2D simulator;      // +0x34
};

#pragma code_seg(".text$00585520")
void cSC4DynamicParticleSystem::Simulate(uint32_t microseconds)
{
	float elapsed = (float)microseconds * 1e-06f;
	cISTETerrain *terrain = gTerrain;
	float width = (float)terrain->GetCellCountX() * terrain->GetCellSize();
	float depth = (float)terrain->GetCellCountZ() * terrain->GetCellSize();
	if (elapsed > 0.1f)
		elapsed = 0.1f;
	simulator.RemoveDeadBodies();
	for (float remaining = elapsed; remaining > 0.0f; )
	{
		float step = std::min(remaining, kMaxTimeStep);
		simulator.AdvanceTime(step);
		for (std::list<cParticle>::iterator it = particles.begin(), last = particles.end(); it != last; ++it)
		{
			cParticle &particle = *it;
			cRigidBody2D *body = particle.body;
			if (!body)
				continue;
			Vec2 position = body->position;
			if (position.x <= 0.0f || position.x >= width || position.z <= 0.0f || position.z >= depth)
			{
				simulator.RemoveBody(body);
				particle.body = 0;
				continue;
			}
			Vec3 normal;
			terrain->GetNormal(position.x, position.z, normal);
			float ground = terrain->GetAltitude(position.x, position.z) + body->halfHeight;
			if (ground > body->height)
				body->height = ground;
			body->verticalVelocity -= step * 9.8f;
			const Vec2 &flatVelocity = body->velocity;
			Vec3 velocity(flatVelocity.x, body->verticalVelocity, flatVelocity.z);
			body->onSlope = false;
			if ((float)fabs(body->height - ground) < 0.1f)
			{
				if (Dot(velocity, normal) < 0.0f)
				{
					Vec3 push = Dot(velocity, normal) * -normal;
					body->slopeVelocity = Vec2(push.x, push.z);
					body->onSlope = true;
					body->verticalVelocity += push.y;
				}
			}
			int cellX = FloorToInt(body->position.x * cellScale);
			int cellZ = FloorToInt(body->position.z * cellScale);
			if (particle.cellX != cellX || particle.cellZ != cellZ)
			{
				ActivateCells(cellX, cellZ, particle.radius);
				if ((particle.cellX | particle.cellZ) >= 0)
					DeactivateCells(particle.cellX, particle.cellZ, particle.radius);
				particle.cellX = cellX;
				particle.cellZ = cellZ;
			}
		}
		remaining -= step;
	}
	for (std::list<cParticle>::iterator it = particles.begin(), last = particles.end(); it != last; ++it)
	{
		cParticle &particle = *it;
		if (!particle.body)
			continue;
		const Vec2 &position = particle.body->position;
		Vec3 normal;
		terrain->GetNormal(position.x, position.z, normal);
		particle.transform.Reset();
		const Vec2 &direction = particle.body->heading;
		Vec3 heading(-direction.z, 0.0f, direction.x);
		Vec3 right = Normalized(Cross(normal, heading));
		Vec3 forward = Normalized(Cross(right, normal));
		particle.transform.SetAxes(right, normal, forward);
		particle.transform.SetTranslation(Vec3(position.x, particle.body->height - particle.body->halfHeight, position.z));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00585520
