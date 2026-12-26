#include <vector>
#include <algorithm>
#include <math.h>
#pragma intrinsic(sqrt)
#include "gzcom.h"

struct cVector3
{
	float x, y, z;
	cVector3() {}
	cVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	void Set(float newX, float newY, float newZ)
	{
		x = newX;
		y = newY;
		z = newZ;
	}
	cVector3(const cVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cVector3 &operator=(const cVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
	cVector3 operator*(float scale) const { return cVector3(x * scale, y * scale, z * scale); }
	cVector3 &operator*=(float scale)
	{
		x *= scale;
		y *= scale;
		z *= scale;
		return *this;
	}
	cVector3 &operator+=(const cVector3 &other)
	{
		x += other.x;
		y += other.y;
		z += other.z;
		return *this;
	}
	float Length() const { return sqrtf(x * x + y * y + z * z); }
};

struct cTerrainVertex
{
	float height;
	char pad_0x04[0x20];
};
struct cWaterCell
{
	float surface;        // +0x00
	float source;         // +0x04
	float depth[2];       // +0x08, old and new step
	cVector3 velocity;    // +0x10
	float sediment;       // +0x1c
	float field_0x20;
};

#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
#define SLOT16(n) SLOT4(n##0) SLOT4(n##4) SLOT4(n##8) SLOT4(n##c)
class cSTETerrain
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT(0x20)
	virtual int GetVertIndex(int x, int z);                   // +0x24
	SLOT(0x28) SLOT(0x2c) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT(0x170)
	virtual void FlipInternalTriangulation(int x, int z, bool diagonal);  // +0x174
	uint8_t GetNeighborMask(int x, int z);                      // 0x00741710
	// (the width is read again after this test in the original)
	bool IsInside(int x, int z) const { return (uint32_t)x < mWidth && (uint32_t)z < mDepth; }

	char pad_0x04[0x24];
	uint32_t mWidth;             // +0x28
	uint32_t mDepth;             // +0x2c
	char pad_0x30[0x3c];
	cTerrainVertex *mVertices;   // +0x6c
	char pad_0x70[0xc];
	float mSeaLevel;             // +0x7c
	char pad_0x80[4];
	int mNeighborOffsets[8];     // +0x84
};
class cISTETerrainView
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54)
	virtual void vfn_0x58();     // +0x58
};
extern cISTETerrainView *gTerrainView;   // 0x00B43CEC
#undef SLOT
#undef SLOT4
#undef SLOT16

class cSpinTimer
{
public:
	cSpinTimer(int kind);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837 (empty)
	void Restart();         // 0x008905C4
private:
	char pad_0x00[0x18];
};

class cFloatVector : public std::vector<float>
{
public:
	void Resize(uint32_t count, const float &value);   // 0x00464130
};
struct cCellRect
{
	int left, top, right, bottom;
};

static const float kMaxDeposit = 0.1f;   // 0x00AB3B44

class cSTESurfaceWater
{
public:
	void Simulate();
private:
	void MoveWater(uint8_t open, int direction, int index, int next, float drop, float waterShare, float sedimentShare, float &sediment)
	{
		if (open)
		{
			int neighbor = mTerrain->mNeighborOffsets[direction] + index;
			if (drop > 0.0f)
			{
				float &neighborDepth = mCells[neighbor].depth[next];
				float &neighborSediment = mCells[neighbor].sediment;
				neighborDepth += drop * waterShare;
				float moved = drop * sedimentShare;
				sediment -= moved;
				neighborSediment += moved;
			}
		}
	}

	char pad_0x00[0x14];
	cSTETerrain *mTerrain;     // +0x14
	cWaterCell *mCells;        // +0x18
	char pad_0x1c[8];
	cFloatVector mFlowMarks;   // +0x24
	char pad_0x30[8];
	int mCurrent;              // +0x38, which of the two depths is the old one
	cCellRect *mArea;          // +0x3c
};

// Water that wants to flow over the edge in one direction, and what it adds to the flow vector.
#define FLOW_TO_NEIGHBOR(direction, dx, dz) \
				uint8_t open##direction = mask & (1 << direction); \
				drop = 0.0f; \
				if (open##direction) \
				{ \
					int neighbor = mTerrain->mNeighborOffsets[direction] + index; \
					drop = level - (mTerrain->mVertices[neighbor].height + mCells[neighbor].depth[current]); \
					if (drop < 0.0f) \
						drop = 0.0f; \
				} \
				else if (source <= 0.0f) \
					drop = depth; \
				drops[direction] = drop; \
				if (drop > 0.0f) \
				{ \
					total += drop; \
					slope.Set(dx, -drop, dz); \
					slope *= drop; \
					flow += slope; \
				}

#pragma code_seg(".text$0073EF00")
void cSTESurfaceWater::Simulate()
{
    cSpinTimer timer(4);
    timer.Restart();
    int current = mCurrent;
    int next = 1 - current;
    if (mFlowMarks.empty())
        mFlowMarks.Resize(mTerrain->mDepth * mTerrain->mWidth, 0.0f);
    cCellRect *area = mArea;
    for (int x = area->left; x <= area->right; x++)
    {
        for (int z = area->top; z <= area->bottom; z++)
        {
            cWaterCell &cell = mCells[mTerrain->GetVertIndex(x, z)];
            float source = cell.source;
            if (source > 0.0f)
                cell.depth[next] = source;
            // the original compares the old depth with 0 here and does the same in both cases
            else if (cell.depth[current] > 0.0f)
                cell.depth[next] = 0.0f;
            else
                cell.depth[next] = 0.0f;
        }
    }
    for (int x = area->left; x <= area->right; x++)
    {
        for (int z = area->top; z <= area->bottom; z++)
        {
            int index = mTerrain->GetVertIndex(x, z);
            cWaterCell *cell = &mCells[index];
            float source = cell->source;
            float depth = mCells[index].depth[current];
            float level = depth + mTerrain->mVertices[index].height;
            float &sediment = cell->sediment;
            if (depth > 0.0f)
            {
                uint8_t mask = mTerrain->GetNeighborMask(x, z);
                float total = depth;
                cVector3 flow(0.0f, 0.0f, 0.0f);
                float drop;
                cVector3 slope;   // one object for all directions: a single group of slots
                float drops[8];
                FLOW_TO_NEIGHBOR(0, -16.0f, 0.0f)
                FLOW_TO_NEIGHBOR(1, -16.0f, -16.0f)
                FLOW_TO_NEIGHBOR(2, 0.0f, -16.0f)
                FLOW_TO_NEIGHBOR(3, 16.0f, -16.0f)
                FLOW_TO_NEIGHBOR(4, 16.0f, 0.0f)
                FLOW_TO_NEIGHBOR(5, 16.0f, 16.0f)
                FLOW_TO_NEIGHBOR(6, 0.0f, 16.0f)
                FLOW_TO_NEIGHBOR(7, -16.0f, 16.0f)
                if (flow.x == 0.0f && (flow.z == 0.0f || !(flow.y < 0.0f)))
                    cell->velocity = cVector3(0.0f, 0.0f, 0.0f);
                else
                {
                    float zz = flow.z * flow.z;
                    float xx = flow.x * flow.x;
                    float lengthSquared = flow.y * flow.y + xx + zz;
                    if (lengthSquared > 0.0f)
                    {
                        float inverseRun = -1.0f / sqrtf(xx + zz);
                        float speed = sqrtf(inverseRun * flow.y);
                        flow *= speed / sqrtf(lengthSquared);
                    }
                    cell->velocity = flow;
                }
                if (flow.x != 0.0f || flow.z != 0.0f)
                {
                    int targetX = x;
                    int targetZ = z;
                    if (flow.x < 0.0f)
                        targetX--;
                    if (flow.z < 0.0f)
                        targetZ--;
                    if (mTerrain->IsInside(targetX, targetZ))
                    {
                        float mark = (1.0f - depth / total) * depth;
                        float &oldMark = mFlowMarks[mTerrain->mWidth * targetZ + targetX];
                        if (mark > oldMark)
                        {
                            oldMark = mark;
                            bool diagonal = flow.z * flow.x < 0.0f;   // has its own stack slot
                            mTerrain->FlipInternalTriangulation(targetX, targetZ, diagonal);
                        }
                        else
                            oldMark *= 0.9f;
                    }
                }
                float inverseTotal = 1.0f / total;
                float waterShare = depth * inverseTotal;
                float sedimentShare = inverseTotal * sediment;
                MoveWater(open0, 0, index, next, drops[0], waterShare, sedimentShare, sediment);
                MoveWater(open1, 1, index, next, drops[1], waterShare, sedimentShare, sediment);
                MoveWater(open2, 2, index, next, drops[2], waterShare, sedimentShare, sediment);
                MoveWater(open3, 3, index, next, drops[3], waterShare, sedimentShare, sediment);
                MoveWater(open4, 4, index, next, drops[4], waterShare, sedimentShare, sediment);
                MoveWater(open5, 5, index, next, drops[5], waterShare, sedimentShare, sediment);
                MoveWater(open6, 6, index, next, drops[6], waterShare, sedimentShare, sediment);
                MoveWater(open7, 7, index, next, drops[7], waterShare, sedimentShare, sediment);
                mCells[index].depth[next] += waterShare * depth;
                if (sediment > 0.0f && cell->velocity.Length() <= 0.1f)
                {
                    float deposit = std::min(sediment, kMaxDeposit);
                    mTerrain->mVertices[index].height += deposit;
                    sediment -= deposit;
                }
            }
        }
    }
    gTerrainView->vfn_0x58();
    for (int x = area->left; x <= area->right; x++)
    {
        for (int z = area->top; z <= area->bottom; z++)
        {
            int index = mTerrain->GetVertIndex(x, z);
            float height = mTerrain->mVertices[index].height;
            float source = mCells[index].source;
            float &depth = mCells[index].depth[next];
            if (source > 0.0f)
            {
                if (source > depth)
                    depth = source;
                if (height < mTerrain->mSeaLevel)
                    depth = mTerrain->mSeaLevel - height;
            }
            else if (depth >= 0.001f)
            {
                if (height < mTerrain->mSeaLevel)
                    depth = mTerrain->mSeaLevel - height;
            }
            else
            {
                depth = 0.0f;
                if (height < mTerrain->mSeaLevel)
                    depth = mTerrain->mSeaLevel - height;
            }
        }
    }
    mCurrent = next;
    if (next == 0)
    {
        for (int x = area->left; x <= area->right; x++)
        {
            for (int z = area->top; z <= area->bottom; z++)
            {
                cWaterCell &cell = mCells[mTerrain->GetVertIndex(x, z)];
                float surface = (cell.depth[1] + cell.depth[0]) * 0.5f;
                if (surface < 0.01f)
                    surface = 0.0f;
                else if (surface < 1.0f)
                    surface = 1.0f;
                cell.surface = surface;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0073EF00
