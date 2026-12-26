// cSC4Vehicle::FindCollision (names inferred): counts the automata whose footprint overlaps this one and returns the relative
// velocity and the size ratio of the fastest one.
#include <math.h>
#include <float.h>
#pragma intrinsic(fabs, sqrt)
#include <stddef.h>
#include <math.h>
#include <new>
#include <list>
#pragma intrinsic(fabs)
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
extern cIGZAllocatorService *DAT_00b207e4;   // 0xB207E4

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
		if (DAT_00b207e4 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4 = hold.p;
		}
		return DAT_00b207e4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }


#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

extern float DAT_00b22978;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3 &operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	// codegen-only: __forceinline (same as in the matched 0055E550; the plain form leaves a call, the binary expands it)
	__forceinline void SetLength(float length)
	{
		float square = LengthSquared();
		if (square > 0.0f)
			*this *= length / (float)sqrt(square);
	}
};
struct cS3DVector2 { float x, z; };

class cSC4Vehicle;
class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	V4 V1 V1 V1
	virtual void GetBoundingBox(float *minimum, float *maximum);             // +0x28
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > cOccupantList;
class cISC4OccupantManager
{
public:
	V16 V16 V4 V1
	virtual bool GetOccupantsInBox(cOccupantList &occupants, float *minimum, float *maximum, unsigned int type, int flags);   // +0x94
	V4 V4 V1 V1
	virtual void ReleaseOccupants(cOccupantList &occupants);                 // +0xc0
};
extern cISC4OccupantManager *DAT_00b43d0c;
class cISC4Automaton
{
public:
	V4 V4 V4 V1 V1 V1
	virtual void GetOrientation(cS3DVector3 &direction);                       // +0x3c
	V4 V4 V4 V1 V1 V1
	virtual bool CheckAutomataFlag(int flag);                                          // +0x7c
	V4 V1 V1
	virtual float GetActualSpeed();                                                // +0x98
	V16 V4 V4 V1 V1
	virtual void HandleCollision(cSC4Vehicle *other, const cS3DVector3 &position);   // +0x104
};

// oriented footprint of an automaton on the ground (members from the matched constructor 0050A310)
struct cOrientedFootprint
{
	bool valid;
	cS3DVector2 center;       // +0x04
	cS3DVector2 halfSize;     // +0x0c
	cS3DVector2 field_0x14;
	cS3DVector2 direction;    // +0x1c
	cOrientedFootprint(void *automaton, cS3DVector3 position, float scale);  // 0x50A310
	bool Intersects(const cOrientedFootprint &other) const;                  // 0x506450
	float GetArea() const { return halfSize.x * halfSize.z * 4.0f; }
};
class cISoundManager
{
public:
	V4 V1
	virtual void vfn_0x14(int);                                              // +0x14
	virtual void vfn_0x18(int);                                              // +0x18
};
cISoundManager *GetSoundManager();                                           // 0x602640
bool IntersectBoxes(const float *min1, const float *max1, const float *min2, const float *max2, float *minimum, float *maximum);   // 0x5D6D80
struct cInterpolator { float a, b, c, d; float GetValue(); };                // 0x4FA960

class cVehicleBase
{
public:
	V16 V16 V16 V4 V4 V1
	virtual int vfn_0xe4(int);                                               // +0xe4
	V4 V4 V4 V1 V1 V1
	virtual bool CanCollideWith(cISC4Automaton *other);                      // +0x124
};
class cSC4Vehicle : public cVehicleBase, public cISC4Occupant
{
public:
	char FindCollision(cS3DVector3 *difference, float *sizeRatio);

	char pad_0x08[0x58 - 8];
	cS3DVector3 heading;                                                     // +0x58
	char pad_0x64[0x1a0 - 0x64];
	cInterpolator speed;                                                     // +0x1a0
};
#pragma code_seg(".text$005620E0")
char cSC4Vehicle::FindCollision(cS3DVector3 *difference, float *sizeRatio)
{
	char count = 0;
	cISC4OccupantManager *manager = DAT_00b43d0c;
	cOccupantList occupants;
	cISC4Automaton *other = 0;
	float fastest = -FLT_MAX;
	cS3DVector3 middle;
	cS3DVector3 velocity(heading);
	float ownSpeed = speed.GetValue();
	float square = velocity.x * velocity.x + velocity.z * velocity.z + velocity.y * velocity.y;
	if (square > 0.0f)
	{
		ownSpeed /= (float)sqrt(square);
		velocity *= ownSpeed;
	}
	float ownMin[3], ownMax[3], searchMin[3], searchMax[3];
	GetBoundingBox(ownMin, ownMax);
	// codegen-only: a small counter type, as in 0050F9C0 and 0051AD20; with int cl unrolls the loop
	for (unsigned char i = 0; i < 3; ++i)
	{
		searchMin[i] = ownMin[i] - 24.0f;
		searchMax[i] = ownMax[i] + 24.0f;
	}
	if (manager->GetOccupantsInBox(occupants, searchMin, searchMax, 0xc7cc75f1, 5))
	{
		if (!occupants.empty())
		{
			cOrientedFootprint footprint(this, cS3DVector3(0.0f, 0.0f, 0.0f), 1.0f);
			float area = footprint.GetArea();
			cOccupantList::iterator end = occupants.end();
			for (cOccupantList::iterator it = occupants.begin(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				if (occupant == static_cast<cISC4Occupant *>(this))
					continue;
				occupant->GetBoundingBox(searchMin, searchMax);
				float commonMin[3], commonMax[3];
				if (!IntersectBoxes(ownMin, ownMax, searchMin, searchMax, commonMin, commonMax))
					continue;
				if (!(fabs(commonMax[0] - commonMin[0]) > 1.0f || fabs(commonMax[2] - commonMin[2]) > 1.0f))
					continue;
				if (!occupant->QueryInterface(0xa9b40f05, (void **)&other))
					continue;
				if (!other->CheckAutomataFlag(1))
				{
					cISC4Automaton *automaton = other;   // in a register over the next two calls; the later uses read `other` again
					cOrientedFootprint otherFootprint(automaton, cS3DVector3(0.0f, 0.0f, 0.0f), 1.0f);
					if (CanCollideWith(automaton) && footprint.Intersects(otherFootprint))
					{
						++count;
						float otherArea = otherFootprint.GetArea();
						cS3DVector3 relative;
						other->GetOrientation(relative);
						relative.SetLength(other->GetActualSpeed());
						relative -= velocity;
						float relativeSpeed = relative.Length();
						float ratio = otherArea / area;
						if (relativeSpeed > fastest || ratio >= 2.0f)
						{
							fastest = relativeSpeed;
							*difference = relative;
							*sizeRatio = ratio;
						}
						if (ratio < 2.0f)
						{
							middle.x = (commonMax[0] - commonMin[0]) * 0.5f + commonMin[0];
							middle.y = (commonMax[1] - commonMin[1]) * 0.5f + commonMin[1];
							middle.z = (commonMax[2] - commonMin[2]) * 0.5f + commonMin[2];
							other->HandleCollision(this, middle);
						}
						if (vfn_0xe4(0x10))
						{
							GetSoundManager()->vfn_0x18(7);
							GetSoundManager()->vfn_0x14(7);
						}
					}
				}
				occupant->Release();
			}
		}
		manager->ReleaseOccupants(occupants);
	}
	return count;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
