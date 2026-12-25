template <class T> inline void Swap(T &a, T &b) { T t = a; a = b; b = t; }

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	void Transpose()
	{
		Swap(rows[0][1], rows[1][0]);
		Swap(rows[0][2], rows[2][0]);
		Swap(rows[1][2], rows[2][1]);
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const { return cS3DVector3(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
		                   rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
		                   rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z); }
};
struct cS3DTransform
{
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	unsigned char changeCount;
	unsigned char flags;
	cS3DMatrix3 rotation; // +0x04
	cS3DVector3 position; // +0x28
	float scale;          // +0x34
	// codegen-only: __forceinline because the plain copy constructor stays a call (plain form tested here), the original expands it here
	__forceinline cS3DTransform(const cS3DTransform &o)
		: rotation(o.rotation), position(o.position), scale(o.scale)
	{
		flags = o.flags; // the binary copies it after the scale
		changeCount = o.changeCount;
	}
};
struct cS3DBox3 { cS3DVector3 min, max; };
void TransformBox(const cS3DTransform *transform, cS3DBox3 *box); // 0x7F8170

class cSC4ConstructionOccupantBase
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0x4];      // TODO(layout): the other bases and members
};
class cS3DModelInstanceBase
{
public:
	virtual void GetBoundingBox(cS3DBox3 *box);
};
// The function is entered with `this` at the virtual base (behind its vtordisp field).
class cSC4ConstructionOccupant : public cSC4ConstructionOccupantBase, public virtual cS3DModelInstanceBase
{
public:
	cSC4ConstructionOccupant();
	virtual void GetBoundingBox(cS3DBox3 *box);

	cS3DTransform transform; // 0x12c in front of the virtual base
	cS3DBox3 bounds;
	char pad_0x5c[0xd8];
};
#pragma code_seg(".text$005CAA20")
void cSC4ConstructionOccupant::GetBoundingBox(cS3DBox3 *box)
{
	box->max = bounds.max;
	box->min = bounds.min;
	cS3DTransform toLocal(transform);
	toLocal.position = -toLocal.position;
	if (toLocal.flags & cS3DTransform::kHasRotation)
	{
		toLocal.rotation.Transpose();
		toLocal.position = toLocal.rotation * toLocal.position;
	}
	if (toLocal.flags & cS3DTransform::kHasScale)
	{
		toLocal.scale = 1.0f / toLocal.scale;
		toLocal.position *= toLocal.scale;
	}
	toLocal.changeCount = 1;
	TransformBox(&toLocal, box);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
