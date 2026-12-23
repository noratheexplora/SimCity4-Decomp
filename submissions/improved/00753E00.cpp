typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cS3DVector2
{
	float m[2];

	cS3DVector2() {}
	cS3DVector2(float x, float y) { m[0] = x; m[1] = y; }
	float &operator[](int index) { return m[index]; }
	const float &operator[](int index) const { return m[index]; }
};

struct cTerrainVertex
{
	float x;
	float y;
	float z;
	uint32_t color;
	float u;
	float v;
};

// the cliff strips of one side of the map
struct cSideCliff
{
	const cTerrainVertex &GetVertex(int strip, int index) const { return mStrips[strip][index]; }

	cTerrainVertex *mStrips[3];
};

struct cTextureInfo
{
	uint32_t mTexture;
};

struct cCamera
{
	uint8_t pad_0x000[0x3BC];
	cS3DVector2 mRayOrigin1;      // +0x3BC
	cS3DVector2 mRayDirection1;   // +0x3C4
	cS3DVector2 mRayOrigin2;      // +0x3CC
	cS3DVector2 mRayDirection2;   // +0x3D4
};

class SC4DrawContext
{
public:
	void SetDepthOffset(int offset);
	void SetTexEnvMode(int mode, int stage);
	void SetIndexBuffer(int count, const void *indices);
	void SetVertexBuffer(int format, int count, const cTerrainVertex *vertices);
	void SetTexture(uint32_t texture, int stage);
	void DrawPrimsIndexed(int primType, int first, int count);

	uint8_t pad_0x00[0x24];
	cCamera *mCamera;     // +0x24
	uint8_t pad_0x28[0x94];
	int mDepthOffset;     // +0xBC
};

extern int DAT_00b4c744;                  // last vertex along x
extern int DAT_00b4c748;                  // last vertex along z
extern int DAT_00b4c74c;                  // vertices along x
extern int DAT_00b4c750;                  // vertices along z
extern cSideCliff DAT_00b4c760[4];
extern int DAT_00b4c70c;                  // detail level
extern const void *DAT_00b4c6fc;          // strip indices
extern int DAT_00b4c700;                  // number of strip indices
extern cTextureInfo ***DAT_00b4c670[];    // texture tables per detail level
extern float DAT_00b0d72c;                // cells per world unit

bool __cdecl FUN_005d7420(const cS3DVector2 &origin1, const cS3DVector2 &direction1, const cS3DVector2 &origin2,
	const cS3DVector2 &direction2, cS3DVector2 &intersection);

// rounds through the mantissa of a float
inline int FloorToInt(const float &value)
{
	float shifted = (value - 0.5f) + 12582912.0f;
	int result = reinterpret_cast<const int &>(shifted) - 0x4B400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}

inline int CeilToInt(const float &value)
{
	float shifted = (0.5f + value) + 12582912.0f;
	int result = reinterpret_cast<const int &>(shifted) - 0x4B400000;
	int previous = result - 1;
	if (value == (float)previous)
		result = previous;
	return result;
}

class cSTETerrainView3D
{
public:
	bool DrawSideCliffs(SC4DrawContext *drawContext);

	uint8_t pad_0x00[0x5C];
	int mVisibleSide1;   // +0x5C
	int mVisibleSide2;   // +0x60
};

#pragma code_seg(".text$00753E00")
bool cSTETerrainView3D::DrawSideCliffs(SC4DrawContext *drawContext)
{
	int textureIndices[3] = { 17, 16, 21 };
	cCamera *camera = drawContext->mCamera;
	int oldDepthOffset = drawContext->mDepthOffset;
	drawContext->SetDepthOffset(1);
	drawContext->SetTexEnvMode(1, 0);
	drawContext->SetIndexBuffer(DAT_00b4c700, DAT_00b4c6fc);

	for (int side = 0; side < 4; side++)
	{
		cSideCliff *cliff = &DAT_00b4c760[side];
		if (side != mVisibleSide1 && side != mVisibleSide2)
			continue;

		int axis = side & 1;
		cS3DVector2 origin;
		origin[0] = cliff->GetVertex(0, 0).x;
		origin[1] = cliff->GetVertex(0, 0).z;
		int lastVertex = axis ? DAT_00b4c748 : DAT_00b4c744;
		cS3DVector2 direction;
		direction[0] = cliff->GetVertex(0, lastVertex).x - cliff->GetVertex(0, 0).x;
		direction[1] = cliff->GetVertex(0, lastVertex).z - cliff->GetVertex(0, 0).z;
		cS3DVector2 near1;
		cS3DVector2 near2;
		FUN_005d7420(origin, direction, camera->mRayOrigin1, camera->mRayDirection1, near1);
		FUN_005d7420(origin, direction, camera->mRayOrigin2, camera->mRayDirection2, near2);

		int first;
		int last;
		if (near1[axis] < near2[axis])
		{
			first = FloorToInt(DAT_00b0d72c * near1[axis]);
			last = CeilToInt(DAT_00b0d72c * near2[axis]);
		}
		else
		{
			first = FloorToInt(DAT_00b0d72c * near2[axis]);
			last = CeilToInt(DAT_00b0d72c * near1[axis]);
		}
		if (cliff == &DAT_00b4c760[1] || cliff == &DAT_00b4c760[2])
		{
			int oldFirst = first;
			first = lastVertex - last;
			last = lastVertex - oldFirst;
		}

		int vertexCount = axis ? DAT_00b4c750 : DAT_00b4c74c;
		int maxVertex = vertexCount - 1;
		if (first < 0)
			first = 0;
		else if (first > maxVertex)
			first = maxVertex;
		if (last > maxVertex)
			last = maxVertex;
		else if (last < 0)
			last = 0;

		int strip = 0;
		for (cTerrainVertex **vertices = cliff->mStrips; strip < 3; strip++, vertices++)
		{
			drawContext->SetVertexBuffer(10, vertexCount + vertexCount, *vertices);
			drawContext->SetTexture(DAT_00b4c670[DAT_00b4c70c][textureIndices[strip]][0]->mTexture, 0);

			// draw the runs in which the upper edge is above the lower one
			int runStart = -1;
			int i;
			for (i = first; i <= last; i++)
			{
				if ((*vertices)[i].y > (*vertices)[vertexCount + i].y)
				{
					if (runStart < 0)
					{
						runStart = i - 1;
						if (runStart < 0)
							runStart = 0;
					}
				}
				else if (runStart >= 0)
				{
					int triangleCount = (i - runStart) * 2;
					if (triangleCount > 0)
						drawContext->DrawPrimsIndexed(0, runStart * 6, triangleCount * 3);
					runStart = -1;
				}
			}
			if (runStart >= 0)
			{
				if (i > vertexCount - 1)
					i = vertexCount - 1;
				int triangleCount = (i - runStart) * 2;
				if (triangleCount > 0)
					drawContext->DrawPrimsIndexed(0, runStart * 6, triangleCount * 3);
			}
		}
	}
	drawContext->SetDepthOffset(oldDepthOffset);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00753E00
