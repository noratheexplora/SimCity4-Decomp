// cSTEVolcanoLava::PrepareForDisplay (0075F090): sets height, colour and opacity of the lava surface from the lava depth of
// every vertex, starts steam where lava meets water and sets the lava rectangle to the vertices that have lava.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct tVertexRect { int left, top, right, bottom; };
struct tTerrainVertex
{
	float height;
	uint8_t pad_0x04[0x20];
};
struct tSurfacePoint
{
	float x, y, z;
	uint8_t blue, green, red, alpha;                         // +0x0c
	uint8_t pad_0x10[0x10];
};
class cSTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual float GetWaterLevel(int vertex);                 // +0x7c

	bool IsWaterVertex(int vertex);                          // 0x00745950
	void PadRectangle(tVertexRect *rect, int margin);            // 0x00741E30, stays inside the map
};
class cIGZBuffer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual uint32_t GetPixel(int x, int y);                 // +0x54
};
// The image and its last row are set in 0x0075DF70, the other values are read in 0x0075DCE0.
extern cIGZBuffer *DAT_00b4d4f0;                             // lava colours, one row per step of depth
extern int DAT_00b4c8c8;                                     // last row of the image
extern float DAT_00b0d758;                                   // rows per unit of depth
extern uint8_t DAT_00b0d768;                                 // lowest opacity
extern float DAT_00b0d76c;                                   // depth up to which the lava has the lowest opacity
extern float DAT_00b0d770;                                   // depth from which the lava is opaque
extern float DAT_00b0d788;                                   // lava depth from which steam rises over water

class cSTEVolcanoLava
{
public:
	void PrepareForDisplay();

private:
	void UpdateSteamEffects();                               // 0x0075EBD0
	void AddSteamEffect(int x, int z);                       // 0x0075EF10

	// Inferred inline helper: the original forms the address of the surface point (0x75F21E) before it computes the row. That the
	// channels are three parameters was found by trying (one reference to the point gives other registers); 0x00776C30 calls
	// slot 0x7c of cIGZBuffer with three pointers in the same way.
	static void GetColorChannels(uint32_t color, uint8_t *red, uint8_t *green, uint8_t *blue)
	{
		*red = (uint8_t)(color >> 16);
		*green = (uint8_t)(color >> 8);
		*blue = (uint8_t)color;
	}

	static void GetLavaColor(float depth, uint8_t *red, uint8_t *green, uint8_t *blue)
	{
		int row = (int)(depth * DAT_00b0d758);
		if (row < 0)
			row = 0;
		else if (row > DAT_00b4c8c8)
			row = DAT_00b4c8c8;
		uint32_t color = DAT_00b4d4f0->GetPixel(0, row);
		GetColorChannels(color, red, green, blue);
	}

	uint8_t pad_0x00[0x14];
	cSTETerrain *mTerrain;               // +0x14
	uint8_t pad_0x18[0x38 - 0x18];
	int mVertexCountX;                   // +0x38
	uint8_t pad_0x3c[8];
	tSurfacePoint *mSurfacePoints;       // +0x44, per vertex
	float *mLavaDepths;                  // +0x48, per vertex
	tVertexRect mSourceRect;             // +0x4c
	tVertexRect mLavaRect;               // +0x5c
	uint8_t pad_0x6c[0x8c - 0x6c];
	tTerrainVertex *mTerrainVertices;    // +0x8c
};

#pragma code_seg(".text$0075F090")
void cSTEVolcanoLava::PrepareForDisplay()
{
	UpdateSteamEffects();
	if (!DAT_00b4d4f0)
		return;
	float depthRange = DAT_00b0d770 - DAT_00b0d76c;
	uint8_t alphaRange = 0xff - DAT_00b0d768;
	tVertexRect lavaRect;
	lavaRect.left = 0x7fffffff;
	lavaRect.top = 0x7fffffff;
	lavaRect.right = 0x80000000;
	lavaRect.bottom = 0x80000000;
	tVertexRect rect = mLavaRect;
	mTerrain->PadRectangle(&rect, 1);
	for (int z = rect.top; z <= rect.bottom; z++)
	{
		int vertex = mVertexCountX * z + rect.left;
		for (int x = rect.left; x <= rect.right; x++, vertex++)
		{
			if (mLavaDepths[vertex] > 0.0f)
			{
				if (x < lavaRect.left)
					lavaRect.left = x;
				if (x > lavaRect.right)
					lavaRect.right = x;
				if (z < lavaRect.top)
					lavaRect.top = z;
				if (z > lavaRect.bottom)
					lavaRect.bottom = z;
			}
			mSurfacePoints[vertex].y = mTerrainVertices[vertex].height + mLavaDepths[vertex];
			if (!(mLavaDepths[vertex] <= DAT_00b0d788) && mTerrain->IsWaterVertex(vertex))
			{
				float waterDepth = mTerrain->GetWaterLevel(vertex) - mSurfacePoints[vertex].y;
				if (waterDepth >= 0.0f && waterDepth < 2.0f)
					AddSteamEffect(x, z);
			}
			GetLavaColor(mLavaDepths[vertex], &mSurfacePoints[vertex].red, &mSurfacePoints[vertex].green, &mSurfacePoints[vertex].blue);
			if (mLavaDepths[vertex] <= 0.0f)
				mSurfacePoints[vertex].alpha = 0;
			else if (mLavaDepths[vertex] <= DAT_00b0d76c)
				mSurfacePoints[vertex].alpha = DAT_00b0d768;
			else if (mLavaDepths[vertex] >= DAT_00b0d770)
				mSurfacePoints[vertex].alpha = 0xff;
			else
				mSurfacePoints[vertex].alpha = (uint8_t)((mLavaDepths[vertex] - DAT_00b0d76c) / depthRange * alphaRange) + DAT_00b0d768;
		}
	}
	mLavaRect = lavaRect;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
