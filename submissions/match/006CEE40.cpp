#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
};
class cISC4NetworkOccupant
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool HasNetworkType(int networkType);   // +0x58
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();                       // +0x1c
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cSC4NeighborsSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void DeleteConnection(int connectionType, int cellX, int cellZ);   // +0x1c
	void DeleteOccupantConnection(cISC4Occupant *occupant);
	char pad_0x04[0x14 - 0x04];
	cISC4City *city;   // +0x14
};

#pragma code_seg(".text$006CEE40")
void cSC4NeighborsSimulator::DeleteOccupantConnection(cISC4Occupant *occupant)
{
	uint32_t type = occupant->GetType();
	int connectionType = 0;
	if (type == 0xc772bf98)
	{
		cRZAutoRefCount<cISC4NetworkOccupant> network;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network.p))
		{
			if (network->HasNetworkType(4))
				connectionType = 5;
			if (network->HasNetworkType(11))
				connectionType = 10;
			if (network->HasNetworkType(0))
				connectionType = 2;
			if (network->HasNetworkType(6))
				connectionType = 8;
			if (network->HasNetworkType(12))
				connectionType = 12;
			if (network->HasNetworkType(2))
				connectionType = 3;
			if (network->HasNetworkType(7))
				connectionType = 6;
			if (network->HasNetworkType(8))
				connectionType = 7;
			if (network->HasNetworkType(9))
				connectionType = 11;
			if (network->HasNetworkType(1))
				connectionType = 1;
		}
	}
	else if (type == 0x2890d4de)
	{
		connectionType = 4;
	}
	if (connectionType != 0)
	{
		cS3DVector3 position;
		occupant->GetPosition(&position);
		int cellX, cellZ;
		city->PositionToCell(position.x, position.z, cellX, cellZ);
		if (cellX == 0)
		{
			cellX = -1;
			DeleteConnection(connectionType, cellX, cellZ);
			++cellX;
		}
		else if (cellX == city->CellCountX() - 1)
		{
			++cellX;
			DeleteConnection(connectionType, cellX, cellZ);
			--cellX;
		}
		if (cellZ == 0)
		{
			cellZ = -1;
			DeleteConnection(connectionType, cellX, cellZ);
		}
		else if (cellZ == city->CellCountZ() - 1)
		{
			++cellZ;
			DeleteConnection(connectionType, cellX, cellZ);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
