#include <hash_map>
#include <list>
#include <vector>

class cIGZOStream_004B1CE0 {
public:
    virtual void QueryInterface();
    virtual void AddRef();
    virtual void Release();
    virtual void vfn_0x0c_004B1CE0();
    virtual void vfn_0x10_004B1CE0();
    virtual void vfn_0x14_004B1CE0();
    virtual void vfn_0x18_004B1CE0();
    virtual void SetUint16(unsigned short value);
    virtual void SetSint32(int value);
    virtual void SetUint32(unsigned int value);
    virtual void vfn_0x28_004B1CE0();
    virtual void vfn_0x2c_004B1CE0();
    virtual void SetFloat32(float value);
    virtual void vfn_0x34_004B1CE0();
    virtual void vfn_0x38_004B1CE0();
    virtual void vfn_0x3c_004B1CE0();
    virtual void vfn_0x40_004B1CE0();
    virtual void vfn_0x44_004B1CE0();
    virtual bool GetError();
};

class cISC4NetworkOccupant_004B1CE0;

bool WriteReference_004B1CE0(cIGZOStream_004B1CE0* stream, unsigned int occupant);   // 005D99A0
bool WriteBool_004B1CE0(cIGZOStream_004B1CE0* stream, unsigned char value);          // 005D9FD0

struct cTrafficLaneEntry_004B1CE0 { unsigned int key; float laneTick; int pad_0x08[2]; };
struct cTrafficFrequencyEntry_004B1CE0 { int key; float autosPerSecond; unsigned short count; };

struct cTrafficTileInfo_004B1CE0 {
    unsigned int occupant;                                      // +0x00
    std::vector<std::vector<cTrafficLaneEntry_004B1CE0> > laneVectors;   // +0x04
    std::vector<cTrafficFrequencyEntry_004B1CE0> frequencies;            // +0x10
    std::list<unsigned int> automata;                           // +0x1c
    unsigned int roadFlags;                                     // +0x20
    unsigned int wealthFlags;                                   // +0x24
    unsigned int purposeFlags;                                  // +0x28
    unsigned short edgeCounts[4];                               // +0x2c
    unsigned short edgeDensity[4][4];                           // +0x34
    cTrafficTileInfo_004B1CE0* next;                                     // +0x54
};

struct cTrafficApproach_004B1CE0 { unsigned int type; bool green; float duration; float otherDuration; float timeLeft; };
struct cTrafficIntersection_004B1CE0 {
    cTrafficApproach_004B1CE0 approaches[4];     // +0x00
    bool flag50;                        // +0x50
    char pad_0x51[0xf];
    std::list<unsigned int> automata;   // +0x60
    bool dirty;
};
struct cTrafficJunctionSide_004B1CE0 { std::vector<unsigned int> ids; unsigned short value; };
struct cTrafficJunction_004B1CE0 { cTrafficJunctionSide_004B1CE0 sides[4]; };

typedef std::hash_map<unsigned int, cTrafficIntersection_004B1CE0> IntersectionMap_004B1CE0;
typedef std::hash_map<unsigned int, cTrafficJunction_004B1CE0> JunctionMap_004B1CE0;
typedef std::hash_map<unsigned int, std::vector<unsigned int> > UnusableRoadMap_004B1CE0;

class cSC4TrafficNetworkMapSerializable_004B1CE0 {
public:
    virtual void vfn_0x00_004B1CE0();
    virtual void vfn_0x04_004B1CE0();
    virtual void vfn_0x08_004B1CE0();
    virtual int Write(cIGZOStream_004B1CE0& stream) const;

    char pad_0x04[8];
    cTrafficTileInfo_004B1CE0** tiles;           // +0x0c
    unsigned int cellsX;                // +0x10
    unsigned int cellsZ;                // +0x14
    char pad_0x18[4];
    IntersectionMap_004B1CE0 intersections;      // +0x1c
    char pad_0x30[4];
    JunctionMap_004B1CE0 trainJunctions;         // +0x34
    char pad_0x48[0xc];
    int visibleCells[4];                // +0x54
    char pad_0x64[0xa54 - 0x64];
    float tuning0;                      // +0xa54
    bool tuning1;                       // +0xa58
    float tuning2;                      // +0xa5c
    bool tuning3;                       // +0xa60
    UnusableRoadMap_004B1CE0 unusableRoads;      // +0xa64
};

#pragma code_seg(".text$004B1CE0")
int cSC4TrafficNetworkMapSerializable_004B1CE0::Write(cIGZOStream_004B1CE0& stream) const
{
    stream.SetUint16(7);
    unsigned int cells = cellsZ * cellsX;
    stream.SetUint32(cells);

    unsigned int tileCount = 0;
    for (unsigned int i = 0; i < cells; i++) {
        for (cTrafficTileInfo_004B1CE0* tile = tiles[i]; tile; tile = tile->next)
            ++tileCount;
    }
    stream.SetUint32(tileCount);

    for (unsigned int cell = 0; cell < cells; cell++) {
        for (cTrafficTileInfo_004B1CE0* tile = tiles[cell]; tile; tile = tile->next) {
            stream.SetUint32(cell);
            WriteReference_004B1CE0(&stream, tile->occupant);
            unsigned int layers = tile->laneVectors.size();
            stream.SetUint32(layers);
            for (unsigned int layer = 0; layer < layers; layer++) {
                stream.SetUint32(layer);
                const std::vector<cTrafficLaneEntry_004B1CE0>& lanes = tile->laneVectors[layer];
                stream.SetUint32(lanes.size());
                for (std::vector<cTrafficLaneEntry_004B1CE0>::const_iterator it = lanes.begin(); it != lanes.end(); ++it) {
                    stream.SetUint32(it->key);
                    stream.SetFloat32(it->laneTick);
                }
            }
            stream.SetUint32(tile->automata.size());
            for (std::list<unsigned int>::const_iterator it = tile->automata.begin(); it != tile->automata.end(); ++it)
                WriteReference_004B1CE0(&stream, *it);
            WriteBool_004B1CE0(&stream, 0);
            stream.SetUint32(tile->roadFlags);
            stream.SetUint32(tile->wealthFlags);
            stream.SetUint32(tile->purposeFlags);
            for (int side = 0; side < 4; side++) {
                stream.SetFloat32((float)tile->edgeCounts[side]);
                for (int j = 0; j < 4; j++)
                    stream.SetUint16(tile->edgeDensity[side][j]);
            }
            stream.SetUint16(0);
            unsigned int frequencies = tile->frequencies.size();
            stream.SetUint32(frequencies);
            for (unsigned int k = 0; k < frequencies; k++) {
                const cTrafficFrequencyEntry_004B1CE0& entry = tile->frequencies[k];
                stream.SetSint32(entry.key);
                stream.SetFloat32(entry.autosPerSecond);
                stream.SetUint16(entry.count);
            }
        }
    }

    stream.SetUint32(intersections.size());
    IntersectionMap_004B1CE0::const_iterator crossing;
    for (crossing = intersections.begin(); crossing != intersections.end(); ++crossing) {
        WriteReference_004B1CE0(&stream, (*crossing).first);
        const cTrafficIntersection_004B1CE0& intersection = (*crossing).second;
        WriteBool_004B1CE0(&stream, intersection.flag50);
        stream.SetUint32(intersection.automata.size());
        std::list<unsigned int>::const_iterator end = intersection.automata.end();
        for (std::list<unsigned int>::const_iterator a = intersection.automata.begin(); a != end; ++a)
            WriteReference_004B1CE0(&stream, *a);
        for (int k = 0; k < 4; k++) {
            const cTrafficApproach_004B1CE0& approach = intersection.approaches[k];
            stream.SetUint32(approach.type);
            WriteBool_004B1CE0(&stream, approach.green);
            stream.SetFloat32(approach.duration);
            stream.SetFloat32(approach.otherDuration);
            stream.SetFloat32(approach.timeLeft);
        }
    }

    stream.SetUint32(unusableRoads.size());
    UnusableRoadMap_004B1CE0::const_iterator unusable;
    for (unusable = unusableRoads.begin(); unusable != unusableRoads.end(); ++unusable) {
        stream.SetUint32((*unusable).first);
        const std::vector<unsigned int>& roads = (*unusable).second;
        stream.SetUint32(roads.size());
        for (std::vector<unsigned int>::const_iterator r = roads.begin(); r != roads.end(); ++r)
            WriteReference_004B1CE0(&stream, *r);
    }

    stream.SetSint32(visibleCells[0]);
    stream.SetSint32(visibleCells[1]);
    stream.SetSint32(visibleCells[2]);
    stream.SetSint32(visibleCells[3]);
    stream.SetFloat32(tuning0);
    WriteBool_004B1CE0(&stream, tuning1);
    stream.SetFloat32(tuning2);
    WriteBool_004B1CE0(&stream, tuning3);

    stream.SetUint32(trainJunctions.size());
    JunctionMap_004B1CE0::const_iterator junction;
    for (junction = trainJunctions.begin(); junction != trainJunctions.end(); ++junction) {
        const cTrafficJunction_004B1CE0& crossingSides = (*junction).second;   // address taken before the key is written
        WriteReference_004B1CE0(&stream, (*junction).first);
        for (int k = 0; k < 4; k++) {
            const cTrafficJunctionSide_004B1CE0& side = crossingSides.sides[k];
            unsigned int count = side.ids.size();
            stream.SetUint32(count);
            for (unsigned int i = 0; i < count; i++)
                stream.SetUint32(side.ids[i]);
            stream.SetUint16(side.value);
        }
    }
    return !stream.GetError();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
