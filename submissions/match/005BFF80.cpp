//@@block 005BFF80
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
	cS3DMatrix3() {}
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
	cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void Reset()
	{
		if (changeFlags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
};

struct cIGZUnknown
{
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
struct Extent3 { float x, y, z; Extent3 &operator=(const Extent3 &o) { x = o.x; y = o.y; z = o.z; return *this; } };

// A child of the effect, held by pointer. A class of its own: vector_0x12c is cleared
// element by element, not with memmove.
struct cEffectChild { void *object; };

// What a playing effect is started with.
struct cEffectStart
{
	void *owner;
	char pad_0x04[0x1c];
	Extent3 position;   // +0x20
};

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

#pragma code_seg(".text$005BFF80")
void cTransformedEffect::Start(const cEffectStart *start)
{
	owner = start->owner;
	field_0x2c = 0;
	state = 0;
	transform_0x34.Reset();
	transform_0x6c.Reset();
	transform_0xa4.Reset();
	transform_0xdc.Reset();
	position = start->position;
	vector_0x12c.clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
