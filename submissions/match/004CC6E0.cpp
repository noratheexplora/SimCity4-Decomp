// Opens the query dialog of a network piece or a power pole at the edge of the city that can be connected to a neighbour
// city, runs it as a modal dialog and reports whether it was confirmed.
// The names of the dialog callback, the modal host (0x00B43CE0) and tQueryContext are inferred.
#include <list>
typedef unsigned int uint32_t;

#define SC4_SLOT_(line, n) virtual void vfn_##line##_##n();
#define SC4_SLOT(line, n) SC4_SLOT_(line, n)
#define SC4_SLOTS4(n) SC4_SLOT(__LINE__, n##0) SC4_SLOT(__LINE__, n##1) SC4_SLOT(__LINE__, n##2) SC4_SLOT(__LINE__, n##3)
#define SC4_SLOTS16(n) SC4_SLOTS4(n##0) SC4_SLOTS4(n##1) SC4_SLOTS4(n##2) SC4_SLOTS4(n##3)

class cIGZWin
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out); virtual void AddRef(); virtual void Release();
	SC4_SLOTS16(a) SC4_SLOTS4(b)
	virtual void PullToFront();                                          // +0x5c
	SC4_SLOTS4(c) SC4_SLOTS4(d)
	virtual void EnumChildren(uint32_t iid, void *callback, void *data);   // +0x80
};
class cIGZWinProc;
class cIGZWinGen
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void Release();
	SC4_SLOTS4(a)
	virtual void SetWinProc(cIGZWinProc *winProc);                       // +0x1c
};
class cRefCounted
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	int refCount;
};
class cIGZWinProc
{
public:
	virtual void vfn_0x00();
};
class cDialogWinProc : public cRefCounted, public cIGZWinProc
{
public:
	cDialogWinProc(cIGZWinGen *host);
	char pad_0x0c[0xc];
};
class cDialogCallback
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
};
class cIGZWinMgr
{
public:
	SC4_SLOTS16(a) SC4_SLOTS4(b)
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void DestroyWindow(cIGZWin *dialog);                    // +0x5c
	SC4_SLOTS4(c) SC4_SLOTS4(d) SC4_SLOTS4(e)
	virtual void vfn_0x90();
	virtual void GZSetFocus(cIGZWin *window);                            // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int DoModalWin(cIGZWin *dialog);                         // +0xa4
};
class cModalWindowHost
{
public:
	SC4_SLOTS4(a)
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void EndModal(cIGZWin *dialog);                             // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void BeginModal(cIGZWin *dialog, int);                       // +0x28
};
class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZWin *AsIGZWin();                                        // +0x0c
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	virtual void vfn_0x0c();
	SC4_SLOTS16(a)
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOfType(int networkType);                        // +0x58
};
class cISC4PowerPoleOccupant
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
};
struct cS3DVector3
{
	float x, y, z;
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out); virtual void AddRef(); virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);                     // +0x20
};
class cISC4City
{
public:
	SC4_SLOTS16(a) SC4_SLOTS16(b) SC4_SLOTS16(c) SC4_SLOTS16(d) SC4_SLOTS16(e)
	SC4_SLOTS4(f) SC4_SLOTS4(g) SC4_SLOTS4(h)
	virtual void vfn_0x170();
	virtual int CellCountX();                                          // +0x174
	virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
class cISC4NeighborsSimulator
{
public:
	SC4_SLOTS4(a) SC4_SLOTS4(b)
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int FindConnection(int type, int x, int z);                   // +0x2c
};
struct tQueryContext
{
	tQueryContext(int cellX, int cellZ, int queryFlags, int queryType) : x(cellX), z(cellZ), flags(queryFlags), type(queryType) {}
	int x, z;
	int flags;
	int type;
};

extern cISC4City *DAT_00b43cec;
extern cISC4NeighborsSimulator *DAT_00b43d8c;
extern cModalWindowHost *DAT_00b43ce0;
extern cISC4View3DWin *DAT_00b43dc4;
extern tQueryContext *DAT_00b21840;
extern tQueryContext *DAT_00b21844;
extern void *DAT_00b21848;
extern cIGZWin *DAT_00b2184c;
extern "C" cIGZWin *__cdecl SC4CreateWindowFromScript(cGZPersistResourceKey *key, int, uint32_t);   // 0x005F9390
bool __cdecl IsValidConnectionCell(int x, int z, int);                // 0x006CE7A0
cIGZWinMgr *RZGetWinMgr();
void FUN_004c4340();
void FUN_004c4370();
void FUN_004cc660();

#include "cRZAutoRefCount.h"

#pragma code_seg(".text$004CC6E0")
bool DoNeighborConnectionQueryDialog(cISC4Occupant *occupant)
{
	cS3DVector3 position;
	occupant->GetPosition(&position);
	int cellX, cellZ;
	DAT_00b43cec->PositionToCell(position.x, position.z, &cellX, &cellZ);
	if (cellX == 0 || cellX == DAT_00b43cec->CellCountX() - 1 || cellZ == 0 || cellZ == DAT_00b43cec->CellCountX() - 1)
	{
		cRZAutoRefCount<cISC4NetworkOccupant> network;
		int type;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network.p))
		{
			if (network->IsOfType(0xb))
				type = 0xa;
			if (network->IsOfType(0))
				type = 2;
			if (network->IsOfType(6))
				type = 8;
			if (network->IsOfType(0xc))
				type = 0xc;
			if (network->IsOfType(2))
				type = 3;
			if (network->IsOfType(7))
				type = 6;
			if (network->IsOfType(8))
				type = 7;
			if (network->IsOfType(9))
				type = 0xb;
			if (network->IsOfType(1))
				type = 1;
			if (network->IsOfType(4))
				type = 5;
		}
		else
		{
			cRZAutoRefCount<cISC4PowerPoleOccupant> pole;
			if (occupant->QueryInterface(0xa8c86142, (void **)&pole.p))
				type = 4;
		}
		int offsetX[4] = { -1, 0, 1, 0 };
		int offsetZ[4] = { 0, -1, 0, 1 };
		int count = 0;
		std::list<tQueryContext> contexts;
		for (int i = 0; i < 4; ++i)
		{
			int x = cellX + offsetX[i];
			int z = cellZ + offsetZ[i];
			cISC4NeighborsSimulator *neighbors = DAT_00b43d8c;
			if (IsValidConnectionCell(x, z, 0) && neighbors->FindConnection(type, x, z))
			{
				contexts.push_back(tQueryContext(x, z, count << 9, type));
				++count;
			}
		}
		if (count == 0)
			return false;
		if (count < 1 || count > 2)
			return false;
		// other types leave id unset, as in the original
		uint32_t id;
		switch (type)
		{
			case 2:
			case 3:
			case 8:
			case 0xa:
			case 0xc:
				if (contexts.size() == 1)
					id = 0xca566f94;
				else
					id = 0xaa5e14cc;
				break;
			case 1:
			case 6:
			case 7:
			case 0xb:
				if (contexts.size() == 1)
					id = 0xea566a49;
				else
					id = 0x4a5e7ed3;
				break;
			case 5:
				if (contexts.size() == 1)
					id = 0x4a566d6e;
				else
					id = 0x2a5e7490;
				break;
			case 4:
				if (contexts.size() == 1)
					id = 0x4a566c14;
				else
					id = 0x8a5e7bd2;
				break;
		}
		cGZPersistResourceKey key;
		key.type = 0;
		key.group = 0x96a006b0;
		key.instance = id;
		cIGZWinGen *host;
		bool confirmed;
		cIGZWin *dialog = SC4CreateWindowFromScript(&key, 0, 0x10000005);
		if (dialog)
		{
			dialog->PullToFront();
			cRZAutoRefCount<cDialogWinProc> winProc;
			if (dialog->QueryInterface(0x5386d516, (void **)&host))
			{
				cDialogWinProc *newWinProc = new cDialogWinProc(host);
				winProc = newWinProc;
				host->SetWinProc((cIGZWinProc *)newWinProc);
				host->Release();
			}
			cRZAutoRefCount<cDialogCallback> callback = new cDialogCallback;
			dialog->EnumChildren(0x22ba0121, (void *)FUN_004c4340, callback);
			std::list<tQueryContext>::iterator it = contexts.begin();
			DAT_00b21848 = (void *)FUN_004cc660;
			DAT_00b2184c = dialog;
			tQueryContext **slots[2] = { &DAT_00b21840, &DAT_00b21844 };
			uint32_t slot = 0;
			dialog->AddRef();
			while (it != contexts.end())
			{
				tQueryContext *context = &*it;
				dialog->EnumChildren(0x22ba0121, (void *)FUN_004cc660, context);
				if (slot < 2)
					*slots[slot++] = context;
				++it;
			}
			cIGZWinMgr *winMgr = RZGetWinMgr();
			DAT_00b43ce0->BeginModal(dialog, 1);
			int answer = winMgr->DoModalWin(dialog);
			DAT_00b43ce0->EndModal(dialog);
			DAT_00b21848 = 0;
			DAT_00b21840 = 0;
			DAT_00b21844 = 0;
			confirmed = answer == 0;
			dialog->Release();
			DAT_00b2184c = 0;
			dialog->EnumChildren(0x22ba0121, (void *)FUN_004c4370, callback);
			winMgr->DestroyWindow(dialog);
			dialog->Release();
			winMgr->GZSetFocus(DAT_00b43dc4->AsIGZWin());
		}
		return confirmed;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
