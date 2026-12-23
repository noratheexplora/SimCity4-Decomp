#include <vector>
#include <list>
#include <algorithm>
#include "gzcom.h"

struct tCellPoint
{
	int32_t x, z;
};
struct sCellRect
{
	tCellPoint first, last;
};

class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual bool HasAnyNetworkFlag(uint32_t flags);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool HasNetworkType(int32_t type);   // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC();
	virtual float GetAltitude(float x, float z);   // +0xE0
	virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void GetCell(int32_t &x, int32_t &z);   // +0xEC
};
class cISC4Occupant : public cIGZUnknown
{
public:
};
class cSC4NetworkOccupant : public cISC4NetworkOccupant, public cISC4Occupant
{
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
extern cISTETerrain *DAT_00b43cf4;

// True when the occupant's surface lies below the terrain, or more than 0.01 above it, at a corner of the cell.
// static noinline: the binary passes the cell in ecx/eax and the objects in edi/esi (only caller: 0x00613950)
#pragma code_seg(".text$006105F0")
static __declspec(noinline) bool IsAboveOrBelowTerrain(int cellX, int cellZ, cISC4NetworkOccupant *occupant, cISTETerrain *terrain)
{
	float left = (float)(cellX * 16);
	float top = (float)(cellZ * 16);
	float gap = occupant->GetAltitude(left, top) - terrain->GetAltitude(left, top);
	if (gap < 0.0f || gap > 0.01)
		return true;

	float right = left + 16.0f;
	gap = occupant->GetAltitude(right, top) - terrain->GetAltitude(right, top);
	if (gap < 0.0f || gap > 0.01)
		return true;

	float bottom = top + 16.0f;
	gap = occupant->GetAltitude(left, bottom) - terrain->GetAltitude(left, bottom);
	if (gap < 0.0f || gap > 0.01)
		return true;

	gap = occupant->GetAltitude(right, bottom) - terrain->GetAltitude(right, bottom);
	if (gap < 0.0f || gap > 0.01)
		return true;
	return false;
}
#pragma code_seg()

// Holds one reference; the original calls the constructor (0x004F20C0) and expands the destructor.
template <class T> class cHeldRef
{
public:
	cHeldRef(T *object) : mObject(object)
	{
		if (mObject)
			mObject->AddRef();
	}
	~cHeldRef() { mObject->Release(); }
	operator T *() const { return mObject; }
	T *operator->() const { return mObject; }
private:
	T *mObject;
};

// List of occupants with the game's list allocator; the original calls all of these members.
class cSC4OccupantList
{
public:
	struct Node
	{
		Node *next, *prev;
		cISC4Occupant *value;
	};
	cSC4OccupantList();                                  // 0x00414270
	~cSC4OccupantList();                                 // 0x00413FE0
	void push_back(cISC4Occupant *const &occupant);      // 0x00467B50
	Node *begin() const { return mHead->next; }
	Node *end() const { return mHead; }
private:
	Node *mHead;
};

class cSC4NetworkORFilter
{
public:
	cSC4NetworkORFilter();                  // 0x0061F510
	static void *operator new(size_t size); // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint8_t pad_0x04[8];
	uint32_t mTypeMask;                     // +0x0C
};
typedef bool (*OccupantCallback)(cISC4Occupant *occupant, void *data);
bool RefreshOccupant(cISC4Occupant *occupant, void *data);   // 0x00610BB0

class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C();
	virtual bool GetOccupants(cSC4OccupantList &occupants, const tCellPoint &first, const tCellPoint &last, cSC4NetworkORFilter *filter, int32_t limit);   // +0xA0
	virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0();
	virtual void ForEachOccupant(OccupantCallback callback, void *data, int32_t a, int32_t b, uint32_t type);   // +0xB4
	virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(cSC4OccupantList &occupants);   // +0xC0
};
extern cISC4OccupantManager *gOccupantManager;   // 0x00B43D0C
class cISC4City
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
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170();
	virtual int32_t GetCellCountX();   // +0x174
	virtual int32_t GetCellCountZ();   // +0x178
};
extern cISC4City *gCity;   // 0x00B43CEC
class cIGZUnknownService_00B43DBC
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual bool vfn_0x70();   // +0x70
};
extern cIGZUnknownService_00B43DBC *gService_00B43DBC;     // 0x00B43DBC

class cSC4NetworkLotManager
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void BeginUpdate();   // +0x0C
	virtual void EndUpdate();     // +0x10
	void UpdateLots(std::vector<tCellPoint> cells, std::list<cISC4NetworkOccupant *> &occupants, int32_t type);   // 0x006588D0
};
class cISC4NetworkLotManagers
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cSC4NetworkLotManager *GetManager(int32_t type, int32_t index);   // +0x14
};
cISC4NetworkLotManagers *GetNetworkLotManagers();   // 0x00602680

class cISC4NetworkTool : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool vfn_0x14();   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4();
	virtual void vfn_0xA8(); virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4();
	virtual void vfn_0xB8(); virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4();
	virtual void vfn_0xC8(); virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4();
	virtual void vfn_0xD8(); virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4();
	virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0();
	virtual void vfn_0xF4(int32_t active);   // +0xF4
	virtual bool vfn_0xF8();   // +0xF8
};
class cIGZToolSource
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	int32_t mValue;   // +0x04
};
class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual uint32_t GetType();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual uint32_t GetData1();   // +0x24
	virtual cIGZToolSource *GetObject1();   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetData2();   // +0x38
	virtual cIGZToolSource *GetObject2();   // +0x3C
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual int32_t GetData3();   // +0x60
};

class cISC4NetworkManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(cSC4OccupantList &occupants);   // +0x18
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
};

class cSC4NetworkManager : public cISC4NetworkManager, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
private:
	void fn_00610B80();
	void fn_00612820();
	void ChangeRotation(int32_t from, int32_t to);   // 0x00612690

	uint8_t pad_0x08[0x12 - 0x08];
	bool mCollecting;                         // +0x12
	sCellRect mDirtyCells;                    // +0x14
	std::vector<cISC4NetworkTool *> mTools;   // +0x24
	uint8_t pad_0x30[0x88 - 0x30];
	cIGZUnknown *mNetworkObjects[13];         // +0x88, one per network type
};
// 0x00610880, a fill of counted references
void FillReferences(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown *const &value);

#pragma code_seg(".text$00613950")
bool cSC4NetworkManager::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
	case 0x26d31ec2:
	{
		fn_00610B80();
		cIGZUnknown *none = 0;   // a local of this case: the original keeps it in a slot that later blocks reuse; a literal 0 got its own
		FillReferences(mNetworkObjects, mNetworkObjects + 13, none);
		return true;
	}

	case 0x26d31ec1:
		fn_00612820();
		if (!gService_00B43DBC->vfn_0x70())
			break;
	case 0xc9da96e9:
	{
		for (std::vector<cISC4NetworkTool *>::iterator it = mTools.begin(), end = mTools.end(); it != end; ++it)
		{
			cISC4NetworkTool *tool = *it;
			if (tool->vfn_0xF8())
				tool->vfn_0xF4(1);
		}
		break;
	}

	case 0x278e6003:
	{
		uint32_t firstData = message->GetData1();
		uint32_t secondData = message->GetData2();
		tCellPoint firstCell, lastCell;
		firstCell.x = (firstData >> 16) - 1;
		firstCell.z = (secondData >> 16) - 1;
		lastCell.x = (uint16_t)firstData;
		lastCell.z = (uint16_t)secondData;
		int32_t maxX = gCity->GetCellCountX() - 1;
		int32_t maxZ = gCity->GetCellCountZ() - 1;
		if (firstCell.x < 0)
			firstCell.x = 0;
		if (firstCell.z < 0)
			firstCell.z = 0;
		if (lastCell.x > maxX)
			lastCell.x = maxX;
		if (lastCell.z > maxZ)
			lastCell.z = maxZ;
		if (mCollecting)
		{
			if (firstCell.x < mDirtyCells.first.x)
				mDirtyCells.first.x = firstCell.x;
			if (lastCell.x > mDirtyCells.last.x)
				mDirtyCells.last.x = lastCell.x;
			if (firstCell.z < mDirtyCells.first.z)
				mDirtyCells.first.z = firstCell.z;
			if (lastCell.z > mDirtyCells.last.z)
				mDirtyCells.last.z = lastCell.z;
		}
		else
		{
			mDirtyCells.first.x = firstCell.x;
			mDirtyCells.last.x = lastCell.x;
			mDirtyCells.first.z = firstCell.z;
			mDirtyCells.last.z = lastCell.z;
		}
		if (message->GetData3() != 5)
		{
			cHeldRef<cISC4OccupantManager> occupantManager(gOccupantManager);
			cSC4OccupantList occupants;
			cSC4OccupantList misplaced;
			cHeldRef<cSC4NetworkORFilter> filter(new cSC4NetworkORFilter);
			filter->mTypeMask = 0x1fff;
			if (occupantManager->GetOccupants(occupants, firstCell, lastCell, filter, -1))
			{
				cSC4OccupantList::Node *end = occupants.end();
				for (cSC4OccupantList::Node *node = occupants.begin(); node != end; node = node->next)
				{
					cISC4Occupant *occupant = node->value;
					cSC4NetworkOccupant *network = static_cast<cSC4NetworkOccupant *>(occupant);
					if (message->GetData3() != 4 && (message->GetData3() == 3 || (!network->HasNetworkType(4) && !network->HasNetworkType(7))))
					{
						tCellPoint cell;
						network->GetCell(cell.x, cell.z);
						if (IsAboveOrBelowTerrain(cell.x, cell.z, network, DAT_00b43cf4)
							&& (message->GetData3() != 6 || !network->HasAnyNetworkFlag(0x80000)))
						{
							misplaced.push_back(occupant);
							continue;
						}
					}
					occupant->Release();
				}
			}
			vfn_0x18(misplaced);
			gOccupantManager->vfn_0xC0(misplaced);
		}
		if (mCollecting)
			break;
	}
	case 0x6a3b0afd:
		if (mDirtyCells.first.x <= mDirtyCells.last.x && mDirtyCells.first.z <= mDirtyCells.last.z)
		{
			{
				std::vector<std::vector<tCellPoint> > cellsByType;
				cellsByType.resize(13);
				cHeldRef<cISC4OccupantManager> occupantManager(gOccupantManager);
				cSC4OccupantList occupants;
				tCellPoint firstCell, lastCell;
				firstCell.x = mDirtyCells.first.x;
				firstCell.z = mDirtyCells.first.z;
				lastCell.x = mDirtyCells.last.x;
				lastCell.z = mDirtyCells.last.z;
				cHeldRef<cSC4NetworkORFilter> filter(new cSC4NetworkORFilter);
				filter->mTypeMask = 0x90;
				if (occupantManager->GetOccupants(occupants, firstCell, lastCell, filter, -1))
				{
					cSC4OccupantList::Node *end = occupants.end();
					std::list<cISC4NetworkOccupant *> type4Occupants;
					std::list<cISC4NetworkOccupant *> type7Occupants;
					for (cSC4OccupantList::Node *node = occupants.begin(); node != end; node = node->next)
					{
						cISC4NetworkOccupant *network = static_cast<cSC4NetworkOccupant *>(node->value);
						for (int32_t type = 0; type < 13; type++)
						{
							if (network->HasNetworkType(type))
							{
								tCellPoint cell;
								network->GetCell(cell.x, cell.z);
								cellsByType[type].push_back(cell);
								if (type == 4)
								{
									network->AddRef();
									type4Occupants.push_back(network);
								}
								else if (type == 7)
								{
									network->AddRef();
									type7Occupants.push_back(network);
								}
							}
						}
						network->Release();
					}
					if (!type4Occupants.empty())
					{
						cSC4NetworkLotManager *manager = GetNetworkLotManagers()->GetManager(4, 0);
						manager->BeginUpdate();
						manager->UpdateLots(cellsByType[4], type4Occupants, 4);
						manager->EndUpdate();
					}
					if (!type7Occupants.empty())
					{
						cSC4NetworkLotManager *manager = GetNetworkLotManagers()->GetManager(7, 0);
						manager->BeginUpdate();
						manager->UpdateLots(cellsByType[7], type7Occupants, 7);
						manager->EndUpdate();
					}
				}
			}
			mDirtyCells.first.x = mDirtyCells.first.z = 0x7fffffff;
			mDirtyCells.last.z = mDirtyCells.last.x = -1;
		}
		mCollecting = false;
		return true;

	case 0x6ab97795:
		gOccupantManager->ForEachOccupant(RefreshOccupant, 0, 0, 0, 0xc772bf98);
		return true;

	case 0x99ef1142:
	{
		cIGZToolSource *source = message->GetObject1();
		cISC4NetworkTool *tool = 0;
		if (source && source->QueryInterface(0xa821ef94, (void **)&tool))
		{
			if (tool->vfn_0x14())
			{
				mTools.push_back(tool);
				return true;
			}
			tool->Release();
			return true;
		}
		break;
	}

	case 0xa6b79602:
	{
		cIGZToolSource *from = message->GetObject1();
		cIGZToolSource *to = message->GetObject2();
		if (from->mValue != to->mValue)
		{
			ChangeRotation(from->mValue, to->mValue);
			return true;
		}
		break;
	}

	case 0x99ef1143:
	{
		cIGZToolSource *source = message->GetObject1();
		cISC4NetworkTool *tool = 0;
		if (source && source->QueryInterface(0xa821ef94, (void **)&tool))
		{
			if (tool->vfn_0x14())
			{
				std::vector<cISC4NetworkTool *>::iterator end = mTools.end();
				std::vector<cISC4NetworkTool *>::iterator found = std::find(mTools.begin(), end, tool);
				if (found != end)
				{
					(*found)->Release();
					if (found != mTools.end() - 1)
						*found = mTools.back();
					mTools.pop_back();
				}
			}
			tool->Release();
			return true;
		}
		break;
	}

	case 0xc9da96e8:
	{
		for (std::vector<cISC4NetworkTool *>::iterator it = mTools.begin(), end = mTools.end(); it != end; ++it)
		{
			cISC4NetworkTool *tool = *it;
			if (tool->vfn_0xF8())
				tool->vfn_0xF4(0);
		}
		break;
	}

	case 0xea3b0af1:
		mDirtyCells.first.x = mDirtyCells.first.z = 0x7fffffff;
		mDirtyCells.last.z = mDirtyCells.last.x = -1;
		mCollecting = true;
		return true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
