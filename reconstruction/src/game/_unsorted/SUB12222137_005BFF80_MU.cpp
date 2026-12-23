//@@block 005BFF80
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float gUnsetComponent_00B22E74_005BFF80;

struct cS3DVector3_005BFF80
{
	float x, y, z;
	cS3DVector3_005BFF80() : x(gUnsetComponent_00B22E74_005BFF80), y(gUnsetComponent_00B22E74_005BFF80), z(gUnsetComponent_00B22E74_005BFF80) {}
	cS3DVector3_005BFF80(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_005BFF80
{
	cS3DVector3_005BFF80 rows[3];
	cS3DMatrix3_005BFF80() {}
	void SetColumn_005BFF80(int i, const cS3DVector3_005BFF80 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_005BFF80(0, cS3DVector3_005BFF80(1.0f, 0.0f, 0.0f));
		SetColumn_005BFF80(1, cS3DVector3_005BFF80(0.0f, 1.0f, 0.0f));
		SetColumn_005BFF80(2, cS3DVector3_005BFF80(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform_005BFF80
{
	unsigned char changeCount_005BFF80;
	unsigned char changeFlags_005BFF80;
	cS3DMatrix3_005BFF80 rotation;    // +0x04
	cS3DVector3_005BFF80 position;    // +0x28
	float scale;             // +0x34
	cS3DTransform_005BFF80() : changeCount_005BFF80(0), changeFlags_005BFF80(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_005BFF80 = 0;
		changeCount_005BFF80 = 0;
	}
	void Reset()
	{
		if (changeFlags_005BFF80)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags_005BFF80 = 0;
			++changeCount_005BFF80;
		}
	}
};

struct cIGZUnknown
{
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
struct Extent3_005BFF80 { float x, y, z; Extent3_005BFF80 &operator=(const Extent3_005BFF80 &o) { x = o.x; y = o.y; z = o.z; return *this; } };

// A child of the effect, held by pointer. A class of its own: vector_0x12c is cleared
// element by element, not with memmove.
struct cEffectChild_005BFF80 { void *object; };

// What a playing effect is started with.
struct cEffectStart_005BFF80
{
	void *owner;
	char pad_0x04[0x1c];
	Extent3_005BFF80 position;   // +0x20
};

struct cIEffect_005BFF80
{
	virtual void vfn_0x00_005BFF80() = 0;
};
struct cIEffectUnknown_005BFF80            // vtable 0x00A9EBE4
{
	virtual void vfn_b_0x00_005BFF80();
};

// Effect object with four transforms (vtables 0x00AA1170, 0x00AA1148).
class cTransformedEffect_005BFF80 : public cIEffect_005BFF80, public cIEffectUnknown_005BFF80
{
public:
	cTransformedEffect_005BFF80();
	void Start(const cEffectStart_005BFF80 *start);
	virtual void vfn_0x00_005BFF80();
	virtual void vfn_b_0x00_005BFF80();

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
	cS3DTransform_005BFF80 transform_0x34;
	cS3DTransform_005BFF80 transform_0x6c;
	cS3DTransform_005BFF80 transform_0xa4;
	cS3DTransform_005BFF80 transform_0xdc;
	std::vector<int> vector_0x114;
	Extent3_005BFF80 position;               // +0x120
	std::vector<cEffectChild_005BFF80> vector_0x12c;
	std::vector<int> vector_0x138;
	int state;                      // +0x144
	cRZAutoRefCount<cIGZUnknown> object_0x148;
};

#pragma code_seg(".text$005BFF80")
void cTransformedEffect_005BFF80::Start(const cEffectStart_005BFF80 *start)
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
