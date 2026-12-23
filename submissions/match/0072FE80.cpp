#include "gzcom.h"

template <class T> struct SC4Rect
{
	T left, top, right, bottom;
};
class cSC4CellRegion
{
public:
	SC4Rect<int> mBounds;
};
class cISC4City : public cIGZUnknown
{
public:
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)
	SLOTS16(slotA) SLOTS16(slotB) SLOTS16(slotC) SLOTS16(slotD) SLOTS16(slotE)
	SLOTS4(slotF) SLOTS4(slotG) virtual void slotH0(); virtual void slotH1();
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
};
class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	SLOTS16(slotA) SLOTS16(slotB) SLOTS4(slotC) SLOTS4(slotD) SLOTS4(slotE)
	virtual bool HasConnection(int edge, uint32_t networkType);   // +0xBC
};
class cISC4NetworkManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual bool GetEdgeFlags(int x, int z, uint32_t networkMask, uint32_t *edgeFlags);   // +0x24, one byte for each edge
};
class cISC4ZoneDeveloper
{
public:
	SLOTS4(slot0) SLOTS4(slot1)
	virtual bool ExistsNetworkOfType(int x, int z, uint32_t networkMask);   // +0x20
};

extern const uint32_t kNetworkMasks[];   // 0x00AB3680, 1 << network type

class cSC4ZoneDeveloper : public cISC4ZoneDeveloper
{
public:
	void LayInJogStreets(cSC4CellRegion *region, int networkType);

private:
	cISC4NetworkOccupant *GetNetworkOccupant(int x, int z, uint32_t networkMask);                // 0x0072FCA0
	bool ConnectsAcrossEdge(int x, int z, uint32_t networkMask, int edge, uint32_t networkType);   // 0x0072FE80
	void LayNetwork(int startX, int startZ, int endX, int endZ, bool jog);                       // 0x0072A2A0

	char pad_0x04[0x20];
	cISC4City *mCity;                       // +0x24
	char pad_0x28[0x1C];
	cISC4NetworkManager *mPlannedNetworks;  // +0x44
	cISC4NetworkManager *mNetworkManager;   // +0x48
	char pad_0x4C[0x99 - 0x4C];
	bool mUpdateZone;                       // +0x99
};

// The body has to be visible: cl expands it for the calls with constant arguments below and calls it in the edge loops.
#pragma code_seg(".text$0072FE80")
bool cSC4ZoneDeveloper::ConnectsAcrossEdge(int x, int z, uint32_t networkMask, int edge, uint32_t networkType)
{
	int edgeIndex = -1;   // the network objects number the edges differently: 3 is their 0
	switch (edge)
	{
	case 3: edgeIndex = 0; break;
	case 0: edgeIndex = 1; break;
	case 1: edgeIndex = 2; break;
	case 2: edgeIndex = 3; break;
	}
	bool connected = false;
	cISC4NetworkOccupant *occupant = GetNetworkOccupant(x, z, networkMask);
	if (occupant && occupant->HasConnection(edgeIndex, networkType))
		connected = true;
	else if (!mUpdateZone && (networkMask & 0x808))
	{
		uint32_t edgeFlags;
		if (mNetworkManager->GetEdgeFlags(x, z, 8, &edgeFlags))
			connected = ((edgeFlags >> (edgeIndex * 8)) & 0xff) != 0;
		else if (mPlannedNetworks->GetEdgeFlags(x, z, 0x800, &edgeFlags))
			connected = ((edgeFlags >> (edgeIndex * 8)) & 0xff) != 0;
	}
	return connected;
}
#pragma code_seg(".text$00730D30")
void cSC4ZoneDeveloper::LayInJogStreets(cSC4CellRegion *region, int networkType)
{
	uint32_t networkMask = kNetworkMasks[networkType];
	if (region->mBounds.top > 0)
	{
		int z = region->mBounds.top - 1;
		bool singleJog = false;
		bool connected = false;
		for (int x = region->mBounds.left; x <= region->mBounds.right; x++)
		{
			if (ExistsNetworkOfType(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 0)
					singleJog = true;
				if (ExistsNetworkOfType(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 3, 6) || ConnectsAcrossEdge(x, z, 0x40, 1, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 3, 0) || ConnectsAcrossEdge(x, z, 1, 1, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 3, 10) || ConnectsAcrossEdge(x, z, 0x400, 1, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 3, 3) || ConnectsAcrossEdge(x, z, 8, 1, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 3, 11) || ConnectsAcrossEdge(x, z, 0x800, 1, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork(region->mBounds.left, region->mBounds.top, region->mBounds.right, region->mBounds.top, true);
	}
	if (region->mBounds.bottom < mCity->GetCellCountZ() - 1)
	{
		int z = region->mBounds.bottom + 1;
		bool singleJog = false;
		bool connected = false;
		for (int x = region->mBounds.left; x <= region->mBounds.right; x++)
		{
			if (ExistsNetworkOfType(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 2)
					singleJog = true;
				if (ExistsNetworkOfType(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 3, 6) || ConnectsAcrossEdge(x, z, 0x40, 1, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 3, 0) || ConnectsAcrossEdge(x, z, 1, 1, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 3, 10) || ConnectsAcrossEdge(x, z, 0x400, 1, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 3, 3) || ConnectsAcrossEdge(x, z, 8, 1, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 3, 11) || ConnectsAcrossEdge(x, z, 0x800, 1, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork(region->mBounds.left, region->mBounds.bottom, region->mBounds.right, region->mBounds.bottom, true);
	}
	if (region->mBounds.left > 0)
	{
		int x = region->mBounds.left - 1;
		bool singleJog = false;
		bool connected = false;
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; z++)
		{
			if (ExistsNetworkOfType(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 3)
					singleJog = true;
				if (ExistsNetworkOfType(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 0, 6) || ConnectsAcrossEdge(x, z, 0x40, 2, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 0, 0) || ConnectsAcrossEdge(x, z, 1, 2, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 0, 10) || ConnectsAcrossEdge(x, z, 0x400, 2, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 0, 3) || ConnectsAcrossEdge(x, z, 8, 2, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 0, 11) || ConnectsAcrossEdge(x, z, 0x800, 2, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork(region->mBounds.left, region->mBounds.top, region->mBounds.left, region->mBounds.bottom, true);
	}
	if (region->mBounds.right < mCity->GetCellCountX() - 1)
	{
		int x = region->mBounds.right + 1;
		bool singleJog = false;
		bool connected = false;
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; z++)
		{
			if (ExistsNetworkOfType(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 1)
					singleJog = true;
				if (ExistsNetworkOfType(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 0, 6) || ConnectsAcrossEdge(x, z, 0x40, 2, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 0, 0) || ConnectsAcrossEdge(x, z, 1, 2, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 0, 10) || ConnectsAcrossEdge(x, z, 0x400, 2, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 0, 3) || ConnectsAcrossEdge(x, z, 8, 2, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 0, 11) || ConnectsAcrossEdge(x, z, 0x800, 2, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork(region->mBounds.right, region->mBounds.top, region->mBounds.right, region->mBounds.bottom, true);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
