#include "cRZString.h"
class cSC4NetDeal
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual int GetAmount();                         // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual bool HasState(int state);                // +0x98
};
struct DealNode { DealNode *next; DealNode *prev; cSC4NetDeal *value; };
class cIGZAllocatorService
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(unsigned int size);       // +0x0c
};
class cAllocatorServicePtr
{
public:
	cAllocatorServicePtr() : service(0) {}
	~cAllocatorServicePtr();                         // 00411870
	cIGZAllocatorService *service;
};
class cIGZFrameWork
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(unsigned int id, unsigned int iid, cIGZAllocatorService **service);   // +0x14
};
cIGZFrameWork *RZGetFrameWork();                     // 008793EC
extern cIGZAllocatorService *DAT_00b20d58;
// Hand-written list head: std::list with the service allocator does not get its constructor expanded here (0.45).
class DealList
{
public:
	// codegen-only: plain inline is left as a call (437 B); the binary has the constructor expanded.
	__forceinline DealList() : head(0)
	{
		if (!DAT_00b20d58)
		{
			cAllocatorServicePtr allocator;
			cIGZFrameWork *frameWork = RZGetFrameWork();
			if (frameWork)
				frameWork->GetSystemService(0x3ae4bea3, 0x3ae4beab, &allocator.service);
			DAT_00b20d58 = allocator.service;
		}
	}
	~DealList();                                     // 00421760
	DealNode *head;
};
class cISC4Neighbor;
class cISC4RegionalCity;
class cISC4NeighborsSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual int FindConnection(int city, int x, int z);          // +0x2c
	virtual int FindCityOnOtherSideOfConnection(int x, int z);                    // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void GetDeals(unsigned int type, int connection, DealList *deals);   // +0x74
};
extern cISC4NeighborsSimulator *DAT_00b43d8c;
class cIGZWinText
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual unsigned int Release();                  // +0x08
	virtual void vfn_0x0c();
	virtual void SetCaption(const cRZString &text);  // +0x10
};
class cIGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool GetChildAsRecursive(unsigned int id, unsigned int iid, cIGZWinText **child);   // +0x94
};
bool FUN_006ce7a0(int x, int z, void *direction);
int FUN_004c40b0(int city);
// Same source file as the caller: with this body visible cl knows that the two types stay local.
#pragma code_seg(".text$004C4100")
bool FUN_004c4100(int kind, unsigned int *firstType, unsigned int *secondType)
{
	switch (kind)
	{
	case 1:
		*firstType = 0x4773ffe0;
		*secondType = 0x4773ffe1;
		return true;
	case 2:
		*firstType = 0x4773ffe2;
		*secondType = 0x4773ffe3;
		return true;
	case 3:
		*firstType = 0x4773ffe4;
		*secondType = 0x4773ffe5;
		return true;
	}
	return false;
}
#pragma code_seg()
bool FUN_004c6bf0(cIGZWin *window, unsigned int id, int amount);
inline bool SetControlText(cIGZWin *window, unsigned int id, const cRZString &text)
{
	bool result = false;
	cIGZWinText *control;
	if (window && window->GetChildAsRecursive(id, 0x212cdc1f, &control))
	{
		control->SetCaption(text);
		control->Release();
		result = true;
	}
	return result;
}
#pragma code_seg(".text$004CB140")
bool FUN_004cb140(cIGZWin *window, unsigned int id, bool update, int x, int z, int city, float rate)
{
	if (update)
	{
		cISC4NeighborsSimulator *neighborSystem = DAT_00b43d8c;
		if (FUN_006ce7a0(x, z, 0) && neighborSystem->FindConnection(city, x, z))
		{
			int connection = neighborSystem->FindCityOnOtherSideOfConnection(x, z);
			if (connection)
			{
				neighborSystem = DAT_00b43d8c;
				unsigned int firstType;
				unsigned int secondType;
				if (FUN_004c4100(FUN_004c40b0(city), &firstType, &secondType))
				{
					DealList deals;
					DealNode *node = static_cast<DealNode *>(DAT_00b20d58->Allocate(sizeof(DealNode)));
					node->next = node;
					node->prev = node;
					deals.head = node;
					neighborSystem->GetDeals(firstType, connection, &deals);
					if (deals.head->next == deals.head)
						neighborSystem->GetDeals(secondType, connection, &deals);
					DealNode *end = deals.head;
					for (DealNode *it = end->next; it != end; it = it->next)
					{
						cSC4NetDeal *deal = it->value;
						if (deal->HasState(2))
							return FUN_004c6bf0(window, id, static_cast<int>(deal->GetAmount() * rate));
					}
				}
			}
		}
		return SetControlText(window, id, cRZString(""));
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewInputControlQuery/GM408_004C4100_M.cpp
// merge-vas: 004CB140
