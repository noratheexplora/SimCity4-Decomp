struct cRZRect { int left, top, right, bottom; };

struct cSTETerrainVertex
{
    float height;
    char pad_0x04[0x1e];
    unsigned short flags;   // +0x22
};

struct cWaterVertex
{
    float depth;
    char pad_0x04[0x20];
};

class cSTESurfaceWater
{
public:
    char pad_0x00[0x18];
    cWaterVertex *vertices;   // +0x18
};

extern float gDiagonalSlopeLimit;   // 0x00B4BCF0
extern float gStraightSlopeLimit;   // 0x00B4BCF4
extern float gErosionRate;          // 0x00B4B40C
extern float gMinTerrainHeight;     // 0x00B0D5E0
extern float gMaxTerrainHeight;     // 0x00B0D5DC

class cSTETerrain
{
public:
    char pad_0x00[0x24];
    cSTESurfaceWater *water;      // +0x24
    unsigned width;               // +0x28
    unsigned height;              // +0x2c
    char pad_0x30[8];
    unsigned nx;                  // +0x38
    char pad_0x3c[0x30];
    cSTETerrainVertex *cells;     // +0x6c
    char pad_0x70[0xc];
    float seaLevel;               // +0x7c
    char pad_0x80[4];
    int neighbourOffset[8];       // +0x84

    unsigned char GetNeighbors(int x, int z);
    void SmoothenMarkedRegion(const cRZRect *area, int passes, unsigned short mask);
};

// 0x741710 as in the integrated source, expanded here: bit i is set when neighbour i lies inside the terrain
inline unsigned char cSTETerrain::GetNeighbors(int x, int z)
{
    unsigned char neighbors = 0xff;
    if (x < 1)
        neighbors = 0x7c;
    if ((unsigned)x >= width)
        neighbors &= 0xc7;
    if (z < 1)
        neighbors &= 0xf1;
    if ((unsigned)z >= height)
        neighbors &= 0x1f;
    return neighbors;
}

#pragma code_seg(".text$00745020")
void cSTETerrain::SmoothenMarkedRegion(const cRZRect *area, int passes, unsigned short mask)
{
    for (int pass = 0; pass < passes; pass++)
    {
        for (int z = area->top; z <= area->bottom; z++)
        {
            int idx = nx * z + area->left;
            for (int x = area->left; x <= area->right; x++, idx++)
            {
                bool marked = (cells[idx].flags & mask) != 0;
                unsigned char neighbors = GetNeighbors(x, z);
                unsigned char bit = 1;
                for (int k = 0; k < 8; k++, bit <<= 1)
                {
                    if (!(neighbors & bit))
                        continue;
                    int other = neighbourOffset[k] + idx;
                    bool otherMarked = (cells[other].flags & mask) != 0;
                    if (!marked && !otherMarked)
                        continue;
                    float amount;
                    float difference = cells[idx].height - cells[other].height;
                    float limit = (k & 1) ? gDiagonalSlopeLimit : gStraightSlopeLimit;
                    if (difference > limit)
                    {
                        amount = (difference - limit) * gErosionRate;
                        if (marked)
                        {
                            cSTETerrainVertex &cell = cells[idx];
                            if (!(cell.flags & 0x4000))
                            {
                                cWaterVertex &surface = water->vertices[idx];
                                cell.height = cell.height - amount;
                                if (cell.height < gMinTerrainHeight)
                                    cell.height = gMinTerrainHeight;
                                surface.depth = seaLevel - cell.height;
                            }
                        }
                        if (otherMarked)
                        {
                            cSTETerrainVertex &cell = cells[other];
                            if (!(cell.flags & 0x4000))
                            {
                                cWaterVertex &surface = water->vertices[other];
                                cell.height = cell.height + amount;
                                if (cell.height > gMaxTerrainHeight)
                                    cell.height = gMaxTerrainHeight;
                                surface.depth = seaLevel - cell.height;
                            }
                        }
                    }
                    else if (difference < -limit)
                    {
                        amount = (-difference - limit) * gErosionRate;
                        if (marked)
                        {
                            cSTETerrainVertex &cell = cells[idx];
                            if (!(cell.flags & 0x4000))
                            {
                                cWaterVertex &surface = water->vertices[idx];
                                cell.height = cell.height + amount;
                                if (cell.height > gMaxTerrainHeight)
                                    cell.height = gMaxTerrainHeight;
                                surface.depth = seaLevel - cell.height;
                            }
                        }
                        if (otherMarked)
                        {
                            cSTETerrainVertex &cell = cells[other];
                            if (!(cell.flags & 0x4000))
                            {
                                cWaterVertex &surface = water->vertices[other];
                                cell.height = cell.height - amount;
                                if (cell.height < gMinTerrainHeight)
                                    cell.height = gMinTerrainHeight;
                                surface.depth = seaLevel - cell.height;
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
