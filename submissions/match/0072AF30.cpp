#include <list>
struct ZoneRect
{
	int x0, y0, x1, y1;
	int Width() const { return x1 - x0 + 1; }
	int Height() const { return y1 - y0 + 1; }
};

class BitGrid
{
public:
	BitGrid(int width, int height, const bool &fill);
	// codegen-only: __forceinline here and on ~Region; without either, the delete in ParcellizeRegions keeps a destructor call
	__forceinline virtual ~BitGrid()
	{
		if (columns)
		{
			for (unsigned int i = 0; i < width; ++i)
				delete[] columns[i];
			delete[] columns;
		}
	}
	bool Get(unsigned int x, unsigned int y) const { return (columns[x][y >> 5] & (1 << (y & 0x1f))) != 0; }
	void Set(unsigned int x, unsigned int y, bool value)
	{
		unsigned int index = y >> 5;
		if (value)
			columns[x][index] |= 1 << (y & 0x1f);
		else
			columns[x][index] &= ~(1 << (y & 0x1f));
	}

	unsigned int width;
	unsigned int height;
	int field_0x0c;
	unsigned int **columns;
};

struct Region
{
	Region(const ZoneRect &rect, bool fill) : bounds(rect), grid(rect.Width(), rect.Height(), fill) {}

	__forceinline ~Region() {}

	ZoneRect bounds;
	BitGrid grid;
};

struct ZoneMap
{
	char pad_0x00[0x14];
	int width;
	int height;
};

class cSC4ZoneDeveloper
{
public:
	void ParcellizeRegions(int zoneType, std::list<Region *> &out);
	Region *CreateParcellizableRegion(int zoneType);
	Region *ExtractConnectedCells(Region *region, int x, int y);
	void CompressRegion(Region *&region);

	char pad_0x00[0xa4];
	ZoneMap *map;
};

#pragma code_seg(".text$0072AF30")
void cSC4ZoneDeveloper::CompressRegion(Region *&region)
{
	Region *source = region;
	int width = source->grid.width;
	int height = source->grid.height;
	int minX = 0x7fffffff;
	int minY = 0x7fffffff;
	int maxX = 0x80000000;
	int maxY = 0x80000000;
	bool empty = true;
	for (int x = 0; x < (int)source->grid.width; ++x)
	{
		for (int y = 0; y < (int)source->grid.height; ++y)
		{
			if (source->grid.Get(x, y))
			{
				if (x < minX)
					minX = x;
				if (x > maxX)
					maxX = x;
				if (y < minY)
					minY = y;
				if (y > maxY)
					maxY = y;
				empty = false;
			}
		}
	}
	if (empty)
	{
		minX = 0;
		minY = 0;
		maxY = 0;
		maxX = 0;
	}
	if (minX > 0 || minY > 0 || maxX < width - 1 || maxY < height - 1)
	{
		ZoneRect rect;
		rect.x0 = source->bounds.x0 + minX;
		rect.y0 = source->bounds.y0 + minY;
		rect.x1 = source->bounds.x0 + maxX;
		rect.y1 = source->bounds.y0 + maxY;
		Region *compressed = new Region(rect, true);
		int newWidth = compressed->grid.width;
		int newHeight = compressed->grid.height;
		int dx = compressed->bounds.x0 - region->bounds.x0;
		int dy = compressed->bounds.y0 - region->bounds.y0;
		for (int x = 0; x < newWidth; ++x)
			for (int y = 0; y < newHeight; ++y)
				compressed->grid.Set(x, y, region->grid.Get(x + dx, y + dy));
		delete region;
		region = compressed;
	}
}
#pragma code_seg()

#pragma code_seg(".text$0072EC60")
void cSC4ZoneDeveloper::ParcellizeRegions(int zoneType, std::list<Region *> &out)
{
	Region *whole = CreateParcellizableRegion(zoneType);
	Region *region = whole;
	int width = map->width;
	int height = map->height;
	for (int x = 0; x < width; ++x)
		for (int y = 0; y < height; ++y)
			if (region->grid.Get(x, y))
			{
				Region *part = ExtractConnectedCells(region, x, y);
				CompressRegion(part);
				out.push_back(part);
			}
	if (out.empty())
	{
		CompressRegion(whole);
		out.push_back(whole);
	}
	else
	{
		delete region;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
