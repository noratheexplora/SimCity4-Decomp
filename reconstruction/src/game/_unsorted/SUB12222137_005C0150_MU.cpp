//@@block 005C0150
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float gUnsetComponent_00B22E74_005C0150;

struct cS3DVector3_005C0150
{
	float x, y, z;
	cS3DVector3_005C0150() : x(gUnsetComponent_00B22E74_005C0150), y(gUnsetComponent_00B22E74_005C0150), z(gUnsetComponent_00B22E74_005C0150) {}
	cS3DVector3_005C0150(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_005C0150
{
	cS3DVector3_005C0150 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
	__forceinline cS3DMatrix3_005C0150() {}
	void SetColumn_005C0150(int i, const cS3DVector3_005C0150 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_005C0150(0, cS3DVector3_005C0150(1.0f, 0.0f, 0.0f));
		SetColumn_005C0150(1, cS3DVector3_005C0150(0.0f, 1.0f, 0.0f));
		SetColumn_005C0150(2, cS3DVector3_005C0150(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform_005C0150
{
	unsigned char changeCount_005C0150;
	unsigned char changeFlags_005C0150;
	cS3DMatrix3_005C0150 rotation;    // +0x04
	cS3DVector3_005C0150 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here
	__forceinline cS3DTransform_005C0150() : changeCount_005C0150(0), changeFlags_005C0150(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_005C0150 = 0;
		changeCount_005C0150 = 0;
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
struct cEffectChild_005C0150 { void *object; };

struct Extent3_005C0150 { float x, y, z; Extent3_005C0150 &operator=(const Extent3_005C0150 &o) { x = o.x; y = o.y; z = o.z; return *this; } };

struct cEffectStart_005C0150;

struct cIEffect_005C0150
{
	virtual void vfn_0x00_005C0150() = 0;
};
struct cIEffectUnknown_005C0150            // vtable 0x00A9EBE4
{
	virtual void vfn_b_0x00_005C0150();
};

// Effect object with four transforms (vtables 0x00AA1170, 0x00AA1148).
class cTransformedEffect_005C0150 : public cIEffect_005C0150, public cIEffectUnknown_005C0150
{
public:
	cTransformedEffect_005C0150();
	void Start(const cEffectStart_005C0150 *start);
	virtual void vfn_0x00_005C0150();
	virtual void vfn_b_0x00_005C0150();

	int refCount;                   // +0x08
	std::string name;               // +0x0c
	int field_0x18_005C0150;
	int field_0x1c_005C0150;
	int field_0x20_005C0150;
	bool field_0x24_005C0150;
	bool field_0x25_005C0150;
	void *owner;                    // +0x28
	int field_0x2c_005C0150;
	int field_0x30_005C0150;
	cS3DTransform_005C0150 transform_0x34;
	cS3DTransform_005C0150 transform_0x6c;
	cS3DTransform_005C0150 transform_0xa4;
	cS3DTransform_005C0150 transform_0xdc;
	std::vector<int> vector_0x114;
	Extent3_005C0150 position;               // +0x120
	std::vector<cEffectChild_005C0150> vector_0x12c;
	std::vector<int> vector_0x138;
	int state;                      // +0x144
	cRZAutoRefCount<cIGZUnknown> object_0x148;
};

#pragma code_seg(".text$005C0150")
cTransformedEffect_005C0150::cTransformedEffect_005C0150()
	: refCount(0), field_0x18_005C0150(0), field_0x1c_005C0150(0), field_0x20_005C0150(-1), field_0x24_005C0150(false), field_0x25_005C0150(false),
	  owner(0), field_0x2c_005C0150(0), field_0x30_005C0150(0), state(0)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
