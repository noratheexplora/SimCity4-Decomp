//@@block 005BD710
#include <vector>
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float gUnsetComponent_00B22E50_005BD710;

struct cS3DVector3_005BD710
{
	float x, y, z;
	cS3DVector3_005BD710() : x(gUnsetComponent_00B22E50_005BD710), y(gUnsetComponent_00B22E50_005BD710), z(gUnsetComponent_00B22E50_005BD710) {}
	cS3DVector3_005BD710(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_005BD710
{
	cS3DVector3_005BD710 rows[3];
	// codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
	__forceinline cS3DMatrix3_005BD710() {}
	void SetColumn_005BD710(int i, const cS3DVector3_005BD710 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_005BD710(0, cS3DVector3_005BD710(1.0f, 0.0f, 0.0f));
		SetColumn_005BD710(1, cS3DVector3_005BD710(0.0f, 1.0f, 0.0f));
		SetColumn_005BD710(2, cS3DVector3_005BD710(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform_005BD710
{
	unsigned char changeCount_005BD710;
	unsigned char changeFlags_005BD710;
	cS3DMatrix3_005BD710 rotation;    // +0x04
	cS3DVector3_005BD710 position;    // +0x28
	float scale;             // +0x34
	// codegen-only: __forceinline because plain inline leaves a call; the original expands it here
	__forceinline cS3DTransform_005BD710() : changeCount_005BD710(0), changeFlags_005BD710(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_005BD710 = 0;
		changeCount_005BD710 = 0;
	}
};

class cRZRefCount
{
public:
	cRZRefCount();   // 0x0090D957
	virtual ~cRZRefCount();
	int refCount;
};
struct cIEffectUnknown_005BD710            // vtable 0x00A9EBE4
{
	virtual void vfn_0x00_005BD710();
};
struct cIGZUnknown
{
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
// The "sequence" of an effect script; flag bits from the script command 0x0059E600.
struct cEffectSequence_005BD710
{
	virtual void vfn_0x00_005BD710();
	virtual void vfn_0x04_005BD710();
	virtual void vfn_0x08_005BD710();
	virtual void vfn_0x0c_005BD710();
	virtual void AddRef();
	virtual void Release();
	char pad_0x04[0x14];
	unsigned int flags;             // +0x18: 1 loop, 2 noOverlap, 4 hardStart
};
class cSequenceEffect_005BD710 : public cIEffectUnknown_005BD710, public cRZRefCount
{
public:
	cSequenceEffect_005BD710(cEffectSequence_005BD710 *newDescription);
	virtual void vfn_0x00_005BD710();
	virtual ~cSequenceEffect_005BD710();

	cRZAutoRefCount<cEffectSequence_005BD710> description;   // +0x0c
	bool started_005BD710;                   // +0x10
	bool field_0x11_005BD710;
	int field_0x14_005BD710;
	int field_0x18_005BD710;
	int field_0x1c_005BD710;
	cS3DTransform_005BD710 transform_0x20;
	cS3DTransform_005BD710 transform_0x58;
	int hardStart;                  // +0x90
	int noOverlap;                  // +0x94
	int field_0x98_005BD710;
	std::vector<cRZAutoRefCount<cIGZUnknown> > children;   // +0x9c, as in 0x005BD9B0
};

#pragma code_seg(".text$005BD710")
cSequenceEffect_005BD710::cSequenceEffect_005BD710(cEffectSequence_005BD710 *newDescription)
	: description(newDescription), started_005BD710(false), field_0x11_005BD710(true), field_0x14_005BD710(0), field_0x18_005BD710(0), field_0x1c_005BD710(0),
	  field_0x98_005BD710(0)
{
	hardStart = (description->flags >> 2) & 1;
	noOverlap = (description->flags >> 1) & 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
