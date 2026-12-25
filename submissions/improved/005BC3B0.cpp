// SetTransforms of an effect with a cell area (vtable 0x00AA0FF8, slot 3): keeps the world position of the effect and,
// when it enters another cell, works out the range of cells its area covers. Member names are taken from what this
// function does with them; vector, matrix and transform classes are those of the matched 0x005AE6E0, TransformPoint as in 0x005A9150.
// codegen-only: the __forceinline marks; without any one of them cl leaves a call that the original expands.
#include <algorithm>

typedef unsigned char uint8_t;

extern float DAT_00b22d4c;                                     // fill value of an unset vector component (see 0x005B2B50)

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d4c), y(DAT_00b22d4c), z(DAT_00b22d4c) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a[0] + b[0], a[1] + b[1], a[2] + b[2]); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }

struct cS3DMatrix3
{
	cS3DVector3 rows[3];

	__forceinline cS3DMatrix3() {}
	cS3DMatrix3(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
};
__forceinline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0].x * v.x + a.rows[0].y * v.y + a.rows[0].z * v.z,
	                   a.rows[1].x * v.x + a.rows[1].y * v.y + a.rows[1].z * v.z,
	                   a.rows[2].x * v.x + a.rows[2].y * v.y + a.rows[2].z * v.z);
}
inline cS3DVector3 RowTimesMatrix(const cS3DVector3 &row, const cS3DMatrix3 &b)
{
	return cS3DVector3(row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0],
	                   row.x * b.rows[0][1] + row.y * b.rows[1][1] + row.z * b.rows[2][1],
	                   row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(RowTimesMatrix(a.rows[0], b), RowTimesMatrix(a.rows[1], b), RowTimesMatrix(a.rows[2], b));
}

struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t flags;                                              // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform(const cS3DTransform &o) { changeCount = 0; rotation = o.rotation; position = o.position; scale = o.scale; flags = o.flags; }
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	cS3DVector3 GetPosition() const { return position; }
	// this = this * o
	__forceinline void Multiply(const cS3DTransform &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = rotation * o.position * scale + position;
				rotation = rotation * o.rotation;
				flags |= o.flags;
				scale *= o.scale;
				++changeCount;
			}
			else
				*this = o;
		}
	}
	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
};

// value rounded down (as in 0x005A6520, where the plain form stays a call)
inline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

struct tAreaEffectDescription
{
	unsigned char pad_0x00[0x38];
	unsigned int count;                                         // +0x38
	unsigned char pad_0x3c[4];
	float sizeX;                                                // +0x40, in cells
	float sizeZ;                                                // +0x44
};

class cISC4VisualEffect
{
public:
	virtual bool Start(int transition);
	virtual bool Stop(int transition);
	virtual bool IsStarted();
	virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);
};
class cRZRefCount
{
public:
	virtual ~cRZRefCount();
	int mRefCount;
};

class cAreaEffect : public cISC4VisualEffect, public cRZRefCount
{
public:
	virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);

private:
	const tAreaEffectDescription *mDescription;                   // +0x0c
	cS3DVector3 mPosition;                                      // +0x10
	int mCellX;                                                 // +0x1c
	int mCellZ;                                                 // +0x20
	bool mCellChanged;                                          // +0x24
	unsigned char pad_0x25[0x30 - 0x25];
	int mMinCellX;                                              // +0x30
	int mMinCellZ;                                              // +0x34
	int mMaxCellX;                                              // +0x38
	int mMaxCellZ;                                              // +0x3c
};

#pragma code_seg(".text$005BC3B0")
void cAreaEffect::SetTransforms(const cS3DTransform &local, const cS3DTransform &parent)
{
	cS3DTransform transform(parent);
	transform.Multiply(local);
	mPosition = transform.GetPosition();

	int cellX = FloorToInt(mPosition.x * 0.0625f);
	int cellZ = FloorToInt(mPosition.z * 0.0625f);
	if (cellX != mCellX || cellZ != mCellZ)
	{
		mCellX = cellX;
		mCellZ = cellZ;
		mCellChanged = true;
		if (mDescription->count > 0)
		{
			cS3DVector3 low(mDescription->sizeX * -16.0f, 0.0f, mDescription->sizeZ * -16.0f);
			cS3DVector3 high(mDescription->sizeX * 16.0f, 0.0f, mDescription->sizeZ * 16.0f);
			transform.TransformPoint(low);
			transform.TransformPoint(high);
			mMinCellX = FloorToInt(std::min(low[0], high[0]) * 0.0625f);
			mMaxCellX = FloorToInt(std::max(low[0], high[0]) * 0.0625f);
			mMinCellZ = FloorToInt(std::min(low[2], high[2]) * 0.0625f);
			mMaxCellZ = FloorToInt(std::max(low[2], high[2]) * 0.0625f);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BC3B0
