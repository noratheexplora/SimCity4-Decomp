//@@block 005BD710
#include <vector>
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float gUnsetComponent_00B22E50;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B22E50), y(gUnsetComponent_00B22E50), z(gUnsetComponent_00B22E50) {}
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

class cRZRefCount
{
public:
	cRZRefCount();   // 0x0090D957
	virtual ~cRZRefCount();
	int refCount;
};
struct cIEffectUnknown            // vtable 0x00A9EBE4
{
	virtual void vfn_0x00();
};
struct cIGZUnknown
{
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
// The "sequence" of an effect script; flag bits from the script command 0x0059E600.
struct cEffectSequence
{
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void AddRef();
	virtual void Release();
	char pad_0x04[0x14];
	unsigned int flags;             // +0x18: 1 loop, 2 noOverlap, 4 hardStart
};
class cSequenceEffect : public cIEffectUnknown, public cRZRefCount
{
public:
	cSequenceEffect(cEffectSequence *newDescription);
	virtual void vfn_0x00();
	virtual ~cSequenceEffect();

	cRZAutoRefCount<cEffectSequence> description;   // +0x0c
	bool started;                   // +0x10
	bool field_0x11;
	int field_0x14;
	int field_0x18;
	int field_0x1c;
	cS3DTransform transform_0x20;
	cS3DTransform transform_0x58;
	int hardStart;                  // +0x90
	int noOverlap;                  // +0x94
	int field_0x98;
	std::vector<cRZAutoRefCount<cIGZUnknown> > children;   // +0x9c, as in 0x005BD9B0
};

#pragma code_seg(".text$005BD710")
cSequenceEffect::cSequenceEffect(cEffectSequence *newDescription)
	: description(newDescription), started(false), field_0x11(true), field_0x14(0), field_0x18(0), field_0x1c(0),
	  field_0x98(0)
{
	hardStart = (description->flags >> 2) & 1;
	noOverlap = (description->flags >> 1) & 1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
