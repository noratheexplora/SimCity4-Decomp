#include <algorithm>
#include <list>
#include <set>

struct cSTETerrainVertex_0073DFF0 {
    float height;
    char pad_0x4[0x20];
};
class cSTETerrain_0073DFF0 {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void GetVertexCoordinates(long index, int *x, int *z);
    unsigned char GetNeighborFlags(int x, int z);

    char pad_0x4[0x6c - 4];
    cSTETerrainVertex_0073DFF0 *vertices;
    char pad_0x70[0x84 - 0x70];
    int neighborOffsets[8];
};
// The game has a second copy of the set<long> helpers (tree erase at 0065E740, besides 00418B10); a comparator of its
// own gives the set its own names, as in the integrated 0065FDB0. It compares exactly like std::less<long>.
struct cVertexIndexLess_0073DFF0 {
    bool operator()(long a, long b) const { return a < b; }
};
class cSTESurfaceWater_0073DFF0 {
public:
    void Flood(long start, int unused, float level, std::list<long> &open, std::list<long> &shore, std::list<long> &spill);

    char pad_0x0[0x14];
    cSTETerrain_0073DFF0 *terrain;
};
#pragma code_seg(".text$0073DFF0")
void cSTESurfaceWater_0073DFF0::Flood(long start, int, float level, std::list<long> &open, std::list<long> &shore, std::list<long> &spill)
{
    open.clear();
    spill.clear();
    std::set<long, cVertexIndexLess_0073DFF0> visited;
    float lowest = level;
    if (terrain->vertices[start].height <= level)
        open.push_back(start);
    for (std::list<long>::iterator it = open.begin(); it != open.end(); ++it) {
        long current = *it;
        cSTETerrain_0073DFF0 *vertexTerrain = terrain;
        float height = vertexTerrain->vertices[current].height;
        if (height <= level) {
            int x, z;
            vertexTerrain->GetVertexCoordinates(current, &x, &z);
            cSTETerrain_0073DFF0 *neighborTerrain = terrain;
            unsigned char neighbors = neighborTerrain->GetNeighborFlags(x, z);
            unsigned char mask = 1;
            for (int i = 0; i < 8; ++i, mask <<= 1) {
                if (neighbors & mask) {
                    long next = terrain->neighborOffsets[i] + current;
                    float nextHeight = terrain->vertices[next].height;
                    if (height < nextHeight) {
                        int nextX, nextZ;
                        terrain->GetVertexCoordinates(next, &nextX, &nextZ);
                        cSTETerrain_0073DFF0 *nextTerrain = terrain;
                        unsigned char nextNeighbors = nextTerrain->GetNeighborFlags(nextX, nextZ);
                        if ((nextNeighbors & static_cast<unsigned char>(1 << i)) &&
                            terrain->vertices[terrain->neighborOffsets[i] + next].height < nextHeight) {
                            if (std::find(spill.begin(), spill.end(), next) == spill.end())
                                spill.push_back(next);
                            if (height < lowest)
                                lowest = height;
                            continue;
                        }
                    }
                    if (visited.find(next) == visited.end()) {
                        open.push_back(next);
                        visited.insert(next);
                    }
                }
            }
        } else {
            shore.push_back(current);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
