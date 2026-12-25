// cSC4Airplane: finds a building in the way, puts the airplane outside of its box and lets it bounce off.
#include <algorithm>
#include <list>
#include <new>
#include <math.h>
#include <stddef.h>
#pragma intrinsic(sqrt, fabs, acos)
typedef int int32_t;
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

extern float DAT_00b21b00;   // coordinate of a point that was not set yet

extern const float DAT_00b098f4;  // 1.0f
inline float LengthSquared(float x, float y, float z) { return x * x + y * y + z * z; }

// codegen-only: __forceinline on operator*=, operator-, Length (tested in the sibling 0053AC50) and Normalize (tested here);
// the binary has them expanded everywhere, plain inline forms stay calls.
class cS3DVector3
{
public:
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	// a loop over the components, as in 004FD420: the binary keeps the factor on the x87 stack after the last product
	inline cS3DVector3 &operator*=(float factor) { for (int i = 0; i < 3; ++i) (*this)[i] *= factor; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	float Dot(const cS3DVector3 &other) const { return z * other.z + y * other.y + x * other.x; }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float LengthSquared() const { return ::LengthSquared(x, y, z); }
	inline float Length() const { return (float)sqrt(LengthSquared()); }
	__forceinline void Normalize() { *this *= DAT_00b098f4 / Length(); }
	float x, y, z;
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float factor) { return cS3DVector3(a.x * factor, a.y * factor, a.z * factor); }
extern const cS3DVector3 DAT_00b09904;   // (0, 0, 1), the direction of the model

struct cS3DQuaternion
{
	cS3DVector3 axis;
	float w;
	// Shortest rotation that turns one direction into the other, expanded in 004FD420 and 00535560 too.
	// codegen-only: __forceinline, the plain member stays a call (tested), the binary expands it.
	__forceinline void SetRotationBetween(const cS3DVector3 &from, const cS3DVector3 &to)
	{
		float cosine = from.Dot(to);
		if (cosine >= 0.9999f)
		{
			axis.Set(0.0f, 0.0f, 0.0f);
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			// opposite directions: any axis will do; (0, x, -y) is what the binary computes, although it is not at a right angle
			axis.Set(0.0f, from.x, -from.y);
			w = 0.0f;
			if (axis.LengthSquared() < 0.0001f * 0.0001f)
				axis.Set(-from.z, 0.0f, from.x);
			axis.Normalize();
		}
		else
		{
			cS3DVector3 normal = from.Cross(to);
			normal.Normalize();
			normal *= (float)sqrt((1.0f - cosine) * 0.5f);
			axis = normal;
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}
};

class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 &position);                                    // +0x20
	virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &minimum, cS3DVector3 &maximum);             // +0x28
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void GetOccupantsOfType(OccupantList &list, const cS3DVector3 &minimum, const cS3DVector3 &maximum, int32_t type, int32_t flags);    // +0x90
	virtual void GetOccupantsOfGroup(OccupantList &list, const cS3DVector3 &minimum, const cS3DVector3 &maximum, uint32_t group, int32_t flags);  // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList &list);                                   // +0xc0
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool LocationIsInCity(float x, float z);                                     // +0x2c
};
struct cCityObject { char pad_0x000[0xa98]; int32_t occupantType; };
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual cCityObject *vfn_0xb4();
};
extern cISTETerrain *DAT_00b43cf4;
extern cISC4City *DAT_00b43cec;
extern cISC4OccupantManager *DAT_00b43d0c;
class cAutomataSoundManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void StartSound(int32_t sound);                                              // +0x14
	virtual void StopSound(int32_t sound);                                               // +0x18
};
cAutomataSoundManager *FUN_00602640();

struct cAutomatonBase { virtual void vfn_0x00(); };   // TODO(layout): only its size matters here
class cSC4AutomataOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &minimum, cS3DVector3 &maximum);             // +0x28
};
class cSC4Airplane : public cAutomatonBase, public cSC4AutomataOccupant
{
public:
	float GetAltitude(const cS3DVector3 &position);   // 0x004FB0B0
	void DetectCollisions();

	char pad_0x008[0x38];
	cS3DVector3 mPosition;      // +0x40
	char pad_0x04c[0xc];
	cS3DVector3 mDirection;     // +0x58
	char pad_0x064[0x184];
	bool mIsJet;                // +0x1e8
	char pad_0x1e9[0x4b];
	cS3DVector3 mVelocity;      // +0x234
	char pad_0x240[8];
	float mHeading;             // +0x248
};

#pragma code_seg(".text$00501C30")
void cSC4Airplane::DetectCollisions()
{
	if (!DAT_00b43cf4->LocationIsInCity(mPosition.x, mPosition.z))
		return;
	cS3DVector3 minimum, maximum;
	GetBoundingBox(minimum, maximum);
	OccupantList occupants;
	DAT_00b43d0c->GetOccupantsOfGroup(occupants, minimum, maximum, 0x278128a0, -1);
	if (occupants.empty())
	{
		// near the ground the box is cut off below the lowest flight height
		float lowest = GetAltitude(mPosition) + 6.0f;
		if (minimum.y < lowest)
		{
			minimum.y = lowest;
			if (lowest > maximum.y)
				minimum.y = maximum.y - 1.0f;
		}
		int32_t occupantType = DAT_00b43cec->vfn_0xb4()->occupantType;
		DAT_00b43d0c->GetOccupantsOfType(occupants, minimum, maximum, occupantType, -1);
		if (occupants.empty())
			DAT_00b43d0c->GetOccupantsOfGroup(occupants, minimum, maximum, 0xc772bf98, -1);
	}
	if (!occupants.empty())
	{
		if (mIsJet)
		{
			// the binary calls the same slot twice
			cAutomataSoundManager *sounds = FUN_00602640();
			sounds->StartSound(7);
			sounds->StartSound(7);
		}
		cISC4Occupant *occupant = occupants.front();
		cS3DVector3 center(DAT_00b21b00, DAT_00b21b00, DAT_00b21b00);
		occupant->GetPosition(center);
		cS3DVector3 boxMinimum, boxMaximum;
		occupant->GetBoundingBox(boxMinimum, boxMaximum);

		// Where the line from the occupant through the airplane leaves the bounding box.
		const cS3DVector3 &position = mPosition;
		float scale = 100.0f;
		cS3DVector3 hit;
		hit.x = position.x - center.x;
		hit.y = position.y - center.y;
		hit.z = position.z - center.z;
		hit *= scale;
		if (hit.x > 0.0f && hit.x + center.x > boxMaximum.x)
		{
			scale = (boxMaximum.x - center.x) / hit.x;
			hit *= scale;
		}
		if (hit.x < 0.0f && hit.x + center.x < boxMinimum.x)
		{
			scale = (boxMinimum.x - center.x) / hit.x;
			hit *= scale;
		}
		if (hit.y > 0.0f && hit.y + center.y > boxMaximum.y)
		{
			scale = (boxMaximum.y - center.y) / hit.y;
			hit *= scale;
		}
		if (hit.z > 0.0f && hit.z + center.z > boxMaximum.z)
		{
			scale = (boxMaximum.z - center.z) / hit.z;
			hit *= scale;
		}
		if (hit.z < 0.0f && hit.z + center.z < boxMinimum.z)
		{
			scale = (boxMinimum.z - center.z) / hit.z;
			hit *= scale;
		}
		hit += center;

		// Normal of the box side nearest to that point.
		cS3DVector3 normal(DAT_00b21b00, DAT_00b21b00, DAT_00b21b00);
		float nearest = 3.4028235e38f;
		float west = (float)fabs(hit.x - boxMinimum.x);
		if (west < nearest)
		{
			nearest = west;
			normal = cS3DVector3(-1.0f, 0.0f, 0.0f);
		}
		float east = (float)fabs(hit.x - boxMaximum.x);
		if (east < nearest)
		{
			nearest = east;
			normal = cS3DVector3(1.0f, 0.0f, 0.0f);
		}
		float top = (float)fabs(hit.y - boxMaximum.y);
		if (top < nearest)
		{
			nearest = top;
			normal = cS3DVector3(0.0f, 1.0f, 0.0f);
		}
		float north = (float)fabs(hit.z - boxMinimum.z);
		if (north < nearest)
		{
			nearest = north;
			normal = cS3DVector3(0.0f, 0.0f, -1.0f);
		}
		float south = (float)fabs(hit.z - boxMaximum.z);
		if (south < nearest)
			normal = cS3DVector3(0.0f, 0.0f, 1.0f);

		float impact = std::max(0.1f, (-normal).Dot(mVelocity));
		if (normal.y == 0.0f)
		{
			// against a wall: put the airplane outside, push it away and point it along its new velocity
			if (fabs(hit.x - center.x) > fabs(mPosition.x - center.x))
				mPosition.x = hit.x;
			if (fabs(hit.z - center.z) > fabs(mPosition.z - center.z))
				mPosition.z = hit.z;
			mVelocity += normal * (impact * 2.0f);
			if (mVelocity.y > 0.0f)
				mVelocity.y = 0.0f;
			mDirection = mVelocity;
			if (mDirection.Length() > 0.0001f)
				mDirection.Normalize();
			cS3DVector3 level(mDirection.x, 0.0f, mDirection.z);
			float length = level.Length();
			if (length > 0.0001f)
				level *= DAT_00b098f4 / length;
			cS3DQuaternion rotation;
			rotation.SetRotationBetween(DAT_00b09904, level);
			float sine = (float)sqrt(1.0f - rotation.w * rotation.w);
			float angle = (float)acos(rotation.w) * 2.0f;
			cS3DVector3 axis = rotation.axis * (fabs(sine) < 0.0001f ? 1.0f : 1.0f / sine);
			if (axis.y < 0.0f)
				angle = -angle;
			mHeading = -angle;
		}
		else
		{
			// on the roof
			if (fabs(hit.y - center.y) > fabs(mPosition.y - center.y))
				mPosition.y = hit.y;
			if (mVelocity.y < 0.0f)
				mVelocity.y = -mVelocity.y;
		}
		DAT_00b43d0c->ReleaseOccupants(occupants);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00501C30
