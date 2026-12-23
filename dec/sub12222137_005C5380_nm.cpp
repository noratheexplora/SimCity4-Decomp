#include <algorithm>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

template <class T> struct SC4Rect
{
	SC4Rect() {}
	SC4Rect(const T &l, const T &t, const T &r, const T &b) : left(l), top(t), right(r), bottom(b) {}
	T left, top, right, bottom;
};
typedef SC4Rect<int32_t> tCellRect;
template <class T> struct SC4Point
{
	SC4Point(const T &ax, const T &az) : x(ax), z(az) {}
	T x, z;
};

extern float gVector3Default;   // 0xB22F54
struct cS3DVector3
{
	cS3DVector3() : x(gVector3Default), y(gVector3Default), z(gVector3Default) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	float x, y, z;
};

// The region's functions are visible: DoMessage keeps two sides of the rect it passes to them in registers across
// other calls. The constructor follows the integrated 0x442640, AddRect the code at 0x5C5140; not byte-verified here.
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill) { Init(width, height, fill); }
	virtual ~cRZCellMapBool() { DestroyData(); }
	void Init(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	void DestroyData()                                              // 0x441A60
	{
		if (mData)
		{
			for (uint32_t i = 0; i < mWidth; ++i)
				delete[] mData[i];
			delete[] mData;
		}
	}
	bool Get(uint32_t x, uint32_t y) const { return (mData[x][y >> 5] & (1 << (y & 0x1f))) != 0; }
	void Set(uint32_t x, uint32_t y, bool value)
	{
		uint32_t &word = mData[x][y >> 5];
		if (value)
			word |= 1 << (y & 0x1f);
		else
			word &= ~(1 << (y & 0x1f));
	}
	void Swap(cRZCellMapBool &other)
	{
		std::swap(mWidth, other.mWidth);
		std::swap(mHeight, other.mHeight);
		std::swap(mWordsPerColumn, other.mWordsPerColumn);
		std::swap(mData, other.mData);
	}
private:
	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mData;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &cells, bool fill);         // 0x442640
	void AddRect(const tCellRect &cells, bool value);          // 0x5C5140
private:
	tCellRect mBounds;
	cRZCellMapBool mCells;
};
cSC4CellRegion::cSC4CellRegion(const tCellRect &cells, bool fill)
	: mBounds(cells), mCells(cells.right - cells.left + 1, cells.bottom - cells.top + 1, fill)
{
}
void cSC4CellRegion::AddRect(const tCellRect &cells, bool value)
{
	tCellRect bounds(std::min(mBounds.left, cells.left), std::min(mBounds.top, cells.top),
		std::max(mBounds.right, cells.right), std::max(mBounds.bottom, cells.bottom));
	if (bounds.left != mBounds.left || bounds.top != mBounds.top || bounds.right != mBounds.right || bounds.bottom != mBounds.bottom)
	{
		cRZCellMapBool grown(bounds.right - bounds.left + 1, bounds.bottom - bounds.top + 1, false);
		int32_t offsetX = mBounds.left - bounds.left;
		int32_t offsetZ = mBounds.top - bounds.top;
		for (int32_t x = 0; x <= mBounds.right - mBounds.left; ++x)
			for (int32_t z = 0; z <= mBounds.bottom - mBounds.top; ++z)
				if (mCells.Get(x, z))
					grown.Set(x + offsetX, z + offsetZ, true);
		mBounds = bounds;
		mCells.Swap(grown);
	}
	for (int32_t x = cells.left - mBounds.left; x <= cells.right - mBounds.left; ++x)
		for (int32_t z = cells.top - mBounds.top; z <= cells.bottom - mBounds.top; ++z)
			mCells.Set(x, z, value);
}

class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual bool GetValBool() const;   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual uint32_t GetValUint32() const;   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual int32_t GetValSint32() const;   // +0x6C
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual float GetValFloat32() const;   // +0x90
};
class cRZVariant : public cIGZVariant
{
public:
	cRZVariant(int32_t value);    // 0x915D94
	cRZVariant(int64_t value);    // 0x915DE3
	cRZVariant(float value);      // 0x915E0B
	virtual ~cRZVariant();        // 0x915EB5
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char mData[0x10];
};
class cIGZCommandParameterSet : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cIGZVariant &operator[](uint32_t index);   // +0x14
	virtual void vfn_0x18();
	virtual void SetParameter(uint32_t index, const cIGZVariant &value);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetStatusParameterValue(int32_t status);   // +0x28
	virtual bool CompareParameterString(uint32_t index, const char *text, bool caseSensitive);   // +0x2C
};
class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual uint32_t GetType() const;   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cIGZCommandParameterSet *GetInput() const;   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cIGZCommandParameterSet *GetOutput() const;   // +0x3C
};

class cSC4ViewInputControlPlaceLot
{
public:
	cSC4ViewInputControlPlaceLot(int32_t unknown1, uint32_t lotID, uint32_t buildingID, void *unknown2);     // 0x4C0430
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();       // +0x0c
	virtual bool Shutdown();   // +0x10
	bool PlaceLot(const cS3DVector3 &position, int32_t orientation, bool showEffects, tCellRect &cells);      // 0x4C1740
private:
	char pad_0x04[0x158 - 0x04];
};
class cISC4NetworkToolUI : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0C
};
class cISC4NetworkTool : public cIGZUnknown
{
public:
	virtual bool Init();   // +0x0C
	virtual bool Shutdown();   // +0x10
	virtual void vfn_0x14();
	virtual bool GetUITool(cISC4NetworkToolUI **toolUI);   // +0x18
	virtual bool PlaceNetworkOccupants(int32_t startX, int32_t startZ, int32_t endX, int32_t endZ, uint32_t flags, cISC4NetworkTool *other, bool unknown1, int32_t unknown2);   // +0x1C
};
class cISC4NetworkManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual cISC4NetworkTool *GetNetworkTool(int32_t networkType, bool unknown);   // +0x14
};
namespace SL { cISC4NetworkManager *NetworkManager(); }   // 0x602680

class cISC4Demolition : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool DemolishRegion(int32_t unknown1, cSC4CellRegion &region, int32_t reallyDemolish, int32_t effectStyle, int32_t unknown2, void *filter, int64_t *cost, int32_t unknown3, int32_t unknown4, int32_t unknown5, int32_t unknown6);   // +0x18
};
class cISC4ZoneManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool PlaceZone(cSC4CellRegion &region, int32_t zoneType, bool unknown1, bool unknown2, bool reallyPlace, bool unknown3, bool unknown4, int64_t *cost, int32_t *errorCode, void *lots);   // +0x2C
};
class cISC4LotConfigurationManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void *GetLotConfiguration(uint32_t lotID);   // +0x20
};
class cSC4CameraControl
{
public:
	bool SetViewTargetPosition(const cS3DVector3 &position);   // 0x7CD810

	char pad_0x00[0x44];
	cS3DVector3 viewTargetPosition;                            // +0x44
};
class cISC43DRender : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual cSC4CameraControl *GetCameraControl();   // +0x40
};
class cISTETerrain : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};

extern void *gCity;                                            // 0xB43CEC
extern cISTETerrain *gTerrain;                                 // 0xB43CF4
extern cISC4Demolition *gDemolition;                           // 0xB43D00
extern cISC4ZoneManager *gZoneManager;                         // 0xB43D14
extern cISC4LotConfigurationManager *gLotConfigurations;       // 0xB43D18
extern cISC43DRender *g3DRender;                               // 0xB43DD0
inline cSC4CameraControl *GetCameraControl() { return g3DRender ? g3DRender->GetCameraControl() : 0; }

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);   // +0x0C
};
class cGZToolCommandSystemSupport : public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);
private:
	void ImplementGUIDragOperation(int32_t startX, int32_t startZ, int32_t endX, int32_t endZ);   // 0x5C4740
};

#pragma code_seg(".text$005C5380")
bool cGZToolCommandSystemSupport::DoMessage(cIGZMessage2 *message)
{
	uint32_t command = message->GetType();
	cIGZCommandParameterSet &input = *message->GetInput();
	cIGZCommandParameterSet *output = message->GetOutput();
	switch (command)
	{
	case 0x2bb48d26:   // place a lot
	{
		bool succeeded = false;
		if (gCity)
		{
			uint32_t lotID = input[0].GetValUint32();
			if (lotID && gLotConfigurations->GetLotConfiguration(lotID))
			{
				cRZAutoRefCount<cSC4ViewInputControlPlaceLot> tool(new cSC4ViewInputControlPlaceLot(0, lotID, 0, 0));
				if (tool->Init())
				{
					SC4Point<uint32_t> cell(input[1].GetValUint32(), input[2].GetValUint32());
					cS3DVector3 position((float)(cell.x << 4), 0.0f, (float)(cell.z << 4));
					bool showEffects = input[4].GetValBool();
					bool usesGUI = input[5].GetValBool();
					// The original compares with all four names but uses only the last answer.
					input.CompareParameterString(3, "North", false);
					input.CompareParameterString(3, "East", false);
					input.CompareParameterString(3, "South", false);
					int32_t orientation;
					if (input.CompareParameterString(3, "West", false))
						orientation = 0;
					else
						orientation = input[3].GetValSint32();
					tCellRect cells;
					succeeded = tool->PlaceLot(position, orientation, showEffects, cells);
					tool->Shutdown();
				}
			}
		}
		if (!succeeded)
			output->SetStatusParameterValue(2);
		break;
	}
	case 0x0bb9853c:   // get the camera's target
	{
		if (gCity)
		{
			cISTETerrain *terrain = gTerrain;
			cSC4CameraControl *camera = GetCameraControl();
			if (terrain && camera)
			{
				cS3DVector3 position = camera->viewTargetPosition;
				if (input.CompareParameterString(0, "cell", false))
				{
					output->SetParameter(0, cRZVariant((int32_t)(position.x * 0.0625f)));
					output->SetParameter(1, cRZVariant((int32_t)(position.z * 0.0625f)));
				}
				else
				{
					output->SetParameter(0, cRZVariant(position.x));
					output->SetParameter(1, cRZVariant(position.y));
					output->SetParameter(2, cRZVariant(position.z));
				}
				break;
			}
		}
		output->SetStatusParameterValue(2);
		break;
	}
	case 0x2badf573:   // not implemented: reads its parameters and fails
	{
		if (input[0].GetValUint32())
		{
			tCellRect cells(input[1].GetValSint32(), input[2].GetValSint32(), input[3].GetValSint32(), input[4].GetValSint32());
			input[5].GetValBool();
		}
		output->SetStatusParameterValue(2);
		break;
	}
	case 0x2bb48d41:   // demolish
	{
		bool succeeded = false;
		if (gCity)
		{
			cISC4Demolition *demolition = gDemolition;
			if (demolition)
			{
				tCellRect cells(input[0].GetValSint32(), input[1].GetValSint32(), input[2].GetValSint32(), input[3].GetValSint32());
				cSC4CellRegion region(cells, true);
				int32_t reallyDemolish = 1;
				int32_t effectStyle = 1;
				for (int32_t i = 4; i < 0x40; i += 4)
				{
					cells.left = input[i].GetValSint32();
					cells.top = input[i + 1].GetValSint32();
					cells.right = input[i + 2].GetValSint32();
					cells.bottom = input[i + 3].GetValSint32();
					if (cells.right <= cells.left || cells.bottom <= cells.top)
						break;
					region.AddRect(cells, true);
				}
				if (input.CompareParameterString(-2, "Sim", false))
					reallyDemolish = 0;
				if (input.CompareParameterString(-2, "None", false))
					effectStyle = 0;
				if (input.CompareParameterString(-2, "Explode", false))
					effectStyle = 2;
				int64_t cost;
				succeeded = demolition->DemolishRegion(1, region, reallyDemolish, effectStyle, 0, 0, &cost, 0, 0, 0, 0);
				if (succeeded)
					output->SetParameter(0, cRZVariant(cost));
			}
		}
		if (!succeeded)
			output->SetStatusParameterValue(2);
		break;
	}
	case 0xebb48d31:   // zone
	{
		bool succeeded = false;
		if (gCity)
		{
			cISC4ZoneManager *zoneManager = gZoneManager;
			if (zoneManager)
			{
				int32_t zoneType = input[0].GetValSint32();
				tCellRect cells(input[1].GetValSint32(), input[2].GetValSint32(), input[3].GetValSint32(), input[4].GetValSint32());
				cSC4CellRegion region(cells, true);
				bool reallyPlace = true;
				int64_t cost = 0;
				int32_t errorCode = 0;
				for (int32_t i = 5; i < 0x41; i += 4)
				{
					cells.left = input[i].GetValSint32();
					cells.top = input[i + 1].GetValSint32();
					cells.right = input[i + 2].GetValSint32();
					cells.bottom = input[i + 3].GetValSint32();
					if (cells.right <= cells.left || cells.bottom <= cells.top)
						break;
					region.AddRect(cells, true);
				}
				if (input.CompareParameterString(-2, "Sim", false))
					reallyPlace = false;
				succeeded = zoneManager->PlaceZone(region, zoneType, true, false, reallyPlace, true, false, &cost, &errorCode, 0);
				if (succeeded)
					output->SetParameter(0, cRZVariant(cost));
			}
		}
		if (!succeeded)
			output->SetStatusParameterValue(2);
		break;
	}
	case 0xcbade58e:   // draw a network
	{
		bool succeeded = false;
		if (gCity)
		{
			int32_t networkType;
			if (input.CompareParameterString(0, "Road", false))
				networkType = 0;
			else if (input.CompareParameterString(0, "Rail", false))
				networkType = 1;
			else if (input.CompareParameterString(0, "Highway", false))
				networkType = 2;
			else if (input.CompareParameterString(0, "Street", false))
				networkType = 3;
			else if (input.CompareParameterString(0, "Pipe", false))
				networkType = 4;
			else if (input.CompareParameterString(0, "PowerLine", false))
				networkType = 5;
			else if (input.CompareParameterString(0, "Avenue", false))
				networkType = 6;
			else if (input.CompareParameterString(0, "Subway", false))
				networkType = 7;
			else if (input.CompareParameterString(0, "LightRail", false))
				networkType = 8;
			else
				networkType = input[0].GetValSint32();
			if (networkType < 13)
			{
				tCellRect cells(input[1].GetValSint32(), input[2].GetValSint32(), input[3].GetValSint32(), input[4].GetValSint32());
				bool usesGUI = input[5].GetValBool();
				cRZAutoRefCount<cISC4NetworkTool> tool(SL::NetworkManager()->GetNetworkTool(networkType, false));
				if (tool && tool->Init())
				{
					if (usesGUI)
					{
						cRZAutoRefCount<cISC4NetworkToolUI> toolUI;
						if (tool->GetUITool((cISC4NetworkToolUI **)toolUI.AsPPVoid()))
						{
							ImplementGUIDragOperation(cells.left, cells.top, cells.right, cells.bottom);
							toolUI->Init();
						}
					}
					else
						succeeded = tool->PlaceNetworkOccupants(cells.left, cells.top, cells.right, cells.bottom, 0, 0, true, -1);
					tool->Shutdown();
				}
			}
		}
		if (!succeeded)
			output->SetStatusParameterValue(2);
		break;
	}
	case 0x8bb756a4:   // set the camera's target
	{
		bool succeeded = false;
		if (gCity)
		{
			cISTETerrain *terrain = gTerrain;
			cSC4CameraControl *camera = GetCameraControl();
			if (terrain && camera)
			{
				cS3DVector3 position;
				if (input.CompareParameterString(0, "cell", false))
				{
					position.x = (input[1].GetValUint32() + 0.5f) * 16.0f;
					position.z = (input[2].GetValUint32() + 0.5f) * 16.0f;
					position.y = terrain->GetAltitude(position.x, position.z);
				}
				else
				{
					position.x = input[1].GetValFloat32();
					position.y = input[2].GetValFloat32();
					position.z = input[3].GetValFloat32();
					if (position.y < 0.0f)
						position.y = terrain->GetAltitude(position.x, position.z);
				}
				succeeded = camera->SetViewTargetPosition(position);
			}
		}
		if (!succeeded)
			output->SetStatusParameterValue(2);
		break;
	}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: old draft read the camera target at +0x58 instead of +0x44 and used the terrain height for y <= 0 instead of only y < 0
// improves: 005C5380
