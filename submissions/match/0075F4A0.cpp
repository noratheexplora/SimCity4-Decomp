// cSTEVolcanoLava::DoLavaFlow (0075F4A0): adds new lava at the source, lets the lava of every vertex flow to its lowest
// neighbour and turns some of it into ground.
#include "gzcom.h"

struct tVertexRect { int left, top, right, bottom; };

struct tTerrainVertex
{
	float height;
	uint8_t pad_0x04[0x20];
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
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void RedisplayTerrain(int a, int b, const tVertexRect &rect, int flags);   // 0x110
	virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
	virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();   // 0x138
	virtual void vfn_0x13c();   // 0x13c

	bool IsWaterVertex(int vertex);                          // 0x00745950
	void RaiseVertex(int vertex, float amount);                    // 0x00744CA0
	void PadRectangle(tVertexRect *rect, int margin);   // 0x00741E30, stays inside the map
	// on the outer edge of the map
	bool IsEdgeVertex(uint32_t vertex) const
	{
		uint32_t z = vertex / mVertexCountX;
		uint32_t x = vertex - mVertexCountX * z;
		return x == 0 || x == mCellCountX || z == 0 || z == mCellCountZ;
	}

	uint8_t pad_0x04[0x28 - 4];
	uint32_t mCellCountX, mCellCountZ;   // +0x28
	uint8_t pad_0x30[8];
	uint32_t mVertexCountX;              // +0x38
	uint8_t pad_0x3c[0x84 - 0x3c];
	int mNeighbourOffsets[8];            // +0x84
};

extern float DAT_00b0d75c;   // flow rate at and above the limit
extern float DAT_00b0d760;   // height difference limit
extern float DAT_00b0d764;   // ground made of one unit of lava
extern float DAT_00b0d778;   // cooling factor under water
extern float DAT_00b0d788;   // lava depth below which it only fades

// member names and offsets as in 0075E820
class cSTEVolcanoLava
{
public:
	void DoLavaFlow(uint32_t elapsed);

private:
	int GetNeighborWithLowestLavaLevel(int vertex);                                    // 0x0075DA90
	void SetThingsOnFire(int vertex, float depth, float amount);         // 0x0075DE60
	void AddDecal(int x, int z);                                     // 0x0075EDC0
	void PrepareForDisplay();                                                 // 0x0075F090

	uint8_t pad_0x00[0x10];              // the vtables of the bases and the reference count
	bool mbInitialized;                  // +0x10
	cSTETerrain *mTerrain;               // +0x14
	uint8_t pad_0x18[0x38 - 0x18];
	int mVertexCountX;                   // +0x38
	uint8_t pad_0x3c[0x48 - 0x3c];
	float *mLavaDepths;                  // +0x48, per vertex
	tVertexRect mSourceRect;             // +0x4c
	tVertexRect mLavaRect;               // +0x5c
	uint8_t pad_0x6c[0x8c - 0x6c];
	tTerrainVertex *mTerrainVertices;    // +0x8c
	uint8_t pad_0x90[0x110 - 0x90];
	float mEmissionRate;                 // +0x110
	float mCoolingRate;                  // +0x114
	uint8_t pad_0x118[0x174 - 0x118];
	int mChangeCount;                    // +0x174
};

#pragma code_seg(".text$0075F4A0")
void cSTEVolcanoLava::DoLavaFlow(uint32_t elapsed)
{
	float time = (float)elapsed;
	float emission = time * mEmissionRate;
	tVertexRect changed;
	changed.left = 0x7fffffff;
	changed.top = 0x7fffffff;
	changed.right = 0x80000000;
	changed.bottom = 0x80000000;
	float edgeRate = time * 1e-07f;
	bool cooling = true;
	float landRate = time * mCoolingRate;
	float waterRate = DAT_00b0d778 * landRate;
	if (!(landRate > 0.0f))
		cooling = false;
	if (!mbInitialized)
		return;
	if (landRate > 1.0f)
		landRate = 1.0f;
	if (waterRate > 1.0f)
		waterRate = 1.0f;

	for (int z = mSourceRect.top; z <= mSourceRect.bottom; z++)
	{
		int x = mSourceRect.left;
		int vertex = mVertexCountX * z + x;
		for (; x <= mSourceRect.right; x++, vertex++)
		{
			mLavaDepths[vertex] += emission;
			if (x < mLavaRect.left)
				mLavaRect.left = x;
			if (x > mLavaRect.right)
				mLavaRect.right = x;
			if (z < mLavaRect.top)
				mLavaRect.top = z;
			if (z > mLavaRect.bottom)
				mLavaRect.bottom = z;
		}
	}

	for (int z = mLavaRect.top; z <= mLavaRect.bottom; z++)
	{
		int vertex = mVertexCountX * z + mLavaRect.left;
		for (int x = mLavaRect.left; x <= mLavaRect.right; x++, vertex++)
		{
			if (mLavaDepths[vertex] <= 0.0f)
				continue;
			int neighbour;
			float amount = 0.0f;   // stays 0 without a lower neighbour; the original jumps straight to the cooling then
			if (mTerrain->IsEdgeVertex(vertex))
			{
				// flows off the map
				neighbour = -1;
				amount = edgeRate * mLavaDepths[vertex];
			}
			else
			{
				int direction = GetNeighborWithLowestLavaLevel(vertex);
				if (direction >= 0)
				{
					neighbour = mTerrain->mNeighbourOffsets[direction] + vertex;
					float drop = ((mTerrainVertices[vertex].height + mLavaDepths[vertex])
						- (mTerrainVertices[neighbour].height + mLavaDepths[neighbour])) * 0.5f;
					float rate;
					if (drop >= DAT_00b0d760)
						rate = DAT_00b0d75c;
					else
						rate = DAT_00b0d75c / DAT_00b0d760 * drop;
					float available = drop > mLavaDepths[vertex] ? mLavaDepths[vertex] : drop;
					amount = rate * (time * available);
					if (amount > available)
						amount = available;
				}
			}
			if (amount > 0.0f)
			{
				if (neighbour >= 0)
				{
					SetThingsOnFire(neighbour, mLavaDepths[neighbour], amount);
					mLavaDepths[neighbour] += amount;
				}
				mLavaDepths[vertex] -= amount;
			}
			if (cooling)
			{
				if (mLavaDepths[vertex] < DAT_00b0d788)
				{
					if (mLavaDepths[vertex] < 0.1f)
						mLavaDepths[vertex] = 0.0f;
					else
						mLavaDepths[vertex] *= 0.9f;
				}
				else
				{
					float cooled;
					if (mTerrain->IsWaterVertex(vertex))
						cooled = waterRate * mLavaDepths[vertex];
					else
						cooled = landRate * mLavaDepths[vertex];
					mLavaDepths[vertex] -= cooled;
					AddDecal(x, z);
					mTerrain->RaiseVertex(vertex, DAT_00b0d764 * cooled);
					if (x < changed.left)
						changed.left = x;
					if (x > changed.right)
						changed.right = x;
					if (z < changed.top)
						changed.top = z;
					if (z > changed.bottom)
						changed.bottom = z;
				}
			}
		}
	}
	mTerrain->PadRectangle(&mLavaRect, 1);
	PrepareForDisplay();
	if (changed.left <= changed.right && changed.top <= changed.bottom)
	{
		mTerrain->RedisplayTerrain(1, 1, changed, 3);
		if (++mChangeCount >= 100)
		{
			mTerrain->vfn_0x13c();
			mChangeCount = 0;
		}
		mTerrain->vfn_0x138();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
