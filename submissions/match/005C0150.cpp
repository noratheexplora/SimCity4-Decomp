//@@block 005C0150
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float gUnsetComponent_00B22E74;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B22E74), y(gUnsetComponent_00B22E74), z(gUnsetComponent_00B22E74) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
};

struct cIGZUnknown
{
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
// A child of the effect, held by pointer. A class of its own: vector_0x12c is cleared
// element by element, not with memmove (0x005BFF80).
struct cEffectChild { void *object; };

struct Extent3 { float x, y, z; Extent3 &operator=(const Extent3 &o) { x = o.x; y = o.y; z = o.z; return *this; } };

struct cEffectStart;

struct cIEffect
{
	virtual void vfn_0x00() = 0;
};
struct cIEffectUnknown            // vtable 0x00A9EBE4
{
	virtual void vfn_b_0x00();
};

// Effect object with four transforms (vtables 0x00AA1170, 0x00AA1148).
class cTransformedEffect : public cIEffect, public cIEffectUnknown
{
public:
	cTransformedEffect();
	void Start(const cEffectStart *start);
	virtual void vfn_0x00();
	virtual void vfn_b_0x00();

	int refCount;                   // +0x08
	std::string name;               // +0x0c
	int field_0x18;
	int field_0x1c;
	int field_0x20;
	bool field_0x24;
	bool field_0x25;
	void *owner;                    // +0x28
	int field_0x2c;
	int field_0x30;
	cS3DTransform transform_0x34;
	cS3DTransform transform_0x6c;
	cS3DTransform transform_0xa4;
	cS3DTransform transform_0xdc;
	std::vector<int> vector_0x114;
	Extent3 position;               // +0x120
	std::vector<cEffectChild> vector_0x12c;
	std::vector<int> vector_0x138;
	int state;                      // +0x144
	cRZAutoRefCount<cIGZUnknown> object_0x148;
};

#pragma code_seg(".text$005C0150")
cTransformedEffect::cTransformedEffect()
	: refCount(0), field_0x18(0), field_0x1c(0), field_0x20(-1), field_0x24(false), field_0x25(false),
	  owner(0), field_0x2c(0), field_0x30(0), state(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
