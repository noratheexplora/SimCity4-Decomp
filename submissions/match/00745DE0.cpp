extern float DAT_00b0d5dc;      // maximum altitude (200.0)
extern float DAT_00b0d5e0;      // minimum altitude (5.0)
extern float DAT_00b4bcf4;      // talus threshold, cross directions
extern float DAT_00b4bcf0;      // talus threshold, diagonal directions

struct tBrushContext {
    char pad_0x0[0x14];
    unsigned char value;        // 0x14
    char pad_0x15[3];
    float strength;             // 0x18
};

struct cSTEVertex {
    float altitude;             // 0x00
    char pad_0x4[0x22 - 4];
    unsigned short flags;       // 0x22 (8: touches a cliff, 0x800: flipped triangulation, 0x4000: altitude locked)
};

struct cSTEWaterVertex {
    float depth;
    char pad_0x4[0x24 - 4];
};

struct cSTEWater {
    char pad_0x0[0x18];
    cSTEWaterVertex *vertices;  // 0x18
};

class cSTETerrain {
public:
    bool BrushFnSmoothen(int index, const tBrushContext &context);

    // the same two helpers as in matched 0x00746440
    void LowerVertex(int index, float amount)
    {
        if (!(vertices_[index].flags & 0x4000)) {
            cSTEVertex &v = vertices_[index];
            cSTEWaterVertex &water = water_->vertices[index];
            v.altitude -= amount;
            if (v.altitude < DAT_00b0d5e0)
                v.altitude = DAT_00b0d5e0;
            water.depth = seaLevel_ - v.altitude;
        }
    }
    void RaiseVertex(int index, float amount)
    {
        if (!(vertices_[index].flags & 0x4000)) {
            cSTEVertex &v = vertices_[index];
            cSTEWaterVertex &water = water_->vertices[index];
            v.altitude += amount;
            if (v.altitude > DAT_00b0d5dc)
                v.altitude = DAT_00b0d5dc;
            water.depth = seaLevel_ - v.altitude;
        }
    }
    // codegen-only: __forceinline, the original expands it eight times (plain form tested: worse)
    __forceinline bool Relax(int index, int other, float threshold, float scale)
    {
        float difference = vertices_[index].altitude - vertices_[other].altitude - threshold;
        if (difference > 0.0f) {
            float amount = difference * scale;
            LowerVertex(index, amount);
            RaiseVertex(other, amount);
            return true;
        }
        return false;
    }

    unsigned char GetNeighbors(int x, int z)
    {
        unsigned char neighbors = 0xff;
        if (x < 1)
            neighbors = 0x7c;
        if (x >= cellsX_)
            neighbors &= 0xc7;
        if (z < 1)
            neighbors &= 0xf1;
        if (z >= cellsZ_)
            neighbors &= 0x1f;
        return neighbors;
    }

    char pad_0x0[0x24];
    cSTEWater *water_;              // 0x24
    unsigned int cellsX_;           // 0x28
    unsigned int cellsZ_;           // 0x2c
    char pad_0x30[8];
    unsigned int vertsX_;           // 0x38
    char pad_0x3c[0x6c - 0x3c];
    cSTEVertex *vertices_;          // 0x6c
    char pad_0x70[0x7c - 0x70];
    float seaLevel_;                // 0x7c
    char pad_0x80[4];
    int neighbourOffsets_[8];       // 0x84
};

#pragma code_seg(".text$00745DE0")
bool cSTETerrain::BrushFnSmoothen(int index, const tBrushContext &context)
{
    if (!context.value)
        return false;
    bool changed = false;
    // codegen-only: the brackets; without them rel is 0.019, and no matched sibling shows this spelling
    float scale = (context.value * context.strength) / 256.0f;
    int x = index % vertsX_;
    int z = index / vertsX_;
    unsigned char mask = GetNeighbors(x, z);
    if ((mask & 0x01) && Relax(index, neighbourOffsets_[0] + index, DAT_00b4bcf4, scale))
        changed = true;
    if ((mask & 0x02) && Relax(index, neighbourOffsets_[1] + index, DAT_00b4bcf0, scale))
        changed = true;
    if ((mask & 0x04) && Relax(index, neighbourOffsets_[2] + index, DAT_00b4bcf4, scale))
        changed = true;
    if ((mask & 0x08) && Relax(index, neighbourOffsets_[3] + index, DAT_00b4bcf0, scale))
        changed = true;
    if ((mask & 0x10) && Relax(index, neighbourOffsets_[4] + index, DAT_00b4bcf4, scale))
        changed = true;
    if ((mask & 0x20) && Relax(index, neighbourOffsets_[5] + index, DAT_00b4bcf0, scale))
        changed = true;
    if ((mask & 0x40) && Relax(index, neighbourOffsets_[6] + index, DAT_00b4bcf4, scale))
        changed = true;
    if ((mask & 0x80) && Relax(index, neighbourOffsets_[7] + index, DAT_00b4bcf0, scale))
        changed = true;
    return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
