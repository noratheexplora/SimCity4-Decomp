#include <vector>

struct cHeightVertex
{
    float height;
    char pad_0x04[0x20];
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
    std::vector<cWaterVertex> vertices;   // +0x18
};

#define V1(n) virtual void vfn_##n();
class cISTETerrain
{
public:
    V1(0x00) V1(0x04) V1(0x08) V1(0x0c) V1(0x10) V1(0x14) V1(0x18) V1(0x1c) V1(0x20) V1(0x24)
    V1(0x28) V1(0x2c) V1(0x30) V1(0x34) V1(0x38) V1(0x3c) V1(0x40) V1(0x44) V1(0x48) V1(0x4c)
    V1(0x50) V1(0x54) V1(0x58) V1(0x5c) V1(0x60) V1(0x64) V1(0x68) V1(0x6c) V1(0x70)
    virtual float GetSeaLevel();          // +0x74
    char pad_0x04[0x68];
    cHeightVertex *vertices;              // +0x6c
};
class cIGZBuffer
{
public:
    V1(0x00) V1(0x04) V1(0x08) V1(0x0c) V1(0x10) V1(0x14) V1(0x18) V1(0x1c) V1(0x20) V1(0x24)
    V1(0x28) V1(0x2c) V1(0x30) V1(0x34) V1(0x38) V1(0x3c) V1(0x40) V1(0x44) V1(0x48) V1(0x4c)
    V1(0x50)
    virtual unsigned GetPixel(int row, int column);   // +0x54
};
struct cWaterSurfaceVertex
{
    float x, y, z;
    unsigned char blue, green, red, alpha;   // +0x0c
    char pad_0x10[0x10];
};
struct cBaseVertex
{
    float x, y, z;
    unsigned char blue, green, red, alpha;   // +0x0c
};
struct SC4Rect { int left, top, right, bottom; };

extern int DAT_00b4c74c;                       // vertices along x (sides 0 and 2)
extern int DAT_00b4c750;                       // vertices along z (sides 1 and 3)
extern cWaterSurfaceVertex *DAT_00b4c75c;      // water surface
extern int DAT_00b4c720[4];                    // first surface vertex of each side
extern int DAT_00b4c710[4];                    // step to the next one
extern cBaseVertex *DAT_00b4c790[4];           // two rows for each side
extern unsigned DAT_00b4c7a4;                  // last entry of the palette
extern cIGZBuffer *DAT_00b4c7a8;               // water palette
extern float DAT_00b0d714;                     // palette entries per height unit

class cSTETerrainView3D
{
public:
    char pad_0x00[0x20];
    cISTETerrain *terrain;                     // +0x20
    cSTESurfaceWater *water;                   // +0x24
    void SetWaterColorUpdateRect(const SC4Rect *area);   // 0x00756000
    void ObtainWaterSurfaceInfo(const SC4Rect *area);
};
// Inferred inline helper. The binary forms the address of the bottom vertex in a register of its own (0x00756C42). That the channels
// are three pointers was found by trying: with one reference to the vertex cl adds into the same register (410 bytes, 4 rows).
// cSTEVolcanoLava::PrepareForDisplay (0x0075F090) also compiles to its bytes with this helper inside its own GetLavaColor.
inline void GetColorChannels(unsigned color, unsigned char *red, unsigned char *green, unsigned char *blue)
{
    *red = (unsigned char)(color >> 16);
    *green = (unsigned char)(color >> 8);
    *blue = (unsigned char)color;
}

#pragma code_seg(".text$00756B00")
// Sets the height of the water surface in the area, then height and colour of the vertices along the four sides of the city.
void cSTETerrainView3D::ObtainWaterSurfaceInfo(const SC4Rect *area)
{
    cHeightVertex *heights = terrain->vertices;
    std::vector<cWaterVertex> &waterVertices = water->vertices;
    float seaLevel = terrain->GetSeaLevel();
    for (int z = area->top; z <= area->bottom; z++)
    {
        int idx = DAT_00b4c74c * z + area->left;
        for (int x = area->left; x <= area->right; x++, idx++)
        {
            if (waterVertices[idx].depth > 0.0f)
                DAT_00b4c75c[idx].y = heights[idx].height + waterVertices[idx].depth;
            else
                DAT_00b4c75c[idx].y = seaLevel;
        }
    }
    for (int side = 0; side < 4; side++)
    {
        int count = (side & 1) ? DAT_00b4c750 : DAT_00b4c74c;
        int idx = DAT_00b4c720[side];
        for (int i = 0; i < count; i++, idx += DAT_00b4c710[side])
        {
            int bottomIndex = count + i;   // the row below, as in matched 0x00755B60
            DAT_00b4c790[side][i].y = DAT_00b4c75c[idx].y;
            float depth = DAT_00b4c790[side][i].y - DAT_00b4c790[side][bottomIndex].y;
            if (depth > 0.0f)
            {
                unsigned entry = (unsigned)(DAT_00b0d714 * depth);
                if (entry > DAT_00b4c7a4)
                    entry = DAT_00b4c7a4;
                unsigned pixel = DAT_00b4c7a8->GetPixel(0, entry);
                GetColorChannels(pixel, &DAT_00b4c790[side][bottomIndex].red, &DAT_00b4c790[side][bottomIndex].green, &DAT_00b4c790[side][bottomIndex].blue);
            }
        }
    }
    SetWaterColorUpdateRect(area);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
