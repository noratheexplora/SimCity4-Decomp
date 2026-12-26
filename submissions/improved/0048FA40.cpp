// cSC4ModelMaker::FindModelTransform: position and rotation of a model, tilted to the ground when it asks for it.
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
// One component of a vector: a float with its own assignment (inferred; the binary keeps the by-value copy of the fill
// value on the stack, which a plain float never does; same in 007CC290, 005A8ED0, 005EE360).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
};
extern cVectorComponent DAT_00b216f8;   // fill value of an unset vector component
extern const float g_one_b0947c;     // 0x00B0947C (1.0f)
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() { Fill(DAT_00b216f8); }
	void Fill(cVectorComponent fill) { for (int i = 0; i < 3; ++i) (&x)[i] = fill.value; }
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	// codegen-only: forced, the original expands every call (tested plain: worse)
	__forceinline void Normalize() { float inverse = g_one_b0947c / Length(); x *= inverse; y *= inverse; z *= inverse; }
};
inline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
struct Matrix3
{
	float m[3][3];
	Matrix3() {}
	void SetColumns(const cS3DVector3 &a, const cS3DVector3 &b, const cS3DVector3 &c)
	{
		m[0][0] = a.x; m[0][1] = b.x; m[0][2] = c.x;
		m[1][0] = a.y; m[1][1] = b.y; m[1][2] = c.y;
		m[2][0] = a.z; m[2][1] = b.z; m[2][2] = c.z;
	}
	// codegen-only: forced (tested: as a plain member cl calls it)
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = (float)cos(angleX);
		float sinX = (float)sin(angleX);
		float cosY = (float)cos(angleY);
		float sinY = (float)sin(angleY);
		float cosZ = (float)cos(angleZ);
		float sinZ = (float)sin(angleZ);
		float cosXsinY = cosX * sinY;
		float sinXsinY = sinX * sinY;
		m[0][0] = cosZ * cosY;
		m[0][1] = -(sinZ * cosY);
		m[0][2] = sinY;
		m[1][0] = cosZ * sinXsinY + sinZ * cosX;
		m[1][1] = cosZ * cosX - sinXsinY * sinZ;
		m[1][2] = -(cosY * sinX);
		m[2][0] = sinZ * sinX - cosXsinY * cosZ;
		m[2][1] = cosXsinY * sinZ + cosZ * sinX;
		m[2][2] = cosY * cosX;
	}
};
struct cS3DTransform
{
	unsigned char serial;     // +0x0, change counter
	unsigned char flags;      // +0x1: 1 = moved, 2 = scaled, 4 = rotated
	Matrix3 rotation;         // +0x4
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	// codegen-only: forced, as in 00495430
	__forceinline void SetRotation(float angleX, float angleY, float angleZ) { rotation.SetRotation(angleX, angleY, angleZ); MarkRotated(); }
	void MarkRotated() { flags |= 4; serial++; }
	void SetPosition(const cS3DVector3 &p) { position = p; flags |= 1; serial++; }
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16 V4 V4 V1
	virtual cS3DVector3 GetNormal(float x, float z);                    // +0xe4
};
class cISC4NetworkManager
{
public:
	V4 V1 V1 V1
	virtual cISC4NetworkOccupant *GetNetworkOccupant(const cS3DVector3 *position, int networkTypes, int option);   // +0x1c
};
class cISTETerrain
{
public:
	V16 V4 V4 V1 V1
	virtual void GetNormal(float x, float z, cS3DVector3 *normal);      // +0x68
	V16 V16 V16 V1 V1
	virtual bool vfn_0x134(float x, float z);                           // +0x134
};
struct ModelSettings { char pad_0x0[0x1c]; float angle; };
extern cISC4NetworkManager *g_b43d54;
char GetBoolProperty(void *holder, unsigned int id, bool *value);       // 0x005FD390
float RotationToAngle(int rotation);                                    // 0x007F6CB0
void RotateAbout(const cS3DVector3 &origin, const cS3DVector3 &point, float angle, int axis, cS3DVector3 *result);   // 0x005D7710
class cSC4ModelMaker
{
public:
	char pad_0x0[0x18];
	ModelSettings *settings;    // +0x18
	char pad_0x1c[0x54];
	cISTETerrain *terrain;      // +0x70
	void FindModelTransform(void *properties, bool useRotation, int rotation, const cS3DVector3 *position, const cS3DVector3 *offset, cS3DTransform *transform);
};
#pragma code_seg(".text$0048FA40")
void cSC4ModelMaker::FindModelTransform(void *properties, bool useRotation, int rotation, const cS3DVector3 *position, const cS3DVector3 *offset, cS3DTransform *transform)
{
	bool followGround = false;
	GetBoolProperty(properties, 0x69f14d33, &followGround);
	cS3DVector3 origin;
	float angle;
	if (useRotation)
	{
		angle = RotationToAngle(rotation);
		if (offset)
		{
			origin.x = position->x + offset->x;
			origin.y = position->y + offset->y;
			origin.z = position->z + offset->z;
		}
		else
			origin = *position;
	}
	else
	{
		angle = -settings->angle;
		if (offset)
		{
			float turn = RotationToAngle(rotation);
			RotateAbout(cS3DVector3(0.0f, 0.0f, 0.0f), *offset, -turn, 1, &origin);
			origin.x += position->x;
			origin.y = position->y + offset->y;
			origin.z += position->z;
		}
		else
			origin = *position;
	}
	transform->SetRotation(0.0f, angle, 0.0f);
	if (followGround)
	{
		cISC4NetworkOccupant *network = g_b43d54->GetNetworkOccupant(position, 0x1f4f, 1);
		if (network || !terrain->vfn_0x134(position->x, position->z))
		{
			cS3DVector3 up;
			if (network)
			{
				up = network->GetNormal(position->x, position->z);
				up.Normalize();
			}
			else
				terrain->GetNormal(position->x, position->z, &up);
			if (up.y != 1.0f)
			{
				if (up.y < 0.866f)
				{
					if (up.x > 0.5f)
					{
						up.x = 0.5f;
						up.Normalize();
					}
					if (up.y < 0.866f && up.z > 0.5f)
					{
						up.z = 0.5f;
						up.Normalize();
					}
				}
				cS3DVector3 zero(0.0f, 0.0f, 0.0f);
				cS3DVector3 forward(0.0f, 0.0f, 1.0f);
				RotateAbout(zero, forward, -angle, 1, &forward);
				cS3DVector3 side;
				side = Cross(up, forward);
				side.Normalize();
				forward = Cross(side, up);
				transform->rotation.SetColumns(side, up, forward);
				transform->MarkRotated();
			}
		}
	}
	transform->SetPosition(origin);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0048FA40
