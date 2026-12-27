#include <math.h>
#include <vector>
#include "cRZAutoRefCount.h"
#pragma intrinsic(sqrt)

#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern const float DAT_00b0986c;    // 1.0f
extern float DAT_00b21a34;          // read by the default constructor, as in the constructor 0x004F1930 (integrated)

// copying, operator- and operator* as in the matched 0x0050CF90 and 0x0055CAF0
struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b21a34), y(DAT_00b21a34), z(DAT_00b21a34) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o[0], y - o[1], z - o[2]); }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize() { float inverse = DAT_00b0986c / Length(); x *= inverse; y *= inverse; z *= inverse; }
};
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }

struct cS3DPlane { cS3DVector3 normal; float distance; };

bool RayIntersectsPlane(const cS3DVector3 *origin, const cS3DVector3 *direction, const cS3DPlane *plane, cS3DVector3 *hit);    // 005D7360
float LengthOfLineSquared(const cS3DVector3 *from, const cS3DVector3 *to);                                                     // 005D6F90

class cISC4OccupantManager
{
public:
	V16 V1 V1
	virtual void vfn_0x48(int cellX, int cellZ, float *x, float *z);    // +0x48, 0x0049DB20: cell * 16.0
};
class SC4ViewUtilities
{
public:
	char pad_0x0[0xc];
	int mZoom;                      // +0x0c
	char pad_0x10[0x3c - 0x10];
	cS3DVector3 mEyePosition;       // +0x3c
	cS3DVector3 mTargetPosition;    // +0x48
	char pad_0x54[0x6c - 0x54];
	cS3DVector3 mUp;                // +0x6c
};
class cISC4City
{
public:
	V64 V16 V4 V4 V4 V1
	virtual int CellCountX();       // +0x174
	virtual int CellCountZ();       // +0x178
};
class cISTETerrain
{
public:
	V16 V4 V4 V4 V1
	virtual float GetSeaLevel();  // +0x74
};
extern cISC4OccupantManager *DAT_00b43d0c;
extern SC4ViewUtilities *DAT_00b43dd8;
extern cISC4City *DAT_00b43cec;
extern cISTETerrain *DAT_00b43cf4;
extern float DAT_00b21a20[5];  // height of the listener above the ground for each zoom

class cIGZSoundListener
{
public:
	V1 virtual unsigned long AddRef(); virtual unsigned long Release(); V4
	virtual void SetPosition(float x, float y, float z);                                                    // +0x1c
	V1
	virtual void SetOrientation(float frontX, float frontY, float frontZ, float topX, float topY, float topZ);    // +0x24
};
class cIGZSoundSystem
{
public:
	V1 virtual unsigned long AddRef(); virtual unsigned long Release();
	virtual cIGZSoundListener *GetListener();       // +0x0c
};

class cRZMessage2Standard
{
public:
	static void *operator new(unsigned int size);   // 0x009133DA
	cRZMessage2Standard();                          // 009134D6
	V1
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	V1 V1
	virtual void SetType(unsigned long type);       // +0x14
	V4 V1
	virtual void SetData1(void *data);              // +0x2c
	V16 V4 V1
	virtual void SetIGZUnknown(void *sender);           // +0x84
	char pad_0x4[0x28];
};
class cIGZMessageServer2
{
public:
	V4
	virtual void MessagePost(cRZMessage2Standard *message, int flags);    // +0x10
};

class cSC4AudioListener
{
public:
	virtual int QueryInterface(unsigned long id, void **out);
	bool UpdateListener();

	char pad_0x4[8];
	cS3DVector3 mPosition;                  // +0x0c
	cS3DVector3 mNearPoint;                 // +0x18
	cS3DVector3 mTargetPosition;            // +0x24
	cS3DVector3 mLastEyePosition;           // +0x30
	std::vector<float> mZoomValues[3];      // +0x3c
	std::vector<float> mMoveThresholds;     // +0x60
	float mHeightScale;                     // +0x6c
	float mValue0x70;                       // 4.0 in the constructor
	cIGZSoundSystem *mpSoundSystem;         // +0x74
	cIGZMessageServer2 *mpMessageServer;    // +0x78
};

// Inferred accessors, GetCity() as in the matched 0x004B04F0. The binary loads the city once for both calls and copies the
// manager pointer (0x4F152C); with plain reads of the globals cl loads the city again before the second call.
inline cISC4OccupantManager *GetOccupantManager() { return DAT_00b43d0c; }
inline cISC4City *GetCity() { return DAT_00b43cec; }
#pragma code_seg(".text$004F14B0")
bool cSC4AudioListener::UpdateListener()
{
	if (!GetOccupantManager())
		return false;
	SC4ViewUtilities *camera = DAT_00b43dd8;
	if (!camera)
		return true;

	int zoom = camera->mZoom;
	cS3DVector3 eye(camera->mEyePosition);
	cS3DVector3 up(camera->mUp);
	cS3DVector3 target(camera->mTargetPosition);
	if (zoom < 2)
	{
		float x, z;
		GetOccupantManager()->vfn_0x48(GetCity()->CellCountX(), GetCity()->CellCountZ(), &x, &z);
		target[0] = x * 0.5f;
		target[2] = z * 0.5f;
	}
	cS3DVector3 direction(target - eye);
	direction.Normalize();
	cS3DVector3 right = Cross(direction, up);
	float waterLevel = DAT_00b43cf4->GetSeaLevel();
	if (target[1] < waterLevel)
	{
		cS3DPlane plane;
		plane.normal = cS3DVector3(0.0f, 1.0f, 0.0f);
		plane.distance = -waterLevel;
		RayIntersectsPlane(&eye, &direction, &plane, &target);
	}
	float height = DAT_00b21a20[zoom];
	mPosition = target;
	mPosition[1] = target[1] + height;
	mNearPoint = target - direction * height;
	direction = target - mPosition;
	direction.Normalize();
	up = Cross(right, direction);
	up.Normalize();
	mTargetPosition = target;
	right = -up;
	cS3DVector3 position(mPosition);
	mpSoundSystem->GetListener()->SetOrientation(direction[0], direction[1], direction[2], right[0], right[1], right[2]);
	mpSoundSystem->GetListener()->SetPosition(position[0], position[1], position[2]);
	float distance = LengthOfLineSquared(&mLastEyePosition, &camera->mEyePosition);
	if (distance > mMoveThresholds[camera->mZoom])
	{
		mLastEyePosition = camera->mEyePosition;
		cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard);
		message->SetType(0x8a4a69c7);
		message->SetIGZUnknown(this);
		message->SetData1(&mPosition);
		mpMessageServer->MessagePost(message, 0);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
