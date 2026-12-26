#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
struct cS3DVector3 { float x, y, z; };

#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                          // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad_0x04[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V2
	virtual void SetType(uint32_t type);            // +0x14
	V4 V1
	virtual void SetData1(uint32_t data);           // +0x2c
	V4
	virtual void SetData2(uint32_t data);           // +0x40
};
class cIGZMessageServer2
{
public:
	V2 V1
	virtual bool MessageSend(cRZMessage2Standard *message);   // +0x0c
};
class cIGZWin : public cIGZUnknown
{
public:
	V64 V2 V1
	virtual void HideWindow();                         // +0x118
};
class cQueryTip   // TODO(layout): slot names
{
public:
	V2 V1
	virtual cIGZWin *GetWindow();                   // +0x0c
};
class cISC4View3DWin   // TODO(layout): slot names
{
public:
	V32 V4
	virtual bool PickTerrain(int x, int y, cS3DVector3 *position, bool includeWater);   // +0x90
	V4
	virtual void ClearCursorText(uint32_t id);          // +0xa4
};

// The two kinds of occupant a click selects (interfaces 0xA9B40F05 and 0xE9793A65).
class cISC4BuildingOccupant : public cIGZUnknown {};
class cISC4PropOccupant : public cIGZUnknown {};

class cISC4VehicleManager   // TODO(layout): names of the class and the slot
{
public:
	V32 V2
	virtual void SetCameraFollow(cISC4BuildingOccupant *building);   // +0x88
};
class cISC4TrafficNetwork   // TODO(layout): names of the class and the slot
{
public:
	V32 V4 V1
	virtual void SwitchStoplightStates(cISC4PropOccupant *prop);               // +0x94
};
class cISC4City
{
public:
	V32 V8
	virtual cISC4TrafficNetwork *GetTrafficNetwork();     // +0xa0
	V2
	virtual cISC4VehicleManager *GetVehicleManager();       // +0xac
	V32 V16 V2 V1
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cISC4ResidentialSimulator
{
public:
	V32 V16 V8 V2 V1
	virtual void DumpCell(int x, int z);            // +0xec, TODO(layout): name
};

class cISC4Occupant;
class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
};
class cOccupantFilterBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	uint32_t refCount;
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cOccupantFilterBase
{
public:
	cSC4OccupantFilter();                           // 0x005EA080
};
void *AllocateObject(size_t size);                  // 0x005E55E0
class cBuildingOccupantFilter : public cSC4OccupantFilter   // vtables 0x00A90A18, 0x00A90A00
{
public:
	void *operator new(size_t size) { return AllocateObject(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
};
class cPropOccupantFilter : public cSC4OccupantFilter       // vtables 0x00A90A4C, 0x00A90A34
{
public:
	void *operator new(size_t size) { return AllocateObject(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
};
class cISC4PickedObject : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetOwner();                // +0x0c
};
class cISC43DRender
{
public:
	V64 V1
	virtual bool Pick(int x, int y, cISC4OccupantFilter *filter, cISC4PickedObject **picked);   // +0x104
};

extern cISC4City *DAT_00b43cec;
extern cISC43DRender *DAT_00b43dd0;
extern cISC4ResidentialSimulator *DAT_00b43da4;
extern cIGZMessageServer2 *DAT_00b43ccc;
class cRZString;
extern cRZString DAT_00b2185c, DAT_00b21870, DAT_00b21884;

// The body of 0x004C4D10 (integrated) is visible here: the original compiler saw it. inline only so that
// this file does not define the integrated function a second time.
inline bool PickBuilding(int x, int y, cISC4BuildingOccupant **building)
{
	bool found = false;
	*building = 0;
	cISC43DRender *render = DAT_00b43dd0;
	if (render)
	{
		cISC4PickedObject *picked = 0;
		cBuildingOccupantFilter *filter = new cBuildingOccupantFilter;
		filter->AddRef();
		if (render->Pick(x, y, filter, &picked))
		{
			cIGZUnknown *owner = picked->GetOwner();
			if (owner)
			{
				void *result;
				if (owner->QueryInterface(0xa9b40f05, &result))
				{
					*building = static_cast<cISC4BuildingOccupant *>(result);
					found = true;
				}
			}
			picked->Release();
		}
		filter->Release();
	}
	return found;
}

// The body of 0x004C4DC0 (integrated) is visible here: the original compiler saw it. inline only so that
// this file does not define the integrated function a second time.
inline bool PickProp(int x, int y, cISC4PropOccupant **prop)
{
	bool found = false;
	*prop = 0;
	cISC43DRender *render = DAT_00b43dd0;
	if (render)
	{
		cISC4PickedObject *picked = 0;
		cPropOccupantFilter *filter = new cPropOccupantFilter;
		filter->AddRef();
		if (render->Pick(x, y, filter, &picked))
		{
			cIGZUnknown *owner = picked->GetOwner();
			if (owner)
			{
				void *result;
				if (owner->QueryInterface(0xe9793a65, &result))
				{
					*prop = static_cast<cISC4PropOccupant *>(result);
					found = true;
				}
			}
			picked->Release();
		}
		filter->Release();
	}
	return found;
}

class cQueryPart   // the object at +0x50, TODO(layout): name
{
public:
	V4 V2 V1
	virtual void Hide();                            // +0x1c
};
class cSC4ViewInputControlQuery
{
public:
	bool IsDebugQueryEnabled();                     // 0x004C4700
	bool ShowTraffic();                             // 0x004CAC50
	bool OnMouseDownL(int x, int y, uint32_t modifiers);

	V16 V8 V4
	virtual void PlayResultSound(bool cancelled);          // +0x70, TODO(layout): name
	char pad_0x04[0x18];
	cISC4View3DWin *view;                           // +0x1c
	char pad_0x20[0x24];
	cQueryTip *tip;                                 // +0x44
	char pad_0x48[8];
	cQueryPart part;                                // +0x50
	char pad_0x54[0x35];
	bool selecting;                                 // +0x89
	char pad_0x8a[2];
	int mode;                                       // +0x8c, 1 shows traffic
};
void DescribeQuery(int x, int y, cRZString &query, cRZString &extra, cRZString &extra2, bool dumpCell);   // 0x004D4140

#pragma code_seg(".text$004D4D70")
bool cSC4ViewInputControlQuery::OnMouseDownL(int x, int y, uint32_t modifiers)
{
	part.Hide();
	view->ClearCursorText(0x2a456cb1);
	tip->GetWindow()->HideWindow();

	cISC4BuildingOccupant *building = 0;
	const uint32_t isLeft = modifiers & 1;
	if (isLeft)
	{
		if (PickBuilding(x, y, &building))
		{
			DAT_00b43cec->GetVehicleManager()->SetCameraFollow(building);
			building->Release();
		}
		else
		{
			cIGZMessageServer2 *server = DAT_00b43ccc;
			if (server)
			{
				cRZMessage2Standard *message = new cRZMessage2Standard;
				if (message)
					message->AddRef();
				message->SetType(0x2acd2cf3);
				message->SetData1(x);
				message->SetData2(y);
				server->MessageSend(message);
				message->Release();
			}
		}
	}

	cISC4PropOccupant *prop = 0;
	if (isLeft)
	{
		if (PickProp(x, y, &prop))
		{
			DAT_00b43cec->GetTrafficNetwork()->SwitchStoplightStates(prop);
			prop->Release();
		}
	}

	if (modifiers & 2)
	{
		cS3DVector3 position;
		view->PickTerrain(x, y, &position, false);
		int cellX, cellZ;
		DAT_00b43cec->PositionToCell(position.x, position.z, cellX, cellZ);
		DAT_00b43da4->DumpCell(cellX / 4, cellZ / 4);
	}

	selecting = true;
	if (mode == 1)
	{
		ShowTraffic();
		return true;
	}
	if (!building)
	{
		selecting = false;
		DescribeQuery(x, y, DAT_00b2185c, DAT_00b21870, DAT_00b21884, IsDebugQueryEnabled());
	}
	PlayResultSound(false);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
