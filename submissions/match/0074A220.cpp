#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect { int left, top, right, bottom; };
struct cTerrainCell
{
	float altitude;
	char pad_0x04[0x1e];
	unsigned short flags;                               // +0x22, bits 0 and 1 are marks
};
extern float gFlatAreaLowLimit;                         // 0xB0D5F8
extern float gFlatAreaHighLimit;                        // 0xB0D5FC
extern float gFlatAreaSlope;                            // 0xB0D5F4
extern float gFlatAreaTolerance;                        // 0xB0D5DC
extern int gFlatAreaBorder;                             // 0xB0D604
extern int gFlatAreaSmoothing;                          // 0xB0D600
class cTerrainInterface { public: virtual void vfn_0x00_1(); };
class cTerrainBase { public: SLOT(00) };
class cSTETerrain : public cTerrainBase, public cTerrainInterface
{
public:
	SLOT(04) SLOT(08) SLOT(0c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10)
	virtual void AreaChanged(int a, int b, const cRZRect *area, int c);   // +0x110
	typedef bool (cSTETerrain::*tCellTest)(int cell);
	void CreateFlatAreas(bool notify);
	void vfn_unknown_0x740F70();                        // 0x740F70
	bool LevelAreaStartingAt(int cell, float tolerance, int mark);        // 0x749660
	bool IsMarkedCell(int cell);                        // 0x740530
	bool IsUnmarkedCellAboveSea(int cell);              // 0x740570
	void MarkRegion(int distance, tCellTest isSource, tCellTest canSpread, unsigned short mark);   // 0x743210
	void ComputeBoundsOfMarkedRegion(cRZRect *bounds, unsigned short mark);                      // 0x740A20
	void SmoothenMarkedRegion(cRZRect *bounds, int passes, unsigned short mark);                 // 0x745020
	char pad_0x08[0x30];
	unsigned int cellCountX, cellCountZ;                // +0x38
	cRZRect wholeArea;                                  // +0x40
	char pad_0x50[0xc];
	unsigned int cellCount;                             // +0x5c
	char pad_0x60[0xc];
	cTerrainCell *cells;                                // +0x6c
	int field_0x70;
	float altitudeRange;                                // +0x74
	int field_0x78;
	float seaAltitude;                                  // +0x7c
};
#pragma code_seg(".text$0074A220")
void cSTETerrain::CreateFlatAreas(bool notify)
{
	bool changed = false;
	vfn_unknown_0x740F70();
	float lowLimit = gFlatAreaLowLimit * altitudeRange + seaAltitude;
	float highLimit = gFlatAreaHighLimit * altitudeRange + seaAltitude;
	float tolerance = gFlatAreaSlope * gFlatAreaTolerance;
	for (unsigned int z = 0; z < cellCountZ; ++z)
	{
		int index = cellCountX * z;
		for (unsigned int x = 0; x < cellCountX; ++x, ++index)
		{
			if (!(cells[index].flags & 1) && cells[index].altitude > lowLimit && cells[index].altitude < highLimit && LevelAreaStartingAt(index, tolerance, 1))
				changed = true;
		}
	}
	if (changed)
	{
		MarkRegion(gFlatAreaBorder, &cSTETerrain::IsMarkedCell, &cSTETerrain::IsUnmarkedCellAboveSea, 2);
		cRZRect bounds;
		ComputeBoundsOfMarkedRegion(&bounds, 2);
		SmoothenMarkedRegion(&bounds, gFlatAreaSmoothing, 2);
		for (unsigned int i = 0; i < cellCount; ++i)
			cells[i].flags &= ~3;
		if (notify)
			AreaChanged(1, 1, &wholeArea, 0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
