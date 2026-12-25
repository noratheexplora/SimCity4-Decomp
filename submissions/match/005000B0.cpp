#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern float g35o_one;          // 1.0f, numerator of the normalisation

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void operator-=(const cS3DVector3 &o) { x -= o.x; y -= o.y; z -= o.z; }
	void operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; }
	float Length() const { return (float)sqrt(z * z + y * y + x * x); }
};
inline cS3DVector3 operator*(float s, const cS3DVector3 &v) { return cS3DVector3(s * v.x, s * v.y, s * v.z); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.z * b.y - a.y * b.z, a.x * b.z - a.z * b.x, a.y * b.x - a.x * b.y); }
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }

class cISC4City
{
public:
	V64 V16 V4 V4 V1
	virtual float SizeX();              // +0x164
	virtual float SizeZ();              // +0x168
};
class cISC4SeaLevel
{
public:
	V4 V4 V1 V1
	virtual float GetWaterHeight();     // +0x28
};
class cISTETerrain
{
public:
	V16 V4 V1 V1
	virtual float GetMaxHeight();       // +0x58
};
extern cISC4City *g35o_w;
extern cISC4SeaLevel *g35o_m;
extern cISTETerrain *g35o_t;
extern cS3DVector3 g35o_up;

class cSC4Airplane
{
public:
	void ClipToWorld(cS3DVector3 *position);
	void PlanApproach(const cS3DVector3 *position, const cS3DVector3 *direction);
private:
	char pad_0x000[0x290];
	float mGlideSlope;                  // +0x290
	char pad_0x294[0x2bc - 0x294];
	cS3DVector3 mApproach[4];           // +0x2bc
};

#pragma code_seg(".text$005000B0")
// Lays out the four points of the landing approach, from the runway outwards.
void cSC4Airplane::PlanApproach(const cS3DVector3 *position, const cS3DVector3 *direction)
{
	cISC4City *city = g35o_w;
	float citySize = city->SizeZ();
	float sizeX = city->SizeX();
	citySize = Max(sizeX, citySize);
	float centerZ = city->SizeZ() * 0.5f;
	float centerX = city->SizeX() * 0.5f;
	cS3DVector3 cross = Cross(g35o_up, *direction);
	cS3DVector3 normal = cross * (g35o_one / cross.Length());
	cS3DVector3 toCenter(centerX - position->x, -position->y, centerZ - position->z);
	cS3DVector3 side = Dot(normal, toCenter) > 0.0f ? normal : -normal;
	cISC4SeaLevel *sea = g35o_m;
	cISTETerrain *terrain = g35o_t;
	float waterHeight = sea->GetWaterHeight();
	float landHeight = terrain->GetMaxHeight();
	float needed = (Max(landHeight, waterHeight) - position->y) / mGlideSlope;
	float distance;
	if (needed < 500.0f)
		distance = 500.0f;
	else if (needed > citySize)
		distance = citySize;
	else
		distance = needed;
	cS3DVector3 point(position->x, position->y, position->z);
	mApproach[3] = point;
	point -= distance * *direction;
	ClipToWorld(&point);
	float length = (point - mApproach[3]).Length();
	point.y = length * mGlideSlope + position->y;
	mApproach[2] = point;
	point += side * distance;
	ClipToWorld(&point);
	length = (point - mApproach[2]).Length() + length;
	point.y = length * mGlideSlope + position->y;
	mApproach[1] = point;
	point += distance * *direction;
	ClipToWorld(&point);
	point.y = ((point - mApproach[1]).Length() + length) * mGlideSlope + position->y;
	mApproach[0] = point;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
