#include <float.h>
#include <math.h>
#pragma intrinsic(fabs)
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    float &operator[](int i) { return (&x)[i]; }
    const float &operator[](int i) const { return (&x)[i]; }
    cS3DVector3(const cS3DVector3 &o) : x(o[0]), y(o[1]), z(o[2]) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o[0]; y = o[1]; z = o[2]; return *this; }
};
struct cISC4PathInfo {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual int GetBestPath(int type, unsigned char entryEdge, unsigned char exitEdge, const cS3DVector3 &point, unsigned long *key, float *distance);    // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual int SnapPointToAnyPath(cS3DVector3 &point, int type, unsigned long *keyOut);            // +0x50
};
struct cISC4NetworkOccupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool HasNetworkFlag(unsigned type);             // +0x20
    virtual bool HasAnyNetworkFlag(unsigned group);   // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
    virtual cISC4PathInfo *GetPathInfo();                 // +0xc4
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual float GetAltitude(float x, float z);    // +0xe0
};
struct OccupantRef { cISC4NetworkOccupant *object; OccupantRef &operator=(cISC4NetworkOccupant *occupant); operator cISC4NetworkOccupant *() const { return object; } };
struct Terrain {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);    // +0x34
};
struct cISC4City {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
    virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
    virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
    virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual Terrain *GetTerrain();                  // +0x150
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
    virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
    virtual bool LocationIsInBounds(float x, float z);        // +0x188
};
struct OccupantNode { cISC4NetworkOccupant *occupant; char pad_0x04[0x54 - 0x04]; OccupantNode *next; };
struct cISC4TrafficNetwork {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual OccupantNode *SafeGetTileInfoAtCell(int cellX, int cellZ);    // +0x38
};
extern cISC4City *DAT_00b43cec;
extern cISC4TrafficNetwork *DAT_00b43d54;
inline int FastFloor(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4B400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
struct tAutomataStatePlayerDrive {
    char pad_0x00[0x78];
    OccupantRef lastRoad;        // +0x78
    char pad_0x7c[0x228 - 0x7c];
    bool field_0x228;
};
struct cSC4Vehicle {
    char pad_0x00[0x40];
    cS3DVector3 position;       // +0x40, as in 0x0055E1F0
    cISC4NetworkOccupant *PlayerDriveGetNetwork(tAutomataStatePlayerDrive *state, bool *onNetwork, const cS3DVector3 &position, cS3DVector3 *out);
};
#pragma code_seg(".text$0055C030")
cISC4NetworkOccupant *cSC4Vehicle::PlayerDriveGetNetwork(tAutomataStatePlayerDrive *state, bool *onNetwork, const cS3DVector3 &position, cS3DVector3 *out)
{
    cS3DVector3 point = position;
    *onNetwork = false;
    if (!DAT_00b43cec->LocationIsInBounds(point[0], point[2]))
        return 0;
    cISC4TrafficNetwork *grid = DAT_00b43d54;
    int cellX = FastFloor(point[0] * 0.0625f);
    int cellZ = FastFloor(point[2] * 0.0625f);
    cISC4NetworkOccupant *best = 0;
    float bestHeight = FLT_MAX;
    float ground = DAT_00b43cec->GetTerrain()->GetAltitude(point[0], point[2]);
    OccupantNode *node = grid->SafeGetTileInfoAtCell(cellX, cellZ);
    while (node)
    {
        point = position;
        cISC4NetworkOccupant *occupant = node->occupant;
        node = node->next;
        if (occupant && occupant->HasAnyNetworkFlag(0x1f4f))
        {
            cISC4PathInfo *network = occupant->GetPathInfo();
            if (network && network->GetBestPath(1, 0xff, 0xff, this->position, 0, 0))
            {
                float height = occupant->GetAltitude(point[0], point[2]);
                if (network->SnapPointToAnyPath(point, 1, 0) == -1)
                    point[1] = height;
                else if (!occupant->HasAnyNetworkFlag(0x40341004) && fabs(height - position[1]) < (float)fabs(point[1] - position[1]))
                    point[1] = height;
                if (point[1] - 4.0f < position[1] && point[1] < bestHeight)
                {
                    best = occupant;
                    bestHeight = point[1];
                }
            }
        }
    }
    float roadHeight;
    // The arm without an occupant stands first in the source. In the binary it comes behind the 0x80000 arm (0x55c29c), but
    // the scratch registers show the source order: the vtable load of the 0x80000 test (0x55c26e) takes eax and the one of
    // the 0x40341004 test (0x55c2ea) edx. With the arms in the order of the binary these loads take edx and eax (28 rows).
    if (!best)
    {
        if (!state->field_0x228 && ground - 2.0f > position[1] && state->lastRoad)
        {
            best = state->lastRoad;
            roadHeight = best->GetAltitude(point[0], point[2]);
            *onNetwork = true;
        }
        else
            roadHeight = ground;
    }
    else if (best->HasNetworkFlag(0x80000))
    {
        state->lastRoad = best;
        *onNetwork = true;
        roadHeight = bestHeight;
    }
    else if (best->HasAnyNetworkFlag(0x40341004))
    {
        *onNetwork = true;
        roadHeight = bestHeight;
    }
    else
        roadHeight = ground;
    if (out)
    {
        *out = position;
        // operator[] as in the rest of the class (0x0055E1F0); with out->y the store stands one row early (0x55c321, 2 rows)
        (*out)[1] = roadHeight;
    }
    return best;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
