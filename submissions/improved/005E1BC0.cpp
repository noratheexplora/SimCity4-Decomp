// cSC4LotRetainingWallModel::Update: builds the triangles of the wall along one side of a lot where the terrain is higher
// than the lot, updates its bounds, and lights the vertices.
#include <float.h>
#include <vector>
#include "gzcom.h"

extern float DAT_00b230b0;                           // start value of the vectors

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b230b0), y(DAT_00b230b0), z(DAT_00b230b0) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
struct tBounds
{
	cS3DVector3 min, max;
	tBounds &operator=(const tBounds &other) { max = other.max; min = other.min; return *this; }
	bool Differs(const tBounds &other) const;        // 0x005E1400
	// adds the cell that starts at x or z along the wall
	// codegen-only: __forceinline, with plain inline cl leaves three calls, the binary has none
	__forceinline void ExtendAlong(bool alongX, float x, float z)
	{
		if (alongX)
		{
			if (min.x > x)
				min.x = x;
			float end = x + 16.0f;
			if (max.x < end)
				max.x = end;
		}
		else
		{
			if (min.z > z)
				min.z = z;
			float end = z + 16.0f;
			if (max.z < end)
				max.z = end;
		}
	}
};
struct tWallVertex                                   // 0x18 bytes
{
	cS3DVector3 position;
	uint8_t blue, green, red, alpha;                 // +0x0c
	float u, v;                                      // +0x10
	tWallVertex() : position(0.0f, 0.0f, 0.0f), blue(0), green(0), red(0), alpha(0), u(0.0f), v(0.0f) {}
};
#define SLOTS4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4Lot
{
public:
	SLOTS4(0) SLOTS4(1) SLOTS4(2) SLOTS4(3)
	virtual float GetBaseHeight();                   // +0x40
};
class cISC4LotManager
{
public:
	SLOTS4(0)
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int);     // +0x18
};
class cISTEAltitudeMap
{
public:
	SLOTS4(0) SLOTS4(1) SLOTS4(2)
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual float GetHeight(int x, int z);           // +0x38
};
class cISC4LightingManager
{
public:
	SLOTS4(0) SLOTS4(1) SLOTS4(2) SLOTS4(3)
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void GetLight(const cS3DVector3 &position, const cS3DVector3 &normal, uint8_t &red, uint8_t &green, uint8_t &blue);   // +0x4c
};
extern cISC4LotManager *DAT_00b43d08;
extern cISTEAltitudeMap *DAT_00b43cf4;
extern cISC4LightingManager *DAT_00b43ddc;
void GetSideDirection(cS3DVector3 &direction, int side);   // 0x007F6D10

// The members are those of the constructor, 0x005E17C0.
class cSC4LotRetainingWallModel
{
public:
	bool Update(bool updateShape, bool updateLight, bool *visible, cISC4LotManager *lots, cISTEAltitudeMap *altitudes,
	            cISC4LightingManager *lighting);
private:
	bool IsCovered(int x, int z, cISC4LotManager *lots, cISTEAltitudeMap *altitudes);   // 0x005E1240

	char pad_0x00[0x34];                             // TODO(layout): the two bases of the class
	tBounds mBounds;                                 // +0x34
	tBounds mWorldBounds;                            // +0x4c
	uint8_t mAlpha, mPreviousAlpha;                  // +0x64
	uint8_t mWallCount;                              // +0x66
	int mLeft, mTop, mRight, mBottom;                // +0x68
	char mSide;                                      // +0x78, 0 to 3
	float mCellSize;                                 // +0x7c
	float mInverseCellSize;                          // +0x80
	char pad_0x84[0x9c - 0x84];
	std::vector<tWallVertex> mVertices;              // +0x9c
};

#pragma code_seg(".text$005E1BC0")
bool cSC4LotRetainingWallModel::Update(bool updateShape, bool updateLight, bool *visible, cISC4LotManager *lots,
                                       cISTEAltitudeMap *altitudes, cISC4LightingManager *lighting)
{
	bool changed = false;
	if (updateShape)
	{
		mWallCount = 0;
		if (!lots)
			lots = DAT_00b43d08;
		int lotX = mLeft;
		int lotZ = mTop;
		switch (mSide)
		{
		case 1:
			lotX--;
			break;
		case 2:
			lotZ--;
			break;
		}
		cISC4Lot *lot = lots->GetLot(lotX, lotZ, 0);
		if (lot)
		{
			if (!altitudes)
				altitudes = DAT_00b43cf4;
			float base = lot->GetBaseHeight();
			int count = 0;
			bool alongX = mSide == 0 || mSide == 2;
			float next = altitudes->GetHeight(mLeft, mTop);
			int top = mTop;
			float x = mLeft * 16;
			float z = top * 16;
			int cell, end, line;
			if (alongX)
			{
				cell = mLeft;
				line = top;
				end = mRight;
			}
			else
			{
				cell = top;
				line = mLeft;
				end = mBottom;
			}
			tBounds bounds;
			bounds.min.y = base;
			bounds.max.y = base;
			if (alongX)
			{
				bounds.min.x = FLT_MAX;
				bounds.max.x = -FLT_MAX;
				bounds.min.z = top * 16 + 0.001f;
				bounds.max.z = top * 16 + 0.002f;
			}
			else
			{
				bounds.min.z = FLT_MAX;
				bounds.max.z = -FLT_MAX;
				bounds.min.x = mLeft * 16 + 0.001f;
				bounds.max.x = mLeft * 16 + 0.002f;
			}
			for (; cell < end;)
			{
				int nextCell = cell + 1;
				float first = next;
				if (alongX)
					next = altitudes->GetHeight(nextCell, line);
				else
					next = altitudes->GetHeight(line, nextCell);
				if ((base < first || base < next)
				    && !(alongX ? IsCovered(cell, line, lots, altitudes) : IsCovered(line, cell, lots, altitudes)))
				{
					float low = base - 0.2f;
					if (first > low)
					{
						mWallCount++;
						if (next > low)
						{
							if (mVertices.size() < count + 6)
								mVertices.resize(count + 6);
							mVertices[count].position.x = x;
							mVertices[count].position.y = low;
							mVertices[count].position.z = z;
							mVertices[count].u = (alongX ? mVertices[count].position.x : mVertices[count].position.z) * mInverseCellSize;
							mVertices[count].v = mVertices[count].position.y * mInverseCellSize;
							mVertices[count + 1].position.x = alongX ? x + 16.0f : x;
							mVertices[count + 1].position.y = low;
							mVertices[count + 1].position.z = alongX ? z : z + 16.0f;
							mVertices[count + 1].u = (alongX ? mVertices[count + 1].position.x : mVertices[count + 1].position.z) * mInverseCellSize;
							mVertices[count + 1].v = mVertices[count + 1].position.y * mInverseCellSize;
							mVertices[count + 2].position.x = x;
							mVertices[count + 2].position.y = first + 0.2f;
							mVertices[count + 2].position.z = z;
							mVertices[count + 2].u = (alongX ? mVertices[count + 2].position.x : mVertices[count + 2].position.z) * mInverseCellSize;
							mVertices[count + 2].v = mVertices[count + 2].position.y * mInverseCellSize;
							count += 3;
							mVertices[count].position.x = x;
							mVertices[count].position.y = first + 0.2f;
							mVertices[count].position.z = z;
							mVertices[count].u = (alongX ? mVertices[count].position.x : mVertices[count].position.z) * mInverseCellSize;
							mVertices[count].v = mVertices[count].position.y * mInverseCellSize;
							mVertices[count + 1].position.x = alongX ? x + 16.0f : x;
							mVertices[count + 1].position.y = low;
							mVertices[count + 1].position.z = alongX ? z : z + 16.0f;
							mVertices[count + 1].u = (alongX ? mVertices[count + 1].position.x : mVertices[count + 1].position.z) * mInverseCellSize;
							mVertices[count + 1].v = mVertices[count + 1].position.y * mInverseCellSize;
							mVertices[count + 2].position.x = alongX ? x + 16.0f : x;
							mVertices[count + 2].position.y = next + 0.2f;
							mVertices[count + 2].position.z = alongX ? z : z + 16.0f;
							mVertices[count + 2].u = (alongX ? mVertices[count + 2].position.x : mVertices[count + 2].position.z) * mInverseCellSize;
							mVertices[count + 2].v = mVertices[count + 2].position.y * mInverseCellSize;
							count += 3;
							if (bounds.max.y < first)
								bounds.max.y = first;
							if (bounds.max.y < next)
								bounds.max.y = next;
							bounds.ExtendAlong(alongX, x, z);
						}
						else
						{
							int newCount = count + 3;
							if (mVertices.size() < newCount)
								mVertices.resize(newCount);
							mVertices[count].position.x = x;
							mVertices[count].position.y = low;
							mVertices[count].position.z = z;
							mVertices[count].u = (alongX ? mVertices[count].position.x : mVertices[count].position.z) * mInverseCellSize;
							mVertices[count].v = mVertices[count].position.y * mInverseCellSize;
							mVertices[count + 1].position.x = alongX ? x + 16.0f : x;
							mVertices[count + 1].position.y = next - 0.2f;
							mVertices[count + 1].position.z = alongX ? z : z + 16.0f;
							mVertices[count + 1].u = (alongX ? mVertices[count + 1].position.x : mVertices[count + 1].position.z) * mInverseCellSize;
							mVertices[count + 1].v = mVertices[count + 1].position.y * mInverseCellSize;
							mVertices[count + 2].position.x = x;
							mVertices[count + 2].position.y = first + 0.2f;
							mVertices[count + 2].position.z = z;
							mVertices[count + 2].u = (alongX ? mVertices[count + 2].position.x : mVertices[count + 2].position.z) * mInverseCellSize;
							mVertices[count + 2].v = mVertices[count + 2].position.y * mInverseCellSize;
							count = newCount;
							if (bounds.max.y < first)
								bounds.max.y = first;
							if (bounds.min.y > next)
								bounds.min.y = next;
							bounds.ExtendAlong(alongX, x, z);
						}
					}
					else if (next > low)
					{
						mWallCount++;
						int newCount = count + 3;
						if (mVertices.size() < newCount)
							mVertices.resize(newCount);
						mVertices[count].position.x = x;
						mVertices[count].position.y = first - 0.2f;
						mVertices[count].position.z = z;
						mVertices[count].u = (alongX ? mVertices[count].position.x : mVertices[count].position.z) * mInverseCellSize;
						mVertices[count].v = mVertices[count].position.y * mInverseCellSize;
						mVertices[count + 1].position.x = alongX ? x + 16.0f : x;
						mVertices[count + 1].position.y = low;
						mVertices[count + 1].position.z = alongX ? z : z + 16.0f;
						mVertices[count + 1].u = (alongX ? mVertices[count + 1].position.x : mVertices[count + 1].position.z) * mInverseCellSize;
						mVertices[count + 1].v = mVertices[count + 1].position.y * mInverseCellSize;
						mVertices[count + 2].position.x = alongX ? x + 16.0f : x;
						mVertices[count + 2].position.y = next + 0.2f;
						mVertices[count + 2].position.z = alongX ? z : z + 16.0f;
						mVertices[count + 2].u = (alongX ? mVertices[count + 2].position.x : mVertices[count + 2].position.z) * mInverseCellSize;
						mVertices[count + 2].v = mVertices[count + 2].position.y * mInverseCellSize;
						count = newCount;
						if (bounds.min.y > first)
							bounds.min.y = first;
						if (bounds.max.y < next)
							bounds.max.y = next;
						bounds.ExtendAlong(alongX, x, z);
					}
				}
				if (alongX)
					x += 16.0f;
				else
					z += 16.0f;
				cell = nextCell;
			}
			if (mWallCount)
			{
				if (alongX)
				{
					bounds.min.x += 0.001f;
					bounds.max.x -= 0.001f;
				}
				else
				{
					bounds.min.z += 0.001f;
					bounds.max.z -= 0.001f;
				}
				if (mWorldBounds.Differs(bounds))
					changed = true;
				cS3DVector3 offset(-bounds.min.x, -bounds.min.y, -bounds.min.z);
				mWorldBounds = bounds;
				mBounds = bounds;
				mBounds.min += offset;
				mBounds.max += offset;
				*visible = true;
			}
			else
			{
				mWorldBounds.min[0] = mLeft * 16;
				mWorldBounds.min[1] = altitudes->GetHeight(mLeft, mTop);
				mWorldBounds.min[2] = mTop * 16;
				mWorldBounds.max[0] = mWorldBounds.min[0] + 1.0f;
				mWorldBounds.max[1] = mWorldBounds.min[1] + 1.0f;
				mWorldBounds.max[2] = mWorldBounds.min[2] + 1.0f;
				mBounds = mWorldBounds;
				*visible = false;
			}
		}
	}
	if (updateLight && !mVertices.empty())
	{
		cS3DVector3 normal;
		GetSideDirection(normal, mSide);
		normal.x = -normal.x;
		normal.y = -normal.y;
		normal.z = -normal.z;
		if (!lighting)
			lighting = DAT_00b43ddc;
		int vertexCount = mVertices.size();
		for (int i = 0; i < vertexCount; i++)
		{
			cS3DVector3 position(mVertices[i].position.x, mVertices[i].position.y, mVertices[i].position.z);
			uint8_t red, green, blue;
			lighting->GetLight(position, normal, red, green, blue);
			mVertices[i].red = red;
			mVertices[i].green = green;
			mVertices[i].blue = blue;
			mVertices[i].alpha = 255;
		}
	}
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005E1BC0
