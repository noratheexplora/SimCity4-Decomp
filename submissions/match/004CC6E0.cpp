// Opens the query dialog of a road, rail or pipe piece at the edge of the city that can be connected to a neighbour
// city, runs it as a modal dialog and reports whether it was confirmed.
// Class, member and function names are inferred.
#include <list>
typedef unsigned int uint32_t;

#define SC4_SLOT_(line, n) virtual void vfn_##line##_##n();
#define SC4_SLOT(line, n) SC4_SLOT_(line, n)
#define SC4_SLOTS4(n) SC4_SLOT(__LINE__, n##0) SC4_SLOT(__LINE__, n##1) SC4_SLOT(__LINE__, n##2) SC4_SLOT(__LINE__, n##3)
#define SC4_SLOTS16(n) SC4_SLOTS4(n##0) SC4_SLOTS4(n##1) SC4_SLOTS4(n##2) SC4_SLOTS4(n##3)

class cDialogWindow
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out); virtual void AddRef(); virtual void Release();
	SC4_SLOTS16(a) SC4_SLOTS4(b)
	virtual void vfn_0x5c();
	SC4_SLOTS4(c) SC4_SLOTS4(d)
	virtual void SetCallback(uint32_t id, void *callback, void *data);   // +0x80
};
class cWinProcHost
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void Release();
	SC4_SLOTS4(a)
	virtual void AddWinProc(void *winProc);                              // +0x1c
};
class cRefCounted
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	int refCount;
};
class cWinProcInterface
{
public:
	virtual void vfn_0x00();
};
class cDialogWinProc : public cRefCounted, public cWinProcInterface
{
public:
	cDialogWinProc(cWinProcHost *host);
	char pad_0x0c[0xc];
};
class cDialogCallback
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
};
class cMainWindow
{
public:
	SC4_SLOTS16(a) SC4_SLOTS4(b)
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void RemoveDialog(cDialogWindow *dialog);                    // +0x5c
	SC4_SLOTS4(c) SC4_SLOTS4(d) SC4_SLOTS4(e)
	virtual void vfn_0x90();
	virtual void SetFocus(int window);                                   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual int RunModal(cDialogWindow *dialog);                         // +0xa4
};
class cModalDialogs
{
public:
	SC4_SLOTS4(a)
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void Pop(cDialogWindow *dialog);                             // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void Push(cDialogWindow *dialog, int);                       // +0x28
};
class cView3D
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual int GetWindow();                                             // +0x0c
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
class cNetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
	virtual void vfn_0x0c();
	SC4_SLOTS16(a)
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool HasNetworkType(int networkType);                        // +0x58
};
class cPipeOccupant
{
public:
	virtual void vfn_0x00(); virtual void AddRef(); virtual void Release();
};
struct cS3DVector3
{
	float x, y, z;
};
class cOccupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out); virtual void AddRef(); virtual void Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);                     // +0x20
};
class cCity
{
public:
	SC4_SLOTS16(a) SC4_SLOTS16(b) SC4_SLOTS16(c) SC4_SLOTS16(d) SC4_SLOTS16(e)
	SC4_SLOTS4(f) SC4_SLOTS4(g) SC4_SLOTS4(h)
	virtual void vfn_0x170();
	virtual int GetCellCount();                                          // +0x174
	virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
class cNeighborConnections
{
public:
	SC4_SLOTS4(a) SC4_SLOTS4(b)
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetConnection(int type, int x, int z);                   // +0x2c
};
struct tQueryContext
{
	tQueryContext(int cellX, int cellZ, int queryFlags, int queryType) : x(cellX), z(cellZ), flags(queryFlags), type(queryType) {}
	int x, z;
	int flags;
	int type;
};

extern cCity *DAT_00b43cec;
extern cNeighborConnections *DAT_00b43d8c;
extern cModalDialogs *DAT_00b43ce0;
extern cView3D *DAT_00b43dc4;
extern tQueryContext *DAT_00b21840;
extern tQueryContext *DAT_00b21844;
extern void *DAT_00b21848;
extern cDialogWindow *DAT_00b2184c;
extern "C" cDialogWindow *__cdecl CreateDialogFromKey(cGZPersistResourceKey *key, int, uint32_t);   // 0x005F9390
bool __cdecl FUN_006ce7a0(int x, int z, int);
cMainWindow *FUN_00913c46();
void FUN_004c4340();
void FUN_004c4370();
void FUN_004cc660();

#include "cRZAutoRefCount.h"

#pragma code_seg(".text$004CC6E0")
bool DoNeighborConnectionQueryDialog(cOccupant *occupant)
{
	cS3DVector3 position;
	occupant->GetPosition(&position);
	int cellX, cellZ;
	DAT_00b43cec->PositionToCell(position.x, position.z, &cellX, &cellZ);
	if (cellX == 0 || cellX == DAT_00b43cec->GetCellCount() - 1 || cellZ == 0 || cellZ == DAT_00b43cec->GetCellCount() - 1)
	{
		cRZAutoRefCount<cNetworkOccupant> network;
		int type;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network.p))
		{
			if (network->HasNetworkType(0xb))
				type = 0xa;
			if (network->HasNetworkType(0))
				type = 2;
			if (network->HasNetworkType(6))
				type = 8;
			if (network->HasNetworkType(0xc))
				type = 0xc;
			if (network->HasNetworkType(2))
				type = 3;
			if (network->HasNetworkType(7))
				type = 6;
			if (network->HasNetworkType(8))
				type = 7;
			if (network->HasNetworkType(9))
				type = 0xb;
			if (network->HasNetworkType(1))
				type = 1;
			if (network->HasNetworkType(4))
				type = 5;
		}
		else
		{
			cRZAutoRefCount<cPipeOccupant> pipe;
			if (occupant->QueryInterface(0xa8c86142, (void **)&pipe.p))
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
			cNeighborConnections *connections = DAT_00b43d8c;
			if (FUN_006ce7a0(x, z, 0) && connections->GetConnection(type, x, z))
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
		cWinProcHost *host;
		bool confirmed;
		cDialogWindow *dialog = CreateDialogFromKey(&key, 0, 0x10000005);
		if (dialog)
		{
			dialog->vfn_0x5c();
			cRZAutoRefCount<cDialogWinProc> winProc;
			if (dialog->QueryInterface(0x5386d516, (void **)&host))
			{
				cDialogWinProc *newWinProc = new cDialogWinProc(host);
				winProc = newWinProc;
				host->AddWinProc((cWinProcInterface *)newWinProc);
				host->Release();
			}
			cRZAutoRefCount<cDialogCallback> callback = new cDialogCallback;
			dialog->SetCallback(0x22ba0121, (void *)FUN_004c4340, callback);
			std::list<tQueryContext>::iterator it = contexts.begin();
			DAT_00b21848 = (void *)FUN_004cc660;
			DAT_00b2184c = dialog;
			tQueryContext **slots[2] = { &DAT_00b21840, &DAT_00b21844 };
			uint32_t slot = 0;
			dialog->AddRef();
			while (it != contexts.end())
			{
				tQueryContext *context = &*it;
				dialog->SetCallback(0x22ba0121, (void *)FUN_004cc660, context);
				if (slot < 2)
					*slots[slot++] = context;
				++it;
			}
			cMainWindow *mainWindow = FUN_00913c46();
			DAT_00b43ce0->Push(dialog, 1);
			int answer = mainWindow->RunModal(dialog);
			DAT_00b43ce0->Pop(dialog);
			DAT_00b21848 = 0;
			DAT_00b21840 = 0;
			DAT_00b21844 = 0;
			confirmed = answer == 0;
			dialog->Release();
			DAT_00b2184c = 0;
			dialog->SetCallback(0x22ba0121, (void *)FUN_004c4370, callback);
			mainWindow->RemoveDialog(dialog);
			dialog->Release();
			mainWindow->SetFocus(DAT_00b43dc4->GetWindow());
		}
		return confirmed;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
