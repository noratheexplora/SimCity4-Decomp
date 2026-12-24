#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned char uint8_t;
extern float g_zero_b22a80;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_zero_b22a80), y(g_zero_b22a80), z(g_zero_b22a80) {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float s) { return cS3DVector3(v.x * s, v.y * s, v.z * s); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct cISC4Occupant { V1 virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct OccupantRef {
    cISC4Occupant *p;
    OccupantRef &operator=(const OccupantRef &o)            // 0054DB10
    {
        if (&o != this)
            Assign(o.p);
        return *this;
    }
    void Assign(cISC4Occupant *object)
    {
        cISC4Occupant *old = p;
        if (object != old)
        {
            if (object)
                object->AddRef();
            p = object;
            if (old)
                old->Release();
        }
    }
    void Clear()
    {
        if (p)
        {
            cISC4Occupant *old = p;
            p = 0;
            old->Release();
        }
    }
};
typedef std::vector<uint8_t> RouteBytes;
struct sRouteCell {
    short x, z;
    uint8_t inFlags, outFlags, isStep, entryEdge, exitEdge, field_0x09;
};
struct cSC4CompressedRouteReader {
    const RouteBytes *bytes;    // +0x00
    const uint8_t *next;        // +0x04
    uint8_t stepsLeft;          // +0x08
    uint8_t stepIndex;          // +0x09
    uint8_t stepBits;           // +0x0a
    bool done;                  // +0x0b
    sRouteCell cell;            // +0x0c
    void Open(const RouteBytes *route);     // 006D64B0
    bool GetNext(sRouteCell *out);          // 006D6510
};
struct FerryStruct {
    OccupantRef station;        // +0x00
    RouteBytes route;           // +0x04
    cS3DVector3 position;       // +0x10
    cS3DVector3 direction;      // +0x1c
    bool field_0x28;
    int cellsTravelled;         // +0x2c
    bool field_0x30;
    bool active;                // +0x31
    FerryStruct &operator=(const FerryStruct &o);           // 0056D920
};
struct cISC4Watercraft { V16 V1 virtual float GetSpeed(); };    // +0x44
struct FerryTrip {
    cISC4Watercraft *watercraft;    // +0x00
    OccupantRef from;               // +0x04
    OccupantRef to;                 // +0x08
    int field_0x0c, field_0x10, field_0x14;
    bool oneWay;                    // +0x18
    int field_0x1c;
    RouteBytes route;               // +0x20
    RouteBytes returnRoute;         // +0x2c
};
struct cISC4Dock;
struct FerryStationInformation { char pad_0x00[0x1c]; cISC4Dock *dock; };
struct FerryStationMap { void Find(FerryStationInformation **station, const OccupantRef *occupant); };   // 006F1530
struct cISC4City { V64 V16 V16 V1 virtual void CellToWorld(int cellX, int cellZ, float *x, float *z); };    // +0x184
struct cISTETerrain { V16 V4 V4 V4 V1 virtual float GetWaterLevel(); };                                    // +0x74
extern cISC4City *g_b43cec;
extern cISTETerrain *g_b43cf4;
struct cSC4WatercraftManager {
    char pad_0x000[0xa8c];
    FerryStationMap stations;       // +0xa8c
    bool GetDockPosition(cISC4Dock *dock, cS3DVector3 *position, cS3DVector3 *direction, bool opposite);   // 00568CE0
    bool ClearToLaunchBoat(int cellX, int cellZ, int radius);                                       // 00568FD0
    void CreateFerryStruct(FerryStationInformation *station, int unused, FerryTrip *trip, FerryStruct *outbound, FerryStruct *inbound);
};
// 00568CE0: body visible ahead of its caller, so that cl knows that only the position is passed on to other functions
// (written after its assembly, not byte-verified here)
#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern const float g_one_b0a18c;    // 0x00B0A18C (1.0f)
struct sPoint3 { float x, y, z; };
struct cISC4Model { V4 V4 V1 V1 virtual void GetBox(sPoint3 *low, sPoint3 *high); };                                     // +0x28
struct cISC4Building { V1 V1 virtual void Release(); virtual cISC4Model *GetModel(); V4 V1 virtual int GetOrientation(); };   // +0x24
struct cISC4Dock { virtual bool QueryInterface(unsigned long id, void *object); V4 V1 V1 V1 virtual void GetPosition(cS3DVector3 *position); };   // +0x20
#pragma code_seg(".text$00568CE0")
bool cSC4WatercraftManager::GetDockPosition(cISC4Dock *dock, cS3DVector3 *position, cS3DVector3 *direction, bool opposite)
{
    if (!dock)
        return false;
    dock->GetPosition(position);
    position->y = g_b43cf4->GetWaterLevel();
    sPoint3 directions[4] = { { 0.0f, 0.0f, 1.0f }, { -1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, -1.0f }, { 1.0f, 0.0f, 0.0f } };
    cISC4Building *building = 0;
    if (dock->QueryInterface(0xe9793a65, &building))
    {
        if (!building)
            return false;
        int orientation = building->GetOrientation();
        sPoint3 low, high;
        building->GetModel()->GetBox(&low, &high);
        cS3DVector3 facing(directions[orientation].x, directions[orientation].y, directions[orientation].z);
        *direction = facing;
        float length;
        if ((float)fabs(direction->x) > (float)fabs(direction->z))
            length = high.x - low.x;
        else
            length = high.z - low.z;
        facing = facing * (g_one_b0a18c / (float)sqrt(facing.z * facing.z + facing.y * facing.y + facing.x * facing.x));
        *direction = facing;
        cS3DVector3 offset;
        if (opposite)
        {
            cS3DVector3 side(direction->z, 0.0f, -direction->x);
            side = side * (g_one_b0a18c / (float)sqrt(side.z * side.z + side.y * side.y + side.x * side.x));
            offset = side * (length * 0.333333f);
        }
        else
            offset = facing * (length * 0.5f);
        *position += offset;
        building->Release();
        return true;
    }
    if (building)
        building->Release();
    return false;
}
#pragma code_seg()
#pragma code_seg(".text$0056FD60")
void cSC4WatercraftManager::CreateFerryStruct(FerryStationInformation *station, int unused, FerryTrip *trip, FerryStruct *outbound, FerryStruct *inbound)
{
    float speed;
    if (!trip->watercraft)
        speed = 1.0f;
    else
        speed = trip->watercraft->GetSpeed();
    cS3DVector3 direction, position;
    {
        GetDockPosition(station->dock, &position, &direction, false);
        outbound->active = true;
        position += direction * speed;
        outbound->station = trip->from;
        outbound->route = trip->route;
        outbound->direction = direction;
        outbound->position = position;
        outbound->field_0x28 = false;
        outbound->field_0x30 = false;
        outbound->cellsTravelled = 0;
    }
    inbound->active = false;
    if (!trip->oneWay)
    {
        stations.Find(&station, &trip->to);
        if (station)
        {
            cS3DVector3 direction, position;
            GetDockPosition(station->dock, &position, &direction, false);
            inbound->active = true;
            position += direction * speed;
            inbound->station = trip->to;
            inbound->route = trip->returnRoute;
            inbound->direction = direction;
            inbound->position = position;
            inbound->field_0x28 = false;
            inbound->field_0x30 = false;
            inbound->cellsTravelled = 0;
        }
        else
            *inbound = *outbound;
    }
    else
    {
        cSC4CompressedRouteReader reader;
        sRouteCell cell;
        int cells = 0;
        reader.Open(&trip->returnRoute);
        while (reader.GetNext(&cell))
        {
            ++cells;
            if (ClearToLaunchBoat(cell.x, cell.z, 2))
            {
                sRouteCell nextCell;
                if (reader.GetNext(&nextCell))
                {
                    ++cells;
                    cS3DVector3 position, nextPosition;
                    g_b43cec->CellToWorld(cell.x, cell.z, &position.x, &position.z);
                    g_b43cec->CellToWorld(nextCell.x, nextCell.z, &nextPosition.x, &nextPosition.z);
                    cS3DVector3 direction = nextPosition - position;
                    position.y = g_b43cf4->GetWaterLevel();
                    nextPosition.y = g_b43cf4->GetWaterLevel();
                    inbound->active = true;
                    inbound->station.Clear();
                    inbound->route = trip->returnRoute;
                    inbound->direction = direction;
                    inbound->position = position;
                    inbound->cellsTravelled = cells;
                    inbound->field_0x28 = false;
                    inbound->field_0x30 = false;
                }
                break;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0056FD60
