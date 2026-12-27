// cSC4Flame: hands the flame's position and orientation to its visual effect. Called by the matched cSC4Flame::Update (0x004710D0).
#include <math.h>
#pragma intrinsic(sin, cos)
#include "cRZAutoRefCount.h"

typedef unsigned char uint8_t;

// Vector, matrix and transform text as in the matched 0x005EE800. The vector constructor fills from the start value, as in the
// matched constructor of this class (0x00470BC0); here cl drops the stores.
extern const float DAT_00b21640;                      // start value of the vectors
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b21640), y(DAT_00b21640), z(DAT_00b21640) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
// codegen-only: __forceinline on the two constructors and the two SetRotation members, as in the matched 0x0061E8A0; each
// was compiled as a plain member in this file, and the result is then not exact.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = cosf(angleX);
		float sinX = sinf(angleX);
		float cosY = cosf(angleY);
		float sinY = sinf(angleY);
		float cosZ = cosf(angleZ);
		float sinZ = sinf(angleZ);
		float sinYcosX = sinY * cosX;
		float sinYsinX = sinY * sinX;
		rows[0].Set(cosZ * cosY, -(sinZ * cosY), sinY);
		rows[1].Set(sinYsinX * cosZ + sinZ * cosX, cosZ * cosX - sinYsinX * sinZ, -(cosY * sinX));
		rows[2].Set(sinZ * sinX - sinYcosX * cosZ, sinYcosX * sinZ + cosZ * sinX, cosY * cosX);
	}
};
struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;                                    // +0x01: 1 position, 4 rotation
	cS3DMatrix3 rotation;                                   // +0x04
	cS3DVector3 position;                                   // +0x28
	float scale;                                            // +0x34

	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		rotation.SetRotation(angleX, angleY, angleZ);
		changeFlags |= 4;
		++changeCount;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		++changeCount;
	}
};

class cISC4VisualEffect
{
public:
	virtual void vfn_0x00(); virtual unsigned int AddRef(); virtual unsigned int Release(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetSourceTransform(const cS3DTransform &transform);   // +0x1c, named as in 0x005ADD50
};

class cSC4Flame
{
public:
	void UpdateEffectTransform();

private:
	bool field_0x00, field_0x01, field_0x02;                // as in 0x00470BC0
	unsigned int mOrientation;                              // +0x04
	cS3DVector3 mPosition;                                  // +0x08
	cS3DTransform mTransform;                               // +0x14
	cRZAutoRefCount<cISC4VisualEffect> mEffect;             // +0x4c, 0x004710D0 releases it and hands out its address like AsPPVoid
};

#pragma code_seg(".text$00470CA0")
// the name is ours, the binary does not give one
void cSC4Flame::UpdateEffectTransform()
{
	if (mEffect)
	{
		cS3DTransform transform;
		transform.SetRotation(0.0f, mOrientation * 90.0f, 0.0f);
		transform.SetPosition(mPosition);
		mEffect->SetSourceTransform(transform);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
