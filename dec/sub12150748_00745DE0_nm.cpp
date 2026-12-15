//@@block 00745DE0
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
    char pad_0x4[0x20 - 4];
    unsigned char flags[4];     // 0x20 (flags[3] & 0x40: altitude locked)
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

    __forceinline void LowerVertex(unsigned int index, float amount)
    {
        cSTEVertex &v = vertices_[index];
        if (!(v.flags[3] & 0x40)) {
            v.altitude -= amount;
            if (v.altitude < DAT_00b0d5e0)
                v.altitude = DAT_00b0d5e0;
            water_->vertices[index].depth = seaLevel_ - v.altitude;
        }
    }
    __forceinline void RaiseVertex(unsigned int index, float amount)
    {
        cSTEVertex &v = vertices_[index];
        if (!(v.flags[3] & 0x40)) {
            v.altitude += amount;
            if (v.altitude > DAT_00b0d5dc)
                v.altitude = DAT_00b0d5dc;
            water_->vertices[index].depth = seaLevel_ - v.altitude;
        }
    }
    __forceinline bool Relax(unsigned int index, unsigned int other, float threshold, float scale)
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
    unsigned int neighbourOffsets_[8];  // 0x84
};

#pragma code_seg(".text$00745DE0")
bool cSTETerrain::BrushFnSmoothen(int index, const tBrushContext &context)
{
    if (!context.value)
        return false;
    float scale = (float)context.value * context.strength * 0.00390625f;
    int x = (unsigned int)index % vertsX_;
    int z = (unsigned int)index / vertsX_;
    bool changed = false;
    unsigned char mask = 0xff;
    if (x < 1)
        mask &= 0x7c;
    if ((unsigned int)x >= cellsX_)
        mask &= 0xc7;
    if (z < 1)
        mask &= 0xf1;
    if ((unsigned int)z >= cellsZ_)
        mask &= 0x1f;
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
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00745DE0
