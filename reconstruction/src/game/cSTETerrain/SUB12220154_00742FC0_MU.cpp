extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct TerrainCell_00742FC0
{
    float height;            // +0x0
    char pad_0x4[0x1e];
    unsigned short flags;    // +0x22: 8 = touches a cliff, 0x800 = triangulation flipped
};
struct Vec3_00742FC0
{
    float x, y, z;
    Vec3_00742FC0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
inline Vec3_00742FC0 Cross_00742FC0(const Vec3_00742FC0 &a, const Vec3_00742FC0 &b) { return Vec3_00742FC0(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
extern float DAT_00b0d684_00742FC0;   // 1.0f
extern float DAT_00b0d620_00742FC0;   // smallest y of a face normal that is not a cliff
#define SLOT_NAME2(a, b) a##b
#define SLOT_NAME(a, b) SLOT_NAME2(a, b)
#define SLOT virtual void SLOT_NAME(vfn_unknown, __COUNTER__)();
#define SLOTS10 SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT SLOT
class cSTETerrain_00742FC0
{
public:
    SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10 SLOTS10
    SLOT SLOT SLOT
    virtual void FlipInternalTriangulation_00742FC0(unsigned int x, unsigned int z, int flipped);   // +0x174
    void MarkCliff(unsigned int cell, bool evenTriangle, bool oddTriangle);
    char pad_0x4[0x34];
    unsigned int width;      // +0x38
    char pad_0x3c[0x30];
    TerrainCell_00742FC0 *cells;      // +0x6c
};
#pragma code_seg(".text$00742FC0")
void cSTETerrain_00742FC0::MarkCliff(unsigned int cell, bool evenTriangle, bool oddTriangle)
{
    if (evenTriangle)
    {
        if (oddTriangle)
        {
            float height = cells[width + cell].height;
            float northEast = cells[cell + 1].height - height;
            float north = cells[cell].height - height;
            float east = cells[width + cell + 1].height - height;
            Vec3_00742FC0 northEdge_00742FC0(0.0f, north, -16.0f);
            Vec3_00742FC0 diagonal_00742FC0(16.0f, northEast, -16.0f);
            Vec3_00742FC0 eastEdge_00742FC0(16.0f, east, 0.0f);
            Vec3_00742FC0 normal1 = Cross_00742FC0(diagonal_00742FC0, northEdge_00742FC0);
            bool steep1 = (float)fabs(DAT_00b0d684_00742FC0 / normal1.Length() * normal1.y) < DAT_00b0d620_00742FC0;
            Vec3_00742FC0 normal2 = Cross_00742FC0(eastEdge_00742FC0, diagonal_00742FC0);
            bool steep2 = (float)fabs(DAT_00b0d684_00742FC0 / normal2.Length() * normal2.y) < DAT_00b0d620_00742FC0;
            if (!steep1 || !steep2)
            {
                FlipInternalTriangulation_00742FC0(cell % width, cell / width, 1);
                cells[cell].flags |= 0x800;
                if (steep1)
                {
                    cells[cell].flags |= 8;
                    cells[width + cell].flags |= 8;
                    cells[cell + 1].flags |= 8;
                }
                if (steep2)
                {
                    cells[cell + 1].flags |= 8;
                    cells[width + cell].flags |= 8;
                    cells[width + cell + 1].flags |= 8;
                }
                return;
            }
        }
        cells[cell].flags |= 8;
        cells[width + cell].flags |= 8;
        cells[width + cell + 1].flags |= 8;
    }
    if (oddTriangle)
    {
        cells[cell].flags |= 8;
        cells[width + cell + 1].flags |= 8;
        cells[cell + 1].flags |= 8;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
