// cSTESurfaceWater::Init (class and function name from the Mac class tables)
#include <vector>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

template <class T> struct SC4Rect
{
	SC4Rect() {}
	SC4Rect(const T &l, const T &t, const T &r, const T &b) : left(l), top(t), right(r), bottom(b) {}
	T left, top, right, bottom;
};
typedef SC4Rect<int32_t> tCellRect;

class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool();
private:
	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mData;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &cells, bool fill)          // 0x442640, inline as in the matched 0047BE20; declared only, the registers differ (0.028)
		: mBounds(cells), mCells(cells.right - cells.left + 1, cells.bottom - cells.top + 1, fill)
	{
	}
private:
	tCellRect mBounds;
	cRZCellMapBool mCells;
};

struct cWaterVertex
{
	float depth;
	float field_0x04, field_0x08, field_0x0c, field_0x10, field_0x14, field_0x18;
	int field_0x1c;
	bool field_0x20;
};
// the game's vectors take the fill value of resize by reference
class cWaterVertexVector : public std::vector<cWaterVertex>
{
public:
	void resize(uint32_t count);                               // 0x73FE20
};
class cFloatVector : public std::vector<float>
{
public:
	void resize(uint32_t count, const float &value = 0.0f);    // 0x464130
};

class cSTETerrain : public cIGZUnknown
{
public:
	char pad_0x04[0x34];
	uint32_t verticesX, verticesZ;                             // +0x38
	tCellRect vertexBounds;                                    // +0x40
	char pad_0x50[0xc];
	uint32_t vertexCount;                                      // +0x5c
};
class cSC4SimGridFloat                                         // the class name is a guess
{
public:
	cSC4SimGridFloat(uint32_t type);                           // 0x45F9B0
	SLOT(00)
	virtual void vfn_0x04();
	SLOT(08)
	virtual void vfn_0x0c();
	SLOT(10) SLOT(14)
	virtual void vfn_0x18(uint32_t id);
	SLOT(1c) SLOT(20)
	virtual void vfn_0x24(int value);
	char pad_0x04[0x40];
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZUnknown *message) = 0;
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	SLOT(0c) SLOT(10)
	virtual void AddNotification(cIGZMessageTarget2 *target, uint32_t message);   // +0x14
};
class cISC4Simulator
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44) SLOT(48)
	virtual void vfn_0x4c(cIGZMessageTarget2 *target, int, const cIGZString &name, int);   // +0x4c
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54)
	virtual void vfn_0x58();
};
extern cSTETerrain *DAT_00b43cf4;
extern cIGZMessageServer2 *DAT_00b43ccc;
extern cISC4Simulator *DAT_00b43d5c;
extern cISC4City *DAT_00b43cec;
cIGZMessageServer2 *__cdecl FUN_00602600();

class cISTESurfaceWater : public cIGZUnknown
{
public:
	virtual bool Init() = 0;                                   // +0x0c
};
class cIGZSerializable : public cIGZUnknown
{
};
class cSTESurfaceWater : public cISTESurfaceWater, public cIGZSerializable, public cIGZMessageTarget2
{
public:
	virtual bool Init();
	void ResetWaterToSeaLevel(const tCellRect &vertexArea);    // 0x73D180

	bool initialized;                                          // +0x0c
	uint32_t refCount;                                         // +0x10
	cRZAutoRefCount<cSTETerrain> terrain;                      // +0x14
	cWaterVertexVector vertices;                               // +0x18
	char pad_0x24[0x10];
	bool field_0x34;
	int field_0x38;
	cSC4CellRegion *region;                                    // +0x3c
	cFloatVector field_0x40;
	cSC4SimGridFloat *field_0x4c;
};
#pragma code_seg(".text$0073FE70")
bool cSTESurfaceWater::Init()
{
	if (!initialized)
	{
		terrain = DAT_00b43cf4;
		if (!terrain)
			return false;
		uint32_t count = terrain->vertexCount;
		vertices.resize(count);
		field_0x40.resize(count);
		if (!region)
		{
			tCellRect vertexArea(0, 0, terrain->verticesX - 1, terrain->verticesZ - 1);
			region = new cSC4CellRegion(vertexArea, false);
		}
		field_0x34 = false;
		field_0x38 = 0;
		if (!field_0x4c)
		{
			field_0x4c = new cSC4SimGridFloat(0x49b9e600);
			field_0x4c->vfn_0x04();
			field_0x4c->vfn_0x0c();
			field_0x4c->vfn_0x24(1);
			field_0x4c->vfn_0x18(0x4be3618b);
		}
		cIGZMessageServer2 *messageServer = DAT_00b43ccc;
		if (messageServer)
		{
			messageServer->AddNotification(this, 0x26d31ec1);
			messageServer->AddNotification(this, 0x26d31ec4);
			messageServer->AddNotification(this, 0x26d31ec5);
			messageServer->AddNotification(this, 0x89d3e9f3);
			messageServer->AddNotification(this, 0x99ef1142);
			messageServer->AddNotification(this, 0x99ef1143);
		}
		cISC4Simulator *simulator = DAT_00b43d5c;
		if (simulator)
		{
			cRZString name("cSTESurfaceWater");
			simulator->vfn_0x4c(this, 4, name, 2);
		}
		cIGZMessageServer2 *systemMessageServer = FUN_00602600();
		if (systemMessageServer)
			systemMessageServer->AddNotification(this, 0xc0);
		ResetWaterToSeaLevel(terrain->vertexBounds);
		DAT_00b43cec->vfn_0x58();
		initialized = true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
