// cSC4ZoneDeveloper (00731F60): when a street is placed next to the end of another one, draws the piece that joins them.
#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

struct SC4CellRect { int left, top, right, bottom; };

// network types, and the mask of the four that carry cars: 1 << 0 | 1 << 3 | 1 << 10 | 1 << 11 == 0xC09
enum
{
	kNetworkRoad = 0,
	kNetworkStreet = 3,
	kNetworkOneWayRoad = 10,
	kNetworkDirtRoad = 11
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void GetBoundingCityCells(SC4CellRect *cells);   // 0x2c
};

class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual bool vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual bool IsOfType(int type);             // 0x58
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual bool ConnectsToNeighbor(int side, int type);      // 0xbc
};

class cISC4NetworkTool : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool PlaceNetworkOccupants(int fromX, int fromY, int toX, int toY, int, int, int, int);   // 0x1c
};

extern bool DAT_00b4b391;   // all four types join, not only streets and dirt roads

class cSC4ZoneDeveloper
{
public:
	void ConnectStreets(cISC4Occupant *occupant);
	cISC4NetworkOccupant *GetNetwork(int x, int y, uint32_t types);   // 0x0072FCA0

private:
	char pad_0x00[0x44];
	cISC4NetworkTool *mDirtRoadTool;   // +0x44
	cISC4NetworkTool *mStreetTool;     // +0x48
	cISC4NetworkTool *mRoadTool;       // +0x4C
};

#pragma code_seg(".text$00729F90")
static __declspec(noinline) bool CanConnectTo(cISC4NetworkOccupant *network)
{
	if (DAT_00b4b391)
		return network->IsOfType(kNetworkStreet) || network->IsOfType(kNetworkDirtRoad)
			|| network->IsOfType(kNetworkOneWayRoad) || network->IsOfType(kNetworkRoad);
	return (network->IsOfType(kNetworkStreet) || network->IsOfType(kNetworkDirtRoad))
		&& !network->IsOfType(kNetworkOneWayRoad) && !network->IsOfType(kNetworkRoad);
}
#pragma code_seg()

#pragma code_seg(".text$00731F60")
void cSC4ZoneDeveloper::ConnectStreets(cISC4Occupant *occupant)
{
	cRZAutoRefCount<cISC4NetworkOccupant> network;
	if (occupant->QueryInterface(0xa821ef94, network.AsPPVoid()))
	{
		cISC4NetworkTool *tool;
		if (network->IsOfType(kNetworkRoad))
			tool = mRoadTool;
		else if (network->IsOfType(kNetworkOneWayRoad))
			tool = mRoadTool;
		else if (network->IsOfType(kNetworkStreet))
			tool = mStreetTool;
		else if (network->IsOfType(kNetworkDirtRoad))
			tool = mDirtRoadTool;
		else
			tool = 0;

		if (tool && !network->vfn_0x44())
		{
			SC4CellRect cells;
			occupant->GetBoundingCityCells(&cells);
			int x = cells.left;
			int y = cells.top;
			cISC4NetworkOccupant *neighbour;

			// west: join a neighbour that has one open end only, if that end points to this cell
			--x;
			neighbour = GetNetwork(x, y, 0xc09);
			if (neighbour && CanConnectTo(neighbour))
			{
				int dirtRoads = 0, streets = 0, roads = 0;
				int dirtRoadSide = -1, streetSide = -1, roadSide = -1;
				for (int side = 0; side < 4; ++side)
				{
					if (neighbour->ConnectsToNeighbor(side, kNetworkStreet))
					{
						++streets;
						streetSide = side;
					}
					else if (neighbour->ConnectsToNeighbor(side, kNetworkDirtRoad))
					{
						++dirtRoads;
						dirtRoadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkRoad))
					{
						++roads;
						roadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkOneWayRoad))
					{
						++roads;
						roadSide = side;
					}
				}
				if (roads + streets + dirtRoads == 1 && (dirtRoadSide == 0 || streetSide == 0 || roadSide == 0))
					tool->PlaceNetworkOccupants(x + 1, y, x, y, 0, 0, 1, -1);
			}

			// north: join a neighbour that has one open end only, if that end points to this cell
			++x;
			--y;
			neighbour = GetNetwork(x, y, 0xc09);
			if (neighbour && CanConnectTo(neighbour))
			{
				int dirtRoads = 0, streets = 0, roads = 0;
				int dirtRoadSide = -1, streetSide = -1, roadSide = -1;
				for (int side = 0; side < 4; ++side)
				{
					if (neighbour->ConnectsToNeighbor(side, kNetworkStreet))
					{
						++streets;
						streetSide = side;
					}
					else if (neighbour->ConnectsToNeighbor(side, kNetworkDirtRoad))
					{
						++dirtRoads;
						dirtRoadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkRoad))
					{
						++roads;
						roadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkOneWayRoad))
					{
						++roads;
						roadSide = side;
					}
				}
				if (roads + streets + dirtRoads == 1 && (dirtRoadSide == 1 || streetSide == 1 || roadSide == 1))
					tool->PlaceNetworkOccupants(x, y + 1, x, y, 0, 0, 1, -1);
			}

			// east: join a neighbour that has one open end only, if that end points to this cell
			++y;
			++x;
			neighbour = GetNetwork(x, y, 0xc09);
			if (neighbour && CanConnectTo(neighbour))
			{
				int dirtRoads = 0, streets = 0, roads = 0;
				int dirtRoadSide = -1, streetSide = -1, roadSide = -1;
				for (int side = 0; side < 4; ++side)
				{
					if (neighbour->ConnectsToNeighbor(side, kNetworkStreet))
					{
						++streets;
						streetSide = side;
					}
					else if (neighbour->ConnectsToNeighbor(side, kNetworkDirtRoad))
					{
						++dirtRoads;
						dirtRoadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkRoad))
					{
						++roads;
						roadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkOneWayRoad))
					{
						++roads;
						roadSide = side;
					}
				}
				if (roads + streets + dirtRoads == 1 && (dirtRoadSide == 2 || streetSide == 2 || roadSide == 2))
					tool->PlaceNetworkOccupants(x - 1, y, x, y, 0, 0, 1, -1);
			}

			// south: join a neighbour that has one open end only, if that end points to this cell
			--x;
			++y;
			neighbour = GetNetwork(x, y, 0xc09);
			if (neighbour && CanConnectTo(neighbour))
			{
				int dirtRoads = 0, streets = 0, roads = 0;
				int dirtRoadSide = -1, streetSide = -1, roadSide = -1;
				for (int side = 0; side < 4; ++side)
				{
					if (neighbour->ConnectsToNeighbor(side, kNetworkStreet))
					{
						++streets;
						streetSide = side;
					}
					else if (neighbour->ConnectsToNeighbor(side, kNetworkDirtRoad))
					{
						++dirtRoads;
						dirtRoadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkRoad))
					{
						++roads;
						roadSide = side;
					}
					else if (DAT_00b4b391 && neighbour->ConnectsToNeighbor(side, kNetworkOneWayRoad))
					{
						++roads;
						roadSide = side;
					}
				}
				if (roads + streets + dirtRoads == 1 && (dirtRoadSide == 3 || streetSide == 3 || roadSide == 3))
					tool->PlaceNetworkOccupants(x, y - 1, x, y, 0, 0, 1, -1);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
