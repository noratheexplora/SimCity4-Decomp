typedef unsigned int uint32_t;
struct tCellRect { int left, top, right, bottom; };
// one bit per cell, a column of 32-bit words for each x (class of matched 0x0072B180)
class cRZCellMapBool
{
public:
	virtual ~cRZCellMapBool();
	bool IsValid(uint32_t x, uint32_t z) const { return x < mWidth && z < mHeight; }
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	bool GetCell(int x, int z) const   // 0x00466610
	{
		bool value = false;
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (mCells.IsValid(column, row))
			value = mCells.GetValue(column, row);
		return value;
	}

	tCellRect mBounds;
	cRZCellMapBool mCells;                             // +0x10
};
class cISC4NetworkTool
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual bool PlaceNetworkOccupants(int x1, int z1, int x2, int z2, uint32_t flags, cISC4NetworkTool *tool, bool flag, int cost);   // +0x1c
};
class cSC4ZoneDeveloper
{
public:
	char pad_0x0[0x48];
	cISC4NetworkTool *networkTool;                     // +0x48
	char pad_0x4c[0x99 - 0x4c];
	bool field_0x99;                                   // +0x99
	char pad_0x9a[0xa4 - 0x9a];
	cSC4CellRegion *region;                            // +0xa4
	void PlaceSegment(int x1, int z1, int x2, int z2, uint32_t flags);   // 0x72A0D0
	void DrawStreet(int x, int z, int endX, int endZ, bool singleCells);
};
// Lays a street along the line from (x, z) to (endX, endZ), only over the cells of the region.
#pragma code_seg(".text$0072A2A0")
void cSC4ZoneDeveloper::DrawStreet(int x, int z, int endX, int endZ, bool singleCells)
{
	if (x == endX && z == endZ)
	{
		if (region->GetCell(x, z))
			networkTool->PlaceNetworkOccupants(x, z, endX, endZ, 0xc49, networkTool, field_0x99, -1);
		return;
	}
	int stepX = endX - x;
	int stepZ = endZ - z;
	if (stepX > 0)
		stepX = 1;
	else if (stepX < 0)
		stepX = -1;
	if (stepZ > 0)
		stepZ = 1;
	else if (stepZ < 0)
		stepZ = -1;
	for (;;)
	{
		if (!region->GetCell(x, z))
		{
			while (x != endX || z != endZ)
			{
				x += stepX;
				z += stepZ;
				if (region->GetCell(x, z))
					break;
			}
		}
		if (x == endX && z == endZ)
			break;
		int lastX = x;
		int lastZ = z;
		bool inside = true;
		while (inside)
		{
			if (lastX == endX && lastZ == endZ)
				break;
			lastX += stepX;
			lastZ += stepZ;
			inside = region->GetCell(lastX, lastZ);
		}
		if (!inside)
		{
			lastX -= stepX;
			lastZ -= stepZ;
		}
		if (!singleCells || x != lastX || z != lastZ)
		{
			if (!networkTool->PlaceNetworkOccupants(x, z, lastX, lastZ, 0xc49, networkTool, field_0x99, -1))
			{
				x += stepX;
				z += stepZ;
				bool placed = networkTool->PlaceNetworkOccupants(x, z, endX, endZ, 0xc49, networkTool, field_0x99, -1);
				x -= stepX;
				z -= stepZ;
				if (!placed)
				{
					endX -= stepX;
					endZ -= stepZ;
					if (!networkTool->PlaceNetworkOccupants(x, z, endX, endZ, 0xc49, networkTool, field_0x99, -1))
					{
						x += stepX;
						z += stepZ;
						networkTool->PlaceNetworkOccupants(x, z, endX, endZ, 0xc49, networkTool, field_0x99, -1);
						x -= stepX;
						z -= stepZ;
					}
					endX += stepX;
					endZ += stepZ;
				}
			}
		}
		if (singleCells)
		{
			while (x != lastX || z != lastZ)
			{
				networkTool->PlaceNetworkOccupants(x, z, x, z, 0xc49, networkTool, field_0x99, -1);
				x += stepX;
				z += stepZ;
			}
			networkTool->PlaceNetworkOccupants(lastX, lastZ, lastX, lastZ, 0xc49, networkTool, field_0x99, -1);
		}
		if (lastX == endX && lastZ == endZ)
			return;
		x = lastX + stepX;
		z = lastZ + stepZ;
	}
	if (region->GetCell(x, z))
	{
		if (!networkTool->PlaceNetworkOccupants(x, z, endX, endZ, 0xc49, networkTool, field_0x99, -1))
		{
			x += stepX;
			z += stepZ;
			bool placed = networkTool->PlaceNetworkOccupants(x, z, endX, endZ, 0xc49, networkTool, field_0x99, -1);
			x -= stepX;
			z -= stepZ;
			if (!placed)
			{
				endX -= stepX;
				endZ -= stepZ;
				if (!networkTool->PlaceNetworkOccupants(x, z, endX, endZ, 0xc49, networkTool, field_0x99, -1))
					PlaceSegment(x + stepX, z + stepZ, endX, endZ, 0xc49);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
