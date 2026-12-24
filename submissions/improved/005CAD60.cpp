// cSC4ConstructionOccupant::RebuildModel: fills the vertex arrays of the scaffold around the building: the four walls, the
// walkway on top (outer and inner edge) and the four corner posts. Member names are taken from what this function and
// 0x005CC020 do with them.
#include <algorithm>
#include <string.h>

typedef unsigned int uint32_t;

extern float DAT_00b0a7c8;                                     // 3.0f, height of one floor
extern float DAT_00b0a7cc;                                     // 1.0f, width of a corner post
extern float DAT_00b0a7d0;                                     // 1.0f, distance from the building to the scaffold
extern float DAT_00b0a7d4;                                     // 2.0f, width of the walkway
extern float DAT_00b22f88;                                     // texture coordinates per metre
extern float DAT_00b22f98;                                     // value of a coordinate that has not been set

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	explicit cS3DVector3(const float &value) : x(value), y(value), z(value) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct cS3DVector2
{
	float x, y;

	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
};
struct cS3DBox3
{
	cS3DVector3 min, max;
};

struct tScaffoldVertex                                         // 20 bytes
{
	float x, y, z, u, v;

	// a point of the walkway, the texture lies flat on it
	void Set(const cS3DVector3 &point) { x = point.x; y = point.y; z = point.z; u = point.x * DAT_00b22f88; v = point.z * DAT_00b22f88; }
	// a corner of the box moved by an offset, at the given height
	void SetPosition(const cS3DVector3 &corner, const cS3DVector2 &offset, const float &height) { x = corner.x + offset.x; y = height; z = corner.z + offset.y; }
};
struct tPostVertex                                             // 16 bytes
{
	float x, y, z;
	unsigned char color[4];                                     // [3] is alpha

	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; color[3] = 0xff; }
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4Occupant
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24)
	virtual void GetBoundingBox(cS3DVector3 *min, cS3DVector3 *max);   // +0x28
};
class cSC4PropModel
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cISC4Occupant *AsOccupant();                        // +0x0c
};
class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual float GetAltitude(float x, float z);                // +0x34
};
extern cISTETerrain *DAT_00b43cf4;

// corners of a box for the four vertices of each side; corner: bit 0 = the far x side, bit 1 = the far z side
static const int kSideCorners[4][4] = { { 0, 0, 1, 1 }, { 2, 2, 3, 3 }, { 3, 3, 1, 1 }, { 0, 0, 2, 2 } };   // 0x00AA1FA8

inline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

class cSC4ConstructionOccupant
{
public:
	void RebuildModel();

private:
	unsigned char pad_0x000[0x6c];
	cSC4PropModel *mBuilding;                                   // +0x6c
	unsigned char pad_0x070[0xa8 - 0x70];
	cS3DBox3 mOuterBox;                                         // +0xa8, with the corner posts
	cS3DBox3 mScaffoldBox;                                      // +0xc0
	unsigned char pad_0x0d8[4];
	tScaffoldVertex *mWalls[4];                                 // +0xdc, 4 vertices each
	tScaffoldVertex *mWalkway;                                  // +0xec, 4 vertices for each side
	tScaffoldVertex *mInnerEdge;                                // +0xf0, 4 vertices
	tPostVertex *mPosts;                                        // +0xf4, 20 vertices for each corner
	unsigned char pad_0x0f8[0x100 - 0xf8];
	bool mModelBuilt;                                           // +0x100
	unsigned char pad_0x101[0x150 - 0x101];
	uint32_t mFloorCount;                                       // +0x150
	unsigned char pad_0x154[4];
	float mHeight;                                              // +0x158
	float mGroundHeight;                                        // +0x15c
};

#pragma code_seg(".text$005CAD60")
void cSC4ConstructionOccupant::RebuildModel()
{
	for (int wall = 0; wall < 4; ++wall)
	{
		if (!mWalls[wall])
		{
			mWalls[wall] = new tScaffoldVertex[4];
			memset(mWalls[wall], 0, 4 * sizeof(tScaffoldVertex));
		}
	}
	if (!mWalkway)
		mWalkway = new tScaffoldVertex[4 * 4];
	if (!mInnerEdge)
		mInnerEdge = new tScaffoldVertex[4];
	if (!mPosts)
		mPosts = new tPostVertex[4 * 20];

	cS3DVector3 min;
	cS3DVector3 max;
	mBuilding->AsOccupant()->GetBoundingBox(&min, &max);

	// the scaffold stands on the lowest corner of the ground
	cISTETerrain *terrain = DAT_00b43cf4;
	float ground = min.y;
	ground = std::min(ground, terrain->GetAltitude(min.x, min.z));
	ground = std::min(ground, terrain->GetAltitude(max.x, min.z));
	ground = std::min(ground, terrain->GetAltitude(min.x, max.z));
	ground = std::min(ground, terrain->GetAltitude(max.x, max.z));
	mGroundHeight = min.y + 0.1;
	min.y = ground;
	min.x -= DAT_00b0a7d0;
	min.z -= DAT_00b0a7d0;
	max.x += DAT_00b0a7d0;
	max.z += DAT_00b0a7d0;

	mHeight = max.y - mGroundHeight;
	mFloorCount = FloorToInt(mHeight / DAT_00b0a7c8) + 1;
	if (mFloorCount < 1)
		mFloorCount = 1;
	mHeight = mFloorCount * DAT_00b0a7c8;

	cS3DVector3 corners[4] =
	{
		cS3DVector3(min.x, min.y, min.z),
		cS3DVector3(max.x, min.y, min.z),
		cS3DVector3(min.x, min.y, max.z),
		cS3DVector3(max.x, min.y, max.z)
	};

	for (int side = 0; side <= 3; ++side)
	{
		for (int j = 0; j < 4; ++j)
		{
			tScaffoldVertex &vertex = mWalls[side][j];
			const cS3DVector3 &corner = corners[kSideCorners[side][j]];
			vertex.x = corner.x;
			vertex.z = corner.z;
			vertex.y = (j == 1 || j == 2) ? max.y : min.y;
		}
	}

	for (int i = 0; i < 4; ++i)
	{
		cS3DVector3 points[4] = { cS3DVector3(DAT_00b22f98), cS3DVector3(DAT_00b22f98), cS3DVector3(DAT_00b22f98), cS3DVector3(DAT_00b22f98) };
		switch (i)
		{
		case 0:
			points[0].Set(corners[0].x, max.y, corners[0].z + DAT_00b0a7d4);
			points[1].Set(corners[0].x, max.y, corners[0].z);
			points[2].Set(corners[1].x, max.y, corners[1].z);
			points[3].Set(corners[1].x, max.y, corners[1].z + DAT_00b0a7d4);
			break;
		case 1:
			points[0].Set(corners[3].x - DAT_00b0a7d4, max.y, corners[3].z - DAT_00b0a7d4);
			points[1].Set(corners[1].x - DAT_00b0a7d4, max.y, corners[1].z + DAT_00b0a7d4);
			points[2].Set(corners[1].x, max.y, corners[1].z + DAT_00b0a7d4);
			points[3].Set(corners[3].x, max.y, corners[3].z - DAT_00b0a7d4);
			break;
		case 2:
			points[0].Set(corners[2].x, max.y, corners[2].z);
			points[1].Set(corners[2].x, max.y, corners[2].z - DAT_00b0a7d4);
			points[2].Set(corners[3].x, max.y, corners[3].z - DAT_00b0a7d4);
			points[3].Set(corners[3].x, max.y, corners[3].z);
			break;
		case 3:
			points[0].Set(corners[2].x, max.y, corners[2].z - DAT_00b0a7d4);
			points[1].Set(corners[0].x, max.y, corners[0].z + DAT_00b0a7d4);
			points[2].Set(corners[0].x + DAT_00b0a7d4, max.y, corners[0].z + DAT_00b0a7d4);
			points[3].Set(corners[2].x + DAT_00b0a7d4, max.y, corners[2].z - DAT_00b0a7d4);
			break;
		}
		for (int j = 0; j < 4; ++j)
			mWalkway[i * 4 + j].Set(points[j]);
	}

	static cS3DVector2 insets[4] =
	{
		cS3DVector2(DAT_00b0a7d4, -DAT_00b0a7d4),
		cS3DVector2(DAT_00b0a7d4, DAT_00b0a7d4),
		cS3DVector2(-DAT_00b0a7d4, DAT_00b0a7d4),
		cS3DVector2(-DAT_00b0a7d4, -DAT_00b0a7d4)
	};
	mInnerEdge[0].SetPosition(corners[2], insets[0], max.y);
	mInnerEdge[1].SetPosition(corners[0], insets[1], max.y);
	mInnerEdge[2].SetPosition(corners[1], insets[2], max.y);
	mInnerEdge[3].SetPosition(corners[3], insets[3], max.y);

	cS3DVector2 postOffsets[4] =
	{
		cS3DVector2(DAT_00b0a7cc * -0.5f, DAT_00b0a7cc * -0.5f),
		cS3DVector2(DAT_00b0a7cc * -0.5f, DAT_00b0a7cc * -0.5f),
		cS3DVector2(DAT_00b0a7cc * -0.5f, DAT_00b0a7cc * -0.5f),
		cS3DVector2(DAT_00b0a7cc * -0.5f, DAT_00b0a7cc * -0.5f)
	};
	for (int post = 0; post < 4; ++post)
	{
		float top = max.y + DAT_00b0a7cc;
		float x = corners[post].x + postOffsets[post].x;
		float z = corners[post].z + postOffsets[post].y;
		cS3DVector3 postCorners[4] =
		{
			cS3DVector3(x, min.y, z),
			cS3DVector3(x + DAT_00b0a7cc, min.y, z),
			cS3DVector3(x, min.y, z + DAT_00b0a7cc),
			cS3DVector3(x + DAT_00b0a7cc, min.y, z + DAT_00b0a7cc)
		};
		for (int side = 0; side < 4; ++side)
		{
			for (int j = 0; j < 4; ++j)
			{
				tPostVertex &vertex = mPosts[(post * 5 + side) * 4 + j];
				const cS3DVector3 &corner = postCorners[kSideCorners[side][j]];
				vertex.x = corner.x;
				vertex.z = corner.z;
				vertex.y = (j == 1 || j == 2) ? top : min.y;
				vertex.color[3] = 0xff;
			}
		}
		// the lid
		mPosts[post * 20 + 16].Set(postCorners[2].x, top, postCorners[2].z);
		mPosts[post * 20 + 17].Set(postCorners[0].x, top, postCorners[0].z);
		mPosts[post * 20 + 18].Set(postCorners[1].x, top, postCorners[1].z);
		mPosts[post * 20 + 19].Set(postCorners[3].x, top, postCorners[3].z);
	}

	mModelBuilt = true;
	mScaffoldBox.max = max;
	mScaffoldBox.min = min;
	min.x -= DAT_00b0a7cc;
	min.z -= DAT_00b0a7cc;
	max.x += DAT_00b0a7cc;
	max.z += DAT_00b0a7cc;
	mOuterBox.min = min;
	mOuterBox.max = max;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005CAD60
