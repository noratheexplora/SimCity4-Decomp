#include <math.h>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector4
{
	float x;
	float y;
	float z;
	float w;
	cS3DVector4(float newX, float newY, float newZ, float newW) : x(newX), y(newY), z(newZ), w(newW) {}
	cS3DVector4 &operator=(const cS3DVector4 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		w = other.w;
		return *this;
	}
};
// codegen-only: __forceinline; as a plain inline function cl leaves a call to it in the operator!= below
__forceinline bool operator==(const cS3DVector4 &a, const cS3DVector4 &b)
{
	return fabs(a.x - b.x) < 0.0001f && fabs(a.y - b.y) < 0.0001f && fabs(a.z - b.z) < 0.0001f && fabs(a.w - b.w) < 0.0001f;
}
// 0x007507A0; the body is visible so that cl knows that the colour does not escape
inline bool operator!=(const cS3DVector4 &a, const cS3DVector4 &b)
{
	return !(a == b);
}

struct cTextureKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
	cTextureKey() : type(0), group(0), instance(0) {}
	cTextureKey &operator=(const cTextureKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
		return *this;
	}
	bool operator!=(const cTextureKey &other) const
	{
		return type != other.type || group != other.group || instance != other.instance;
	}
};

struct cGDCombiner
{
	uint8_t rgbMode;
	uint8_t pad_0x01[11];
};

// one textured cell of the selection
struct cSelectedCell
{
	cTextureKey mTextureKey;
	uint8_t mRotation;    // +0x0C, quarter turns of the texture
	uint8_t mFlipped;     // +0x0D
	uint8_t mOpacity;     // +0x0E
	uint8_t pad_0x0F;
	cS3DVector4 mColor;   // +0x10
	int mCombineMode;     // +0x20
};

struct cS3DTextureInfo
{
	uint32_t mTexture;
};

class cS3DTexture
{
public:
	void AddRef();
	int Release();

	cS3DTextureInfo *mInfo;
};

class cIS3DTextureManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool GetTexture(const cTextureKey &key, void **texture);   // +0x18
};

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual bool vfn_0x118(uint32_t x, uint32_t z);   // +0x118
};

class SC4DrawContext
{
public:
	void ResetModelViewTransform();
	void SetRenderState(const void *state);
	void SetTransparency(float opacity);
	void ResetTransparency();
	void SetTexture(uint32_t texture, int stage);
	void SetTexWrapModes(int u, int v, int stage);
	void SetTexFiltering(int minFilter, int magFilter, int stage);
	void SetTexColor(const cS3DVector4 &color);
	void SetTexCombiner(const cGDCombiner &combiner, int stage);
	void SetVertexBuffer(int format, int count, const void *vertices);
	void DrawPrimsIndexed(int primType, int count, const void *indices);

	uint8_t pad_0x00[0x78];
	bool mTextureStagesEnabled;   // +0x78
};

extern cGDCombiner DAT_00b0d6f0;
extern uint8_t DAT_00b4bdb0[8];   // render state of the first pass
extern uint8_t DAT_00b4bdb8[8];   // render state of the second pass
extern uint8_t DAT_00ab42c0[];    // quad indices, one diagonal
extern uint8_t DAT_00ab42b4[];    // quad indices, the other diagonal

void __cdecl AssignTextureCoordinates(void *quad, const cSelectedCell &cell);   // 0x007504F0

class cSTESelectedTerrainArea
{
public:
	bool DrawTexturedSelections(SC4DrawContext *drawContext);
	void DetermineQuadCoordinates(void *quad, unsigned long cellIndex);   // 0x00750960

	uint8_t pad_0x00[0x3C];
	uint8_t mTexturedQuad[0x50];                                 // +0x3C
	std::hash_map<unsigned long, cSelectedCell> mTexturedCells;   // +0x8C
	uint8_t pad_0xA0[0x14];
	cISTETerrain *mTerrain;                 // +0xB4
	uint8_t pad_0xB8[8];
	uint32_t mCellCountX;                   // +0xC0
	cIS3DTextureManager *mTextureManager;   // +0xC4
};

#pragma code_seg(".text$00750CF0")
bool cSTESelectedTerrainArea::DrawTexturedSelections(SC4DrawContext *drawContext)
{
	if (!mTexturedCells.empty())
	{
		cS3DVector4 currentColor(-1.0f, -1.0f, -1.0f, -1.0f);
		int currentMode = -1;
		drawContext->ResetModelViewTransform();
		for (int pass = 0; pass < 1; ++pass)
		{
			if (pass == 0)
				drawContext->SetRenderState(DAT_00b4bdb0);
			else
				drawContext->SetRenderState(DAT_00b4bdb8);

			cRZAutoRefCount<cS3DTexture> texture;
			cTextureKey currentKey;
			for (std::hash_map<unsigned long, cSelectedCell>::iterator it = mTexturedCells.begin(); it != mTexturedCells.end(); ++it)
			{
				const cSelectedCell &cell = it->second;
				DetermineQuadCoordinates(mTexturedQuad, it->first);
				AssignTextureCoordinates(mTexturedQuad, cell);

				float opacity = cell.mOpacity * 0.003921569f;
				if (pass == 1)
					opacity *= 0.67f;
				drawContext->SetTransparency(opacity);

				bool loaded = true;
				if (currentKey != cell.mTextureKey)
				{
					currentKey = cell.mTextureKey;
					loaded = mTextureManager->GetTexture(cell.mTextureKey, texture.AsPPVoid());
				}
				if (loaded && texture)
				{
					drawContext->SetTexture(texture->mInfo->mTexture, 0);
					drawContext->SetTexWrapModes(2, 2, 0);
					drawContext->SetTexFiltering(1, 1, 0);
					if (drawContext->mTextureStagesEnabled)
					{
						if (currentColor != cell.mColor)
						{
							currentColor = cell.mColor;
							drawContext->SetTexColor(cell.mColor);
						}
						if (currentMode != cell.mCombineMode)
						{
							currentMode = cell.mCombineMode;
							DAT_00b0d6f0.rgbMode = cell.mCombineMode;
							drawContext->SetTexCombiner(DAT_00b0d6f0, 0);
						}
					}

					uint32_t z = it->first / mCellCountX;
					uint32_t x = it->first % mCellCountX;
					drawContext->SetVertexBuffer(2, 4, mTexturedQuad);
					if (mTerrain->vfn_0x118(x, z))
						drawContext->DrawPrimsIndexed(0, 6, DAT_00ab42c0);
					else
						drawContext->DrawPrimsIndexed(0, 6, DAT_00ab42b4);
				}
			}
		}
		drawContext->ResetTransparency();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
