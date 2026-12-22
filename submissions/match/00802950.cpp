#include <vector>
// Constructor of the S3D model instance class with vtables 0x00ABD554 (own) and 0x00ABD508 (virtual base).
extern float gUnsetComponent;   // 0x00B4E710, the default value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent), y(gUnsetComponent), z(gUnsetComponent) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
};
extern const cS3DVector3 kDefaultColor;   // 0x00B0E35C

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	// codegen-only: __forceinline, plain inline leaves a call (0.93); the original expands it here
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
	cS3DMatrix3 rotation;   // +0x04
	cS3DVector3 position;   // +0x28
	float scale;            // +0x34
	// codegen-only: __forceinline, plain inline leaves a call (0.93); the original expands it here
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
struct cS3DBox3
{
	cS3DVector3 min;
	cS3DVector3 max;
	cS3DBox3() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
};

struct sFramePart { void *mesh, *indices, *primitives; };   // 0x0c bytes
struct cS3DMaterialState { char pad_0x00[0x34]; };
class cS3DModelData
{
public:
	cS3DModelData() : refCount(0) {}
	virtual void own_0x00() = 0; virtual void own_0x04() = 0; virtual void own_0x08() = 0; virtual void own_0x0c() = 0; virtual void own_0x10() = 0;
	virtual void own_0x14() = 0; virtual void own_0x18() = 0; virtual void own_0x1c() = 0; virtual void own_0x20() = 0;
	std::vector<sFramePart> parts;             // +0x04
	std::vector<cS3DMaterialState> materials;  // +0x10
	unsigned int refCount;                     // +0x1c
};

class cIS3DModelInstance   // the virtual base, vtable 0x00AA1F38 while it is constructed
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0; virtual void vfn_0x0c() = 0; virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0; virtual void vfn_0x18() = 0; virtual void vfn_0x1c() = 0; virtual void vfn_0x20() = 0; virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0; virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0; virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0; virtual void vfn_0x40() = 0; virtual void vfn_0x44() = 0; virtual void vfn_0x48() = 0;
};

class cS3DModelInstance : public cS3DModelData, public virtual cIS3DModelInstance
{
public:
	cS3DModelInstance();   // 0x00802950
	virtual void own_0x00(); virtual void own_0x04(); virtual void own_0x08(); virtual void own_0x0c(); virtual void own_0x10();
	virtual void own_0x14(); virtual void own_0x18(); virtual void own_0x1c(); virtual void own_0x20();
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();

private:
	int field_0x24;
	int field_0x28;
	cS3DTransform transform;     // +0x2c
	cS3DBox3 bounds;             // +0x64, empty: min 1, max 0
	bool field_0x7c;
	bool field_0x7d;
	cS3DVector3 color;           // +0x80
	float opacity;               // +0x8c
	int field_0x90;
	short field_0x94;
	short field_0x96;
	bool field_0x98;
	bool field_0x99;
	bool field_0x9a;
};

#pragma code_seg(".text$00802950")
cS3DModelInstance::cS3DModelInstance()
	: field_0x24(0), field_0x28(0), field_0x7c(false), field_0x7d(false), color(kDefaultColor), opacity(1.0f),
	  field_0x90(0), field_0x94(0), field_0x96(2), field_0x98(true), field_0x99(false), field_0x9a(true)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
