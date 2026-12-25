#include <list>
struct cISC4Lot { virtual void vfn_0x00(); virtual void AddRef(); virtual void Release(); };
struct cRZRandom { unsigned RandomUint32Uniform(unsigned limit); };   // 0x009136B1
extern cRZRandom gZoneRandom;                                         // 0x00B4B398
struct cCellRegion { bool Includes(int x, int z); };                  // 0x00466610
extern const unsigned int kFacing0;   // 0x00AB36C4
extern const unsigned int kFacing1;   // 0x00AB36C8
extern const unsigned int kFacing2;   // 0x00AB36CC
extern const unsigned int kFacing3;   // 0x00AB36D0
struct cSC4ZoneDeveloperBase
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool ExistsNetworkOfType(int x, int z, int types);        // +0x20
	virtual bool IsCellWater(int x, int z);                           // +0x24
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool CreateLot(int x, int z, int width, int depth, unsigned int facing, cISC4Lot **lot, int, int, int);   // +0x58
};
typedef std::list<unsigned int> FacingList;
class cSC4ZoneDeveloper : public cSC4ZoneDeveloperBase, public cISC4LotManager
{
public:
	char pad_0x8[0x28 - 8];
	int cellCountX;                              // +0x28
	int cellCountZ;                              // +0x2c
	char pad_0x30[0x99 - 0x30];
	bool field_0x99;
	char pad_0x9a[0xa0 - 0x9a];
	int zoneType;                                // +0xa0
	cCellRegion *region;                         // +0xa4
	bool CreateLotToFaceRoad(int x, int z, int width, int depth, FacingList &facings, cISC4Lot **lot);   // 0x0072D200
	bool IsCellAllowed(int x, int z);            // 0x0072A040
	bool HasLotOnCell(int x, int z);             // 0x0072C050
	// codegen-only: __forceinline; as plain inline cl keeps calls in some of the four loops (666 lines off)
	__forceinline bool IsCellBlocked(int x, int z)
	{
		if (x < 0 || x >= cellCountX || z < 0 || z >= cellCountZ)
			return true;
		if (region && !region->Includes(x, z))
			return true;
		if (IsCellWater(x, z))
			return true;
		if (field_0x99 && !IsCellAllowed(x, z))
			return true;
		if (ExistsNetworkOfType(x, z, 0x1f4f))
			return true;
		return HasLotOnCell(x, z);
	}
	bool CreateLotRemnants(int x, int z, int width, int depth, unsigned int facing);
};
// 0x0072D200 (integrated): its visible body tells cl what happens to the list and to the result pointer
#pragma code_seg(".text$0072D200")
bool cSC4ZoneDeveloper::CreateLotToFaceRoad(int x, int z, int width, int depth, FacingList &facings, cISC4Lot **lot)
{
	if (facings.empty())
	{
		int facing = gZoneRandom.RandomUint32Uniform(4);
		for (int i = 0; i < 4; i++)
		{
			facings.push_back(facing);
			if (++facing > 3)
				facing = 0;
		}
	}
	int right = x + width - 1;
	int bottom = z + depth - 1;
	for (FacingList::iterator it = facings.begin(); it != facings.end(); ++it)
	{
		switch (*it)
		{
		case 0:
			if (z > 0)
				for (int i = x; i <= right; i++)
					if (ExistsNetworkOfType(i, z - 1, 0xc49))
						return CreateLot(x, z, width, depth, 0, lot, 0, 0, 0);
			break;
		case 2:
			if (bottom < cellCountZ - 1)
				for (int i = x; i <= right; i++)
					if (ExistsNetworkOfType(i, bottom + 1, 0xc49))
						return CreateLot(x, z, width, depth, 2, lot, 0, 0, 0);
			break;
		case 3:
			if (x > 0)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType(x - 1, i, 0xc49))
						return CreateLot(x, z, width, depth, 3, lot, 0, 0, 0);
			break;
		case 1:
			if (right < cellCountX - 1)
				for (int i = z; i <= bottom; i++)
					if (ExistsNetworkOfType(right + 1, i, 0xc49))
						return CreateLot(x, z, width, depth, 1, lot, 0, 0, 0);
			break;
		}
	}
	return CreateLot(x, z, width, depth, facings.front(), lot, 0, 0, 0);
}
#pragma code_seg(".text$0072D440")
bool cSC4ZoneDeveloper::CreateLotRemnants(int x, int z, int width, int depth, unsigned int facing)
{
	bool result = false;
	int run = 0;
	int right = x + width - 1;
	int bottom = z + depth - 1;
	cISC4Lot *lot = 0;
	int row, column, cellX, cellZ;   // shared by all five loop pairs: their stack slots agree in the binary
	if (zoneType >= 7 && zoneType <= 9)
	{
		for (cellZ = z, row = 0; row < depth; ++row, ++cellZ)
		{
			for (cellX = x, column = 0; column < width; ++column, ++cellX)
			{
				cISC4Lot *cellLot = 0;
				FacingList facings;
				CreateLotToFaceRoad(cellX, cellZ, 1, 1, facings, &cellLot);
				if (cellLot)
					cellLot->Release();
			}
		}
		return true;
	}
	switch (facing)
	{
		case 3:
		{
			FacingList facings;
			facings.push_back(kFacing3);
			for (cellZ = z, row = 0; row < depth; ++row, ++cellZ)
			{
				int start = x;
				for (cellX = x, column = 0; column < width; ++column, ++cellX)
				{
					if (IsCellBlocked(cellX, cellZ))
					{
						if (run > 0)
						{
							result = CreateLotToFaceRoad(start, cellZ, run, 1, facings, &lot);
							if (lot)
							{
								lot->Release();
								lot = 0;
							}
							start = cellX + 1;
							run = 0;
						}
						else
							++start;
					}
					else
						++run;
				}
				if (run > 0)
				{
					result = CreateLotToFaceRoad(start, cellZ, run, 1, facings, &lot);
					run = 0;
					if (lot)
					{
						lot->Release();
						lot = 0;
					}
				}
			}
			break;
		}
		case 1:
		{
			FacingList facings;
			facings.push_back(kFacing1);
			for (cellZ = z, row = 0; row < depth; ++row, ++cellZ)
			{
				int start = right;
				for (cellX = right, column = 0; column < width; ++column, --cellX)
				{
					if (IsCellBlocked(cellX, cellZ))
					{
						if (run > 0)
						{
							result = CreateLotToFaceRoad(start - run + 1, cellZ, run, 1, facings, &lot);
							if (lot)
							{
								lot->Release();
								lot = 0;
							}
							start = cellX - 1;
							run = 0;
						}
						else
							--start;
					}
					else
						++run;
				}
				if (run > 0)
				{
					result = CreateLotToFaceRoad(start - run + 1, cellZ, run, 1, facings, &lot);
					if (lot)
					{
						lot->Release();
						lot = 0;
					}
					run = 0;
				}
			}
			break;
		}
		case 0:
		{
			FacingList facings;
			facings.push_back(kFacing0);
			for (cellX = x, column = 0; column < width; ++column, ++cellX)
			{
				int start = z;
				for (cellZ = z, row = 0; row < depth; ++row, ++cellZ)
				{
					if (IsCellBlocked(cellX, cellZ))
					{
						if (run > 0)
						{
							result = CreateLotToFaceRoad(cellX, start, 1, run, facings, &lot);
							if (lot)
							{
								lot->Release();
								lot = 0;
							}
							start = cellZ + 1;
							run = 0;
						}
						else
							++start;
					}
					else
						++run;
				}
				if (run > 0)
				{
					result = CreateLotToFaceRoad(cellX, start, 1, run, facings, &lot);
					run = 0;
					if (lot)
					{
						lot->Release();
						lot = 0;
					}
				}
			}
			break;
		}
		case 2:
		{
			FacingList facings;
			facings.push_back(kFacing2);
			for (cellX = x, column = 0; column < width; ++column, ++cellX)
			{
				int start = bottom;
				for (cellZ = bottom, row = 0; row < depth; ++row, --cellZ)
				{
					if (IsCellBlocked(cellX, cellZ))
					{
						if (run > 0)
						{
							result = CreateLotToFaceRoad(cellX, start - run + 1, 1, run, facings, &lot);
							if (lot)
							{
								lot->Release();
								lot = 0;
							}
							start = cellZ - 1;
							run = 0;
						}
						else
							--start;
					}
					else
						++run;
				}
				if (run > 0)
				{
					result = CreateLotToFaceRoad(cellX, start - run + 1, 1, run, facings, &lot);
					if (lot)
					{
						lot->Release();
						lot = 0;
					}
					run = 0;
				}
			}
			break;
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0072D440
// needs-merge-with: src/game/cSC4ZoneDeveloper/SUB12222137_0072D200_MU.cpp
