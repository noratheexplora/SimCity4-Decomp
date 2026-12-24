// cSC4LightingManager::GetTerrainVertexColors (vtable 0x00ABB530, slot 28): colors a row of terrain vertices
//@@block 007D7F00
#include <vector>

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(const cS3DVector3 &o) const { return cS3DVector3(x * o.x, y * o.y, z * o.z); }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};

inline unsigned char ColorToByte(float value)
{
	float biased = value + 49152.0f;
	unsigned int fixed = *reinterpret_cast<unsigned int *>(&biased) - 0x47400000;
	return static_cast<unsigned char>(fixed - (fixed >> 8));
}

#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cSC4LightingManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54) SLOT(58)
	virtual cS3DVector3 GetColor(const cS3DVector3 &normal);   // +0x5c
	cS3DVector3 BendShadowedNormal(const cS3DVector3 &normal, float shadowDepth);   // 0x007D68B0
	void GetTerrainVertexColors(int z, int x, int count, const cS3DVector3 *normals, int normalStride,
		unsigned char *colors, int colorStride);

private:
	float GetHeight(int x, int z) const { return mHeights[mXStride * x + mZStride * z + mFirstVertex]; }
	float GetShade(int x, int z) const { return mShades[mXStride * x + mZStride * z + mFirstVertex]; }

	char pad_0x004[0x70 - 4];
	cS3DVector3 mTerrainTint;            // +0x70
	char pad_0x07c[0x144 - 0x7c];
	float mCellSize;                     // +0x144
	char pad_0x148[4];
	cS3DVector3 mFloorLightPosition;     // +0x14c
	cS3DVector3 mFloorLightDirection;    // +0x158
	float field_0x164;
	cS3DVector3 mFloorLightColor;        // +0x168
	char pad_0x174[0x18c - 0x174];
	std::vector<float> mHeights;         // +0x18c
	std::vector<float> mShades;          // +0x198
	char pad_0x1a4[0x1c8 - 0x1a4];
	int mXStride;                        // +0x1c8
	int mZStride;                        // +0x1cc
	int mFirstVertex;                    // +0x1d0
	bool mShadowsEnabled;                // +0x1d4
};

#pragma code_seg(".text$007D7F00")
void cSC4LightingManager::GetTerrainVertexColors(int z, int x, int count, const cS3DVector3 *normals, int normalStride,
	unsigned char *colors, int colorStride)
{
	const char *normal = reinterpret_cast<const char *>(normals);
	cS3DVector3 color;
	if (mShadowsEnabled)
	{
		cS3DVector3 position(x * mCellSize, 0.0f, z * mCellSize);
		for (int i = 0; i < count; ++i)
		{
			float floorLight = (position - mFloorLightPosition).Dot(mFloorLightDirection);
			floorLight = floorLight * floorLight;
			float shadowDepth = GetShade(x + i, z) - GetHeight(x + i, z);
			if (shadowDepth > 0.0f)
				color = GetColor(BendShadowedNormal(*reinterpret_cast<const cS3DVector3 *>(normal), shadowDepth));
			else
				color = GetColor(*reinterpret_cast<const cS3DVector3 *>(normal));
			float wallLight = 1.0f - floorLight;
			cS3DVector3 wallColor = color * wallLight;
			colors[i * colorStride + 0] = ColorToByte(wallColor.x);
			colors[i * colorStride + 1] = ColorToByte(wallColor.y);
			colors[i * colorStride + 2] = ColorToByte(wallColor.z);
			cS3DVector3 floorColor = mFloorLightColor * floorLight + color * mTerrainTint;
			colors[i * colorStride + 3] = ColorToByte(floorColor.x);
			colors[i * colorStride + 4] = ColorToByte(floorColor.y);
			colors[i * colorStride + 5] = ColorToByte(floorColor.z);
			position.x += mCellSize;
			normal += normalStride;
		}
	}
	else
	{
		for (int i = 0; i < count; ++i)
		{
			color = GetColor(*reinterpret_cast<const cS3DVector3 *>(normal));
			colors[i * colorStride + 0] = ColorToByte(color.x);
			colors[i * colorStride + 1] = ColorToByte(color.y);
			colors[i * colorStride + 2] = ColorToByte(color.z);
			cS3DVector3 floorColor = color * mTerrainTint;
			colors[i * colorStride + 3] = ColorToByte(floorColor.x);
			colors[i * colorStride + 4] = ColorToByte(floorColor.y);
			colors[i * colorStride + 5] = ColorToByte(floorColor.z);
			normal += normalStride;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007D7F00
