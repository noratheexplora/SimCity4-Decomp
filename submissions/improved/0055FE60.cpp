// cSC4Vehicle::FindBackPosition (slot 182): finds the point where the rear end of the vehicle lies.
// The path is walked back from its last point, then the earlier paths of the history; when no point fits,
// the position is moved back along the path or along the heading.
// Declarations as in the matched siblings 0055D5A0 and 00550B60.
#include <deque>
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt, fabs)
typedef unsigned int uint32_t;

extern const float DAT_00b0a0e8;    // 1.0f
extern float DAT_00b22978;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	bool operator==(const cS3DVector3 &o) const
	{
		return fabs(x - o.x) < 0.0001f && fabs(y - o.y) < 0.0001f && fabs(z - o.z) < 0.0001f;
	}
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Scale(const float &s) { x *= s; y *= s; z *= s; }
	float Dot(float o_x, float o_y, float o_z) const { return x * o_x + y * o_y + z * o_z; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
inline cS3DVector3 operator*(float f, const cS3DVector3 &v) { return cS3DVector3(f * v.x, f * v.y, f * v.z); }
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};

class cISC4PathInfo : public cIGZUnknown
{
public:
	virtual const cPathPoints *GetPath(uint32_t pathKey, int flags);   // +0x0c
};
class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	V16 V16 V4 V4 V4 V1 V1
	virtual cISC4PathInfo *GetPathInfo();   // +0xc4
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual void *GetTrafficAutomataManager();   // +0xa0
};
extern cISC4City *DAT_00b43cec;

struct tPathNode
{
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;   // 0x00
	uint32_t pathKey;                                 // 0x04
};
typedef std::deque<tPathNode> cPathHistory;

class cSC4Vehicle
{
public:
	bool FindBackPosition(const cS3DVector3 &position, cS3DVector3 &back, float distance, const cPathHistory &history);
	// 0x0055BB10, does not use this
	char IntersectSegmentSphere(const cS3DVector3 &from, const cS3DVector3 &to, const cS3DVector3 &center, float radius,
		cS3DVector3 &first, cS3DVector3 &second);
	// 0x0055CFD0
	bool FindHitFacingCenter(const cS3DVector3 &start, const cS3DVector3 &end, const cS3DVector3 &center, float radius, cS3DVector3 &hit, float minCosine);

	char pad_0x000[0x58];
	cS3DVector3 direction;              // +0x58
	char pad_0x064[0x1f8 - 0x64];
	const cPathPoints *path;            // +0x1f8
	int segment;                        // +0x1fc
};

// Real bodies of the two callees (matched 0055BB10, integrated 0055CFD0): with them visible the compiler knows that
// point and lastPoint do not alias the path vector.
#pragma code_seg(".text$0055BB10")
char cSC4Vehicle::IntersectSegmentSphere(const cS3DVector3 &from, const cS3DVector3 &to, const cS3DVector3 &center, float radius,
	cS3DVector3 &first, cS3DVector3 &second)
{
	char count = 0;
	float t1 = 0.0f;
	float t2 = 0.0f;
	cS3DVector3 offset = from - center;
	cS3DVector3 along = to - from;
	float a = along.LengthSquared();
	float b = along.Dot(offset) * 2.0f;
	float c = offset.LengthSquared() - radius * radius;
	float discriminant = b * b - c * a * 4.0f;
	if (discriminant >= 0.0f)
	{
		float root = (float)sqrt(discriminant);
		t1 = (root - b) / (a * 2.0f);
		t2 = (-b - root) / (a * 2.0f);
		if (t1 >= 0.0f && t1 <= 1.0f)
		{
			count = 1;
			first = along * t1 + from;
		}
		if (t2 >= 0.0f && t2 <= 1.0f)
		{
			second = along * t2 + from;
			if (++count == 1)
				first = second;
		}
	}
	return count;
}
#pragma code_seg()

#pragma code_seg(".text$0055CFD0")
bool cSC4Vehicle::FindHitFacingCenter(const cS3DVector3 &start, const cS3DVector3 &end, const cS3DVector3 &center, float radius, cS3DVector3 &hit, float minCosine)
{
    bool found = false;
    if (!(start == end))
    {
        cS3DVector3 secondHit;
        cS3DVector3 direction = end - start;
        direction.Scale(DAT_00b0a0e8 / direction.Length());
        unsigned char hits = IntersectSegmentSphere(start, end, center, radius, hit, secondHit);
        if (hits == 2)
        {
            cS3DVector3 toCenter;
            toCenter = center - secondHit;
            float distance = toCenter.Length();
            if (distance > 1e-5f)
            {
                toCenter.Scale(DAT_00b0a0e8 / distance);
                if (direction.Dot(toCenter.x, toCenter.y, toCenter.z) >= minCosine)
                {
                    hit = secondHit;
                    found = true;
                }
            }
        }
        if (!found && hits >= 1)
        {
            cS3DVector3 toCenter;
            toCenter = center - hit;
            float distance = toCenter.Length();
            if (distance > 1e-5f)
            {
                cS3DVector3 c_175 = toCenter;
                toCenter.Scale(DAT_00b0a0e8 / distance);
                if (direction.Dot(toCenter.x, toCenter.y, toCenter.z) >= minCosine)
                {
                    found = true;
                }
            }
        }
    }
    return found;
}
#pragma code_seg()

#pragma code_seg(".text$0055FE60")
bool cSC4Vehicle::FindBackPosition(const cS3DVector3 &position, cS3DVector3 &back, float distance, const cPathHistory &history)
{
	DAT_00b43cec->GetTrafficAutomataManager();
	bool found = false;
	{
		// (own block: these locals share their stack slots with step and the products below)
		const cPathPoints *points = path;
		cS3DVector3 point;
		cS3DVector3 lastPoint;
		cPathHistory::const_reverse_iterator it = history.rend();
		if (points)
		{
			lastPoint = points->back();
			uint32_t i = points->size() - 2;
			for (;;)
			{
				for (;; i--)
				{
					if (i < points->size())
					{
						point = (*points)[i];
						found = FindHitFacingCenter(point, lastPoint, position, distance, back, 0.1f);
						if (found)
							break;
						lastPoint = point;
					}
					if (i <= 0)
						break;
				}
				if (found)
					break;
				if (it == history.rend())
					it = history.rbegin();
				else
					++it;
				if (it == history.rend())
					break;
				const tPathNode &node = *(it.base() - 1);   // the binary adds -1 with the full index arithmetic, as in 00556460
				if (!node.occupant)
					break;
				cISC4PathInfo *info = node.occupant->GetPathInfo();
				if (!info)
					break;
				points = info->GetPath(node.pathKey, 0);
				if (!points)
					break;
				i = points->size() - 2;
			}
		}
	}
	if (!found)
	{
		if (path && segment >= 0 && segment < path->size() - 1)
		{
			cS3DVector3 step = (*path)[segment + 1] - (*path)[segment];
			float length = step.Length();
			if (length >= 1e-5f)
			{
				step *= DAT_00b0a0e8 / length;
				back = position - step * distance;
			}
			else
				back = position - distance * direction;
		}
		else
			back = position - distance * direction;
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0055FE60
// needs-merge-with: src/game/cSC4SphereProbe/SUB12220616_0055CFD0_MU.cpp
