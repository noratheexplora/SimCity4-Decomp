// SetTransforms of an effect with a cell area (vtable 0x00AA0FF8, slot 3): keeps the world position of the effect and,
// when it enters another cell, works out the range of cells its area covers. Member names are taken from what this
// function does with them.
#include <algorithm>

// codegen-only: the __forceinline marks in this file; without all of them cl leaves calls in the transform code, the
// original expands every one. Each was tested alone in a shortened copy of the function: without it one call or more is left.
struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }

struct cS3DMatrix3
{
	float m[3][3];

	cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2)
	{
		m[0][0] = row0.x; m[0][1] = row0.y; m[0][2] = row0.z;
		m[1][0] = row1.x; m[1][1] = row1.y; m[1][2] = row1.z;
		m[2][0] = row2.x; m[2][1] = row2.y; m[2][2] = row2.z;
	}
	cS3DMatrix3(const cS3DMatrix3 &o) { *this = o; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &o)
	{
		m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
		m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
		m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
		return *this;
	}
	cS3DVector3 Row(int i) const { return cS3DVector3(m[i][0], m[i][1], m[i][2]); }
};
// sums grouped as in integrated 0x00580D20, 0x005819E0 and 0x005BE4E0, which hold the same transform code
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.m[0][1] * v[1] + (a.m[0][2] * v[2] + a.m[0][0] * v[0]),
	                   a.m[1][1] * v[1] + (a.m[1][2] * v[2] + a.m[1][0] * v[0]),
	                   a.m[2][1] * v[1] + (a.m[2][2] * v[2] + a.m[2][0] * v[0]));
}
inline cS3DVector3 operator*(const cS3DVector3 &v, const cS3DMatrix3 &a)
{
	return cS3DVector3(v[0] * a.m[0][0] + v[1] * a.m[1][0] + v[2] * a.m[2][0],
	                   v[0] * a.m[0][1] + v[1] * a.m[1][1] + v[2] * a.m[2][1],
	                   v[0] * a.m[0][2] + v[1] * a.m[1][2] + v[2] * a.m[2][2]);
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(a.Row(0) * b, a.Row(1) * b, a.Row(2) * b);
}

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	__forceinline cS3DTransform(const cS3DTransform &o)
		: changeCount(0), rotation(o.rotation), position(o.position), scale(o.scale)
	{
		flags = o.flags;
	}
	__forceinline cS3DTransform &operator=(const cS3DTransform &o)
	{
		++changeCount;
		rotation = o.rotation;
		position = o.position;
		scale = o.scale;
		flags = o.flags;
		return *this;
	}
	__forceinline cS3DVector3 TransformPoint(const cS3DVector3 &point) const
	{
		return position + (rotation * point) * scale;
	}
	// the other transform is applied first
	__forceinline cS3DTransform &operator*=(const cS3DTransform &o)
	{
		if (o.flags)
		{
			if (flags)
			{
				position = TransformPoint(o.position);
				rotation = rotation * o.rotation;
				scale *= o.scale;
				flags |= o.flags;
				++changeCount;
			}
			else
				*this = o;
		}
		return *this;
	}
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
	transform *= local;
	mPosition = transform.position;

	int cellX = FloorToInt(mPosition.x * 0.0625f);
	int cellZ = FloorToInt(mPosition.z * 0.0625f);
	if (cellX != mCellX || cellZ != mCellZ)
	{
		mCellX = cellX;
		mCellZ = cellZ;
		mCellChanged = true;
		if (mDescription->count > 0)
		{
			cS3DVector3 corner0(mDescription->sizeX * -16.0f, 0.0f, mDescription->sizeZ * -16.0f);
			cS3DVector3 corner1(mDescription->sizeX * 16.0f, 0.0f, mDescription->sizeZ * 16.0f);
			cS3DVector3 low(transform.TransformPoint(corner0));
			cS3DVector3 high(transform.TransformPoint(corner1));
			mMinCellX = FloorToInt(std::min(low.x, high.x) * 0.0625f);
			mMaxCellX = FloorToInt(std::max(low.x, high.x) * 0.0625f);
			mMinCellZ = FloorToInt(std::min(low.z, high.z) * 0.0625f);
			mMaxCellZ = FloorToInt(std::max(low.z, high.z) * 0.0625f);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BC3B0
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BC3B0
