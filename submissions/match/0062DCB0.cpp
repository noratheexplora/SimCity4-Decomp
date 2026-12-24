// flags: /nologo /c /O2 /Ob2 /MD /Gd /GR /EHsc
#include <algorithm>
#include <math.h>
typedef unsigned int uint32_t;

struct cPos3f
{
	float x, y, z;
};

struct cPos2f
{
	float x, y;
};

// The occupant interface that takes the triangles (interface name inferred, slot 31 as in 0x0062EEB0).
class cISC4BridgeOccupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void AddTriangle(const cPos3f *vertices, const cPos2f *texCoords, const int *indices, uint32_t texture); // +0x7c
};

// One piece of a bridge as it is being placed (member names inferred from their use).
struct tBridgePiece
{
	char pad_0x00[0x14];
	float mCornerHeights[4];     // +0x14
	char pad_0x24[8];
	float mSuspenderHeights[4];  // +0x2c, relative to mSuspenderScale
	float mSuspenderScale;       // +0x3c
	unsigned char mSuspenderFlags; // +0x40
};

struct tNetworkCellInfo
{
	char pad_0x00[0xa8];
	uint32_t mCornerVertices[4]; // +0xa8
};

struct tBridgeInfo
{
	char pad_0x00[0xb0];
	uint32_t mSuspenderTopTexture; // +0xb0
	uint32_t mSuspenderTexture;    // +0xb4
	float mSuspenderWidth;         // +0xb8, 0: as wide as the side
	float mSuspenderBase;          // +0xbc
	float mSuspenderInset;         // +0xc0
};

class cSC4NetworkTool
{
public:
	void AddSuspendedBridgeStructures(cISC4BridgeOccupant *occupant, const tBridgePiece *piece, const tNetworkCellInfo *cell, const tBridgeInfo *info);

private:
	void GetVertexPosition(uint32_t vertex, float *x, float *z);

	char pad_0x000[0x238];
	float mCellSize;               // +0x238
	char pad_0x23c[0x248 - 0x23c];
	uint32_t mVertexColumns;       // +0x248
};

// Integrated from GM184_0062DB30_M.cpp; its body has to be visible here.
inline void cSC4NetworkTool::GetVertexPosition(uint32_t vertex, float *x, float *z)
{
	*x = (float)(vertex % mVertexColumns) * mCellSize;
	*z = (float)(vertex / mVertexColumns) * mCellSize;
}

extern const int kBackTriangle2[3];   // 0xaa8900: 2, 3, 1
extern const int kBackTriangle1[3];   // 0xaa890c: 0, 2, 1
extern const int kFrontTriangle2[3];  // 0xaa8918: 2, 1, 3
extern const int kFrontTriangle1[3];  // 0xaa8924: 0, 1, 2

inline int Direction(float from, float to)
{
	if (to == from)
		return 0;
	return to > from ? 1 : -1;
}

// Hangs a vertical strip of square texture tiles below the two upper corners.
#pragma code_seg(".text$0062DCB0")
static void AddSuspender(cISC4BridgeOccupant *occupant, cPos3f *vertices, cPos2f *texCoords,
	float width, float y1, float height1, float y2, float height2, uint32_t topTexture, uint32_t texture)
{
	if (height1 < width && height2 < width)
	{
		float scale = 1.0f / width;
		texCoords[2].y = height1 * scale;
		texCoords[3].y = height2 * scale;
		vertices[0].y = y1 + height1;
		vertices[1].y = y2 + height2;
		vertices[2].y = vertices[0].y - height1;
		vertices[3].y = vertices[1].y - height2;
		occupant->AddTriangle(vertices, texCoords, kFrontTriangle1, topTexture);
		occupant->AddTriangle(vertices, texCoords, kFrontTriangle2, topTexture);
		occupant->AddTriangle(vertices, texCoords, kBackTriangle1, topTexture);
		occupant->AddTriangle(vertices, texCoords, kBackTriangle2, topTexture);
	}
	else
	{
		float step1 = std::min(width, std::min(height1, height2));
		float step2 = step1;   // the first strip takes the same step at both ends
		float scale = 1.0f / width;
		texCoords[3].y = texCoords[2].y = scale * step1;
		vertices[0].y = y1 + height1;
		vertices[1].y = y2 + height2;
		vertices[2].y = vertices[0].y - step1;
		vertices[3].y = vertices[1].y - step2;
		occupant->AddTriangle(vertices, texCoords, kFrontTriangle1, topTexture);
		occupant->AddTriangle(vertices, texCoords, kFrontTriangle2, topTexture);
		occupant->AddTriangle(vertices, texCoords, kBackTriangle1, topTexture);
		occupant->AddTriangle(vertices, texCoords, kBackTriangle2, topTexture);
		height1 -= step1;
		height2 -= step2;
		while (height1 > 0.0f || height2 > 0.0f)
		{
			step1 = std::min(width, height1);
			step2 = std::min(width, height2);
			texCoords[2].y = scale * step1;
			texCoords[3].y = scale * step2;
			vertices[0].y = y1 + height1;
			vertices[1].y = y2 + height2;
			vertices[2].y = vertices[0].y - step1;
			vertices[3].y = vertices[1].y - step2;
			occupant->AddTriangle(vertices, texCoords, kFrontTriangle1, texture);
			occupant->AddTriangle(vertices, texCoords, kFrontTriangle2, texture);
			occupant->AddTriangle(vertices, texCoords, kBackTriangle1, texture);
			occupant->AddTriangle(vertices, texCoords, kBackTriangle2, texture);
			height1 -= step1;
			height2 -= step2;
		}
	}
}

#pragma code_seg(".text$0062DF30")
void cSC4NetworkTool::AddSuspendedBridgeStructures(cISC4BridgeOccupant *occupant, const tBridgePiece *piece, const tNetworkCellInfo *cell, const tBridgeInfo *info)
{
	if (!piece->mSuspenderFlags)
		return;

	int corners[4];
	if ((piece->mSuspenderFlags & 3) == 1)
	{
		corners[0] = 0;
		corners[1] = 1;
		corners[2] = 2;
		corners[3] = 3;
	}
	else
	{
		corners[0] = 1;
		corners[1] = 2;
		corners[2] = 3;
		corners[3] = 0;
	}

	for (uint32_t side = 0; side < 2; ++side)
	{
		if ((side == 0 && (piece->mSuspenderFlags & 0x10)) || (side == 1 && (piece->mSuspenderFlags & 8)))
			continue;

		cPos3f vertices[4];
		cPos2f texCoords[4];
		if (piece->mSuspenderFlags & 4)
		{
			float x1, z1, x2, z2, innerX, innerZ;
			GetVertexPosition(cell->mCornerVertices[corners[side * 2]], &x1, &z1);
			GetVertexPosition(cell->mCornerVertices[corners[side * 2 + 1]], &x2, &z2);
			GetVertexPosition(cell->mCornerVertices[corners[(3 - side * 2) & 3]], &innerX, &innerZ);
			float directionX = (float)Direction(x1, innerX);
			float directionZ = (float)Direction(z1, innerZ);
			x1 += directionX * info->mSuspenderInset;
			z1 += directionZ * info->mSuspenderInset;
			x2 += directionX * info->mSuspenderInset;
			z2 += directionZ * info->mSuspenderInset;
			float width;
			if (info->mSuspenderWidth != 0.0f)
				width = info->mSuspenderWidth;
			else
				width = std::max(fabs(x1 - x2), fabs(z1 - z2));
			float y1 = piece->mCornerHeights[corners[side * 2]] + info->mSuspenderBase;
			float y2 = piece->mCornerHeights[corners[side * 2 + 1]] + info->mSuspenderBase;
			vertices[2].x = vertices[0].x = x1;
			vertices[2].z = vertices[0].z = z1;
			vertices[3].x = vertices[1].x = (x1 + x2) * 0.5f;
			vertices[3].z = vertices[1].z = (z1 + z2) * 0.5f;
			texCoords[0].x = 0.0f;
			texCoords[0].y = 0.0f;
			texCoords[1].x = 0.5f;
			texCoords[1].y = 0.0f;
			texCoords[2].x = 0.0f;
			texCoords[3].x = 0.5f;
			AddSuspender(occupant, vertices, texCoords, width,
				y1, piece->mSuspenderHeights[corners[side * 2]] * piece->mSuspenderScale,
				(y1 + y2) * 0.5f, piece->mSuspenderScale, info->mSuspenderTopTexture, info->mSuspenderTexture);
			vertices[2].x = vertices[0].x = (x1 + x2) * 0.5f;
			vertices[2].z = vertices[0].z = (z1 + z2) * 0.5f;
			vertices[3].x = vertices[1].x = x2;
			vertices[3].z = vertices[1].z = z2;
			AddSuspender(occupant, vertices, texCoords, width,
				(y1 + y2) * 0.5f, piece->mSuspenderScale,
				y2, piece->mSuspenderHeights[corners[side * 2 + 1]] * piece->mSuspenderScale,
				info->mSuspenderTopTexture, info->mSuspenderTexture);
		}
		else
		{
			float innerX, innerZ;
			GetVertexPosition(cell->mCornerVertices[corners[side * 2]], &vertices[0].x, &vertices[0].z);
			GetVertexPosition(cell->mCornerVertices[corners[side * 2 + 1]], &vertices[1].x, &vertices[1].z);
			GetVertexPosition(cell->mCornerVertices[corners[(3 - side * 2) & 3]], &innerX, &innerZ);
			float directionX = (float)Direction(vertices[0].x, innerX);
			float directionZ = (float)Direction(vertices[0].z, innerZ);
			vertices[0].x += directionX * info->mSuspenderInset;
			vertices[2].x = vertices[0].x;
			vertices[0].z += directionZ * info->mSuspenderInset;
			vertices[2].z = vertices[0].z;
			vertices[1].x += directionX * info->mSuspenderInset;
			vertices[3].x = vertices[1].x;
			vertices[1].z += directionZ * info->mSuspenderInset;
			vertices[3].z = vertices[1].z;
			float width;
			if (info->mSuspenderWidth != 0.0f)
				width = info->mSuspenderWidth;
			else
				width = std::max(fabs(vertices[0].x - vertices[1].x), fabs(vertices[0].z - vertices[1].z));
			float height1 = piece->mSuspenderHeights[corners[side * 2]] * piece->mSuspenderScale;
			float height2 = piece->mSuspenderHeights[corners[side * 2 + 1]] * piece->mSuspenderScale;
			texCoords[0].x = 0.0f;
			texCoords[0].y = 0.0f;
			texCoords[1].x = 1.0f;
			texCoords[1].y = 0.0f;
			texCoords[2].x = 0.0f;
			texCoords[3].x = 1.0f;
			AddSuspender(occupant, vertices, texCoords, width,
				piece->mCornerHeights[corners[side * 2]] + info->mSuspenderBase, height1,
				piece->mCornerHeights[corners[side * 2 + 1]] + info->mSuspenderBase, height2,
				info->mSuspenderTopTexture, info->mSuspenderTexture);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
