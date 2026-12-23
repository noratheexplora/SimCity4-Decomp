#include <vector>
// Constructor of the S3D model instance class with vtables 0x00ABD554 (own) and 0x00ABD508 (virtual base).
extern float gUnsetComponent_00802950;   // 0x00B4E710, the default value of an unset vector component

struct cS3DVector3_00802950
{
	float x, y, z;
	cS3DVector3_00802950() : x(gUnsetComponent_00802950), y(gUnsetComponent_00802950), z(gUnsetComponent_00802950) {}
	cS3DVector3_00802950(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00802950(const cS3DVector3_00802950 &other) : x(other.x), y(other.y), z(other.z) {}
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
};
extern const cS3DVector3_00802950 kDefaultColor_00802950;   // 0x00B0E35C

struct cS3DMatrix3_00802950
{
	cS3DVector3_00802950 rows[3];
	// codegen-only: __forceinline, plain inline leaves a call (0.93); the original expands it here
	__forceinline cS3DMatrix3_00802950() {}
	void SetColumn_00802950(int i, const cS3DVector3_00802950 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn_00802950(0, cS3DVector3_00802950(1.0f, 0.0f, 0.0f));
		SetColumn_00802950(1, cS3DVector3_00802950(0.0f, 1.0f, 0.0f));
		SetColumn_00802950(2, cS3DVector3_00802950(0.0f, 0.0f, 1.0f));
	}
};
struct cS3DTransform_00802950
{
	unsigned char changeCount_00802950;
	unsigned char changeFlags_00802950;
	cS3DMatrix3_00802950 rotation;   // +0x04
	cS3DVector3_00802950 position;   // +0x28
	float scale;            // +0x34
	// codegen-only: __forceinline, plain inline leaves a call (0.93); the original expands it here
	__forceinline cS3DTransform_00802950() : changeCount_00802950(0), changeFlags_00802950(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags_00802950 = 0;
		changeCount_00802950 = 0;
	}
};
struct cS3DBox3_00802950
{
	cS3DVector3_00802950 min;
	cS3DVector3_00802950 max;
	cS3DBox3_00802950() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
};

struct sFramePart_00802950 { void *mesh, *indices, *primitives; };   // 0x0c bytes
struct cS3DMaterialState_00802950 { char pad_0x00[0x34]; };
class cS3DModelData_00802950
{
public:
	cS3DModelData_00802950() : refCount(0) {}
	virtual void own_0x00_00802950() = 0; virtual void own_0x04_00802950() = 0; virtual void own_0x08_00802950() = 0; virtual void own_0x0c_00802950() = 0; virtual void own_0x10_00802950() = 0;
	virtual void own_0x14_00802950() = 0; virtual void own_0x18_00802950() = 0; virtual void own_0x1c_00802950() = 0; virtual void own_0x20_00802950() = 0;
	std::vector<sFramePart_00802950> parts;             // +0x04
	std::vector<cS3DMaterialState_00802950> materials;  // +0x10
	unsigned int refCount;                     // +0x1c
};

class cIS3DModelInstance_00802950   // the virtual base, vtable 0x00AA1F38 while it is constructed
{
public:
	virtual void vfn_0x00_00802950() = 0; virtual void vfn_0x04_00802950() = 0; virtual void vfn_0x08_00802950() = 0; virtual void vfn_0x0c_00802950() = 0; virtual void vfn_0x10_00802950() = 0;
	virtual void vfn_0x14_00802950() = 0; virtual void vfn_0x18_00802950() = 0; virtual void vfn_0x1c_00802950() = 0; virtual void vfn_0x20_00802950() = 0; virtual void vfn_0x24_00802950() = 0;
	virtual void vfn_0x28_00802950() = 0; virtual void vfn_0x2c_00802950() = 0; virtual void vfn_0x30_00802950() = 0; virtual void vfn_0x34_00802950() = 0; virtual void vfn_0x38_00802950() = 0;
	virtual void vfn_0x3c_00802950() = 0; virtual void vfn_0x40_00802950() = 0; virtual void vfn_0x44_00802950() = 0; virtual void vfn_0x48_00802950() = 0;
};

class cS3DModelInstance_00802950 : public cS3DModelData_00802950, public virtual cIS3DModelInstance_00802950
{
public:
	cS3DModelInstance_00802950();   // 0x00802950
	virtual void own_0x00_00802950(); virtual void own_0x04_00802950(); virtual void own_0x08_00802950(); virtual void own_0x0c_00802950(); virtual void own_0x10_00802950();
	virtual void own_0x14_00802950(); virtual void own_0x18_00802950(); virtual void own_0x1c_00802950(); virtual void own_0x20_00802950();
	virtual void vfn_0x00_00802950(); virtual void vfn_0x04_00802950(); virtual void vfn_0x08_00802950(); virtual void vfn_0x0c_00802950(); virtual void vfn_0x10_00802950();
	virtual void vfn_0x14_00802950(); virtual void vfn_0x18_00802950(); virtual void vfn_0x1c_00802950(); virtual void vfn_0x20_00802950(); virtual void vfn_0x24_00802950();
	virtual void vfn_0x28_00802950(); virtual void vfn_0x2c_00802950(); virtual void vfn_0x30_00802950(); virtual void vfn_0x34_00802950(); virtual void vfn_0x38_00802950();
	virtual void vfn_0x3c_00802950(); virtual void vfn_0x40_00802950(); virtual void vfn_0x44_00802950(); virtual void vfn_0x48_00802950();

private:
	int field_0x24_00802950;
	int field_0x28_00802950;
	cS3DTransform_00802950 transform;     // +0x2c
	cS3DBox3_00802950 bounds;             // +0x64, empty: min 1, max 0
	bool field_0x7c_00802950;
	bool field_0x7d_00802950;
	cS3DVector3_00802950 color;           // +0x80
	float opacity_00802950;               // +0x8c
	int field_0x90_00802950;
	short field_0x94_00802950;
	short field_0x96_00802950;
	bool field_0x98_00802950;
	bool field_0x99_00802950;
	bool field_0x9a_00802950;
};

#pragma code_seg(".text$00802950")
cS3DModelInstance_00802950::cS3DModelInstance_00802950()
	: field_0x24_00802950(0), field_0x28_00802950(0), field_0x7c_00802950(false), field_0x7d_00802950(false), color(kDefaultColor_00802950), opacity_00802950(1.0f),
	  field_0x90_00802950(0), field_0x94_00802950(0), field_0x96_00802950(2), field_0x98_00802950(true), field_0x99_00802950(false), field_0x9a_00802950(true)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
