#include <math.h>
extern float gOne_00B09978;   // 0x00B09978, 1.0f

struct cS3DVector2
{
	float x, z;
	cS3DVector2() {}
	cS3DVector2(float ax, float az) : x(ax), z(az) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; z = o.z; return *this; }
	cS3DVector2 operator*(float factor) const { return cS3DVector2(x * factor, z * factor); }
	// sum built term by term, as in the matched cS3DVector3::Length copies (00545840, 006A0E50); one expression gives rel > 0
	void Normalize()
	{
		float lengthSquared = x * x;
		lengthSquared += z * z;
		float inverse = gOne_00B09978 / sqrtf(lengthSquared);
		x *= inverse;
		z *= inverse;
	}
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
};
struct cS3DBox3
{
	cS3DVector3 min, max;
	cS3DBox3() : min(1.0f, 1.0f, 1.0f), max(0.0f, 0.0f, 0.0f) {}
};
struct cS3DMatrix3 {
    cS3DVector3 rows[3];
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform {
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3 rotation;    // +0x04
    cS3DVector3 position;    // +0x28
    float scale;             // +0x34
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position[0] = 0.0f;
        position[1] = 0.0f;
        position[2] = 0.0f;
        changeFlags = 0;
        changeCount = 0;
    }
};
class cISModelInstance
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetBoundingBox(cS3DBox3 *box);        // +0x1c
	virtual void vfn_0x20();
	virtual void GetTransform(cS3DTransform *transform);   // +0x24
};
class cIS3DModelInstance : public virtual cISModelInstance
{
public:
	virtual void vfn_own_0x00();
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual cIS3DModelInstance *GetModelInstance();   // +0x148
};

// oriented footprint of an automaton on the ground
struct cOrientedFootprint
{
	bool valid;
	cS3DVector2 center;       // +0x04
	cS3DVector2 halfSize;     // +0x0c
	cS3DVector2 field_0x14;
	cS3DVector2 direction;    // +0x1c
	cOrientedFootprint(cISC4Automaton *automaton, cS3DVector3 position, float scale);
};
#pragma code_seg(".text$0050A310")
cOrientedFootprint::cOrientedFootprint(cISC4Automaton *automaton, cS3DVector3 position, float scale)
	: center(0.0f, 0.0f), halfSize(0.0f, 0.0f), field_0x14(0.0f, 0.0f)
{
	cS3DTransform transform;
	cS3DBox3 box;
	cISModelInstance *model = automaton->GetModelInstance();
	if (model)
	{
		model->GetBoundingBox(&box);
		cS3DVector3 size = box.max - box.min;
		cIGZUnknown *vehicle = 0;
		if (automaton->QueryInterface(0x4a416254, reinterpret_cast<void **>(&vehicle)))
		{
			size.x -= 2.0f;
			size.z -= 1.0f;
		}
		else
		{
			size.x -= 0.5f;
			size.z -= 0.5f;
		}
		if (vehicle)
			vehicle->Release();
		transform.SetIdentity();
		model->GetTransform(&transform);
		center = cS3DVector2(position[0] + transform.position[0], position[2] + transform.position[2]);
		halfSize = cS3DVector2(size.x, size.z) * 0.5f * scale;
		cS3DVector2 axis(transform.rotation.rows[0][0], -transform.rotation.rows[0][2]);
		axis.Normalize();
		valid = true;
		direction = axis;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
