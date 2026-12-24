#include <math.h>
#pragma intrinsic(sqrt)

extern const float DAT_00b0d688;  // cells per metre, 1/16
extern const float DAT_00b0d684;  // 1.0f

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};

inline cS3DVector3 operator*(const cS3DVector3 &v, float s) { return cS3DVector3(v.x * s, v.y * s, v.z * s); }
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// rounds down through the mantissa of a float
inline int FloorToInt(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	return *(int *)&biased - 0x4B400000;
}

struct cTerrainVertex
{
	float mAltitude;
	cS3DVector3 mNormal;             // +0x04
	unsigned char pad_0x10[0x14];
};

class cSTETerrain
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool LocationIsInBounds(float x, float z);
	void GetLerpedNormal(float x, float z, cS3DVector3 &normal);

private:
	unsigned char pad_0x04[0x34];
	unsigned int mVertexPitch;       // +0x38
	unsigned char pad_0x3C[0x30];
	cTerrainVertex *mVertices;       // +0x6C
};

// bilinear blend of the four vertex normals around the point, normalized
#pragma code_seg(".text$00742CF0")
void cSTETerrain::GetLerpedNormal(float x, float z, cS3DVector3 &normal)
{
	if (!LocationIsInBounds(x, z))
		return;

	float gridX = DAT_00b0d688 * x;
	float gridZ = DAT_00b0d688 * z;
	unsigned int cellX = FloorToInt(gridX);
	if ((float)(int)(cellX + 1) == gridX)
		++cellX;
	unsigned int cellZ = FloorToInt(gridZ);
	if ((float)(int)(cellZ + 1) == gridZ)
		++cellZ;
	float fractionX = gridX - (float)cellX;
	float fractionZ = gridZ - (float)cellZ;

	unsigned int index = mVertexPitch * cellZ + cellX;
	cS3DVector3 corners[4] =
	{
		mVertices[index].mNormal,
		mVertices[index + 1].mNormal,
		mVertices[index + mVertexPitch].mNormal,
		mVertices[index + mVertexPitch + 1].mNormal
	};
	cS3DVector3 topNormal = (corners[1] - corners[0]) * fractionX + corners[0];
	cS3DVector3 bottomNormal = (corners[3] - corners[2]) * fractionX + corners[2];
	cS3DVector3 result = (bottomNormal - topNormal) * fractionZ + topNormal;
	float scale = DAT_00b0d684 / result.Length();
	normal = result * scale;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
