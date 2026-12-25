// flags: o2
#include <vector>
// cSTETerrain::Weather: lets steep slopes slide down on the whole terrain, the pass of 0x00745DE0 for every vertex
extern float DAT_00b0d5dc;      // maximum altitude (200.0)
extern float DAT_00b0d5e0;      // minimum altitude (5.0)
extern float DAT_00b4b40c;      // share of the excess height moved in one pass
extern float DAT_00b4bcf4;      // talus threshold, cross directions
extern float DAT_00b4bcf0;      // talus threshold, diagonal directions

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
    void Weather(int passCount);

    // codegen-only: __forceinline on the third helper, the original expands it eight times (as in 0x00745DE0; plain form not tested here)
    // the lock test indexes the array itself, before the reference is formed (0x00745E8C)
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
    __forceinline void Relax(int index, int other, float threshold)
    {
        float difference = vertices_[index].altitude - vertices_[other].altitude - threshold;
        if (difference > 0.0f) {
            float amount = difference * DAT_00b4b40c;
            LowerVertex(index, amount);
            RaiseVertex(other, amount);
        }
    }

    char pad_0x0[0x24];
    cSTEWater *water_;              // 0x24
    unsigned int cellsX_;           // 0x28
    unsigned int cellsZ_;           // 0x2c
    char pad_0x30[8];
    unsigned int vertsX_;           // 0x38
    char pad_0x3c[0x5c - 0x3c];
    unsigned int vertexCount_;      // 0x5c
    char pad_0x60[0x6c - 0x60];
    std::vector<cSTEVertex> vertices_;   // 0x6c
    int pad_0x78;
    float seaLevel_;                // 0x7c
    char pad_0x80[4];
    int neighbourOffsets_[8];  // 0x84
};

#pragma code_seg(".text$00746F40")
void cSTETerrain::Weather(int passCount)
{
    for (int pass = 0; pass < passCount; ++pass) {
        for (int index = 0; (unsigned int)index < vertexCount_; ++index) {
            int x = (unsigned int)index % vertsX_;
            int z = (unsigned int)index / vertsX_;
            unsigned char mask = 0xff;
            if (x < 1)
                mask &= 0x7c;
            if ((unsigned int)x >= cellsX_)
                mask &= 0xc7;
            if (z < 1)
                mask &= 0xf1;
            if ((unsigned int)z >= cellsZ_)
                mask &= 0x1f;
            if (mask & 0x01)
                Relax(index, neighbourOffsets_[0] + index, DAT_00b4bcf4);
            if (mask & 0x02)
                Relax(index, neighbourOffsets_[1] + index, DAT_00b4bcf0);
            if (mask & 0x04)
                Relax(index, neighbourOffsets_[2] + index, DAT_00b4bcf4);
            if (mask & 0x08)
                Relax(index, neighbourOffsets_[3] + index, DAT_00b4bcf0);
            if (mask & 0x10)
                Relax(index, neighbourOffsets_[4] + index, DAT_00b4bcf4);
            if (mask & 0x20)
                Relax(index, neighbourOffsets_[5] + index, DAT_00b4bcf0);
            if (mask & 0x40)
                Relax(index, neighbourOffsets_[6] + index, DAT_00b4bcf4);
            if (mask & 0x80)
                Relax(index, neighbourOffsets_[7] + index, DAT_00b4bcf0);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00746F40
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00746F40
