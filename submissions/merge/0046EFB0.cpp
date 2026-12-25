// cSC4DispatchVehicleView::UntrackOccupant (Mac name), 0x0046EFB0; the other names are inferred.
// Removes the vehicle `id`; one with flag 0x08 set is only marked (0x10) unless `force` is set.
// FindVehicle (0x0046BE40) stands above it: the original keeps the iterator in a register across the calls.
#include <set>
#include <map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

class cISC4Occupant
{
public:
    virtual bool QueryInterface(uint32_t iid, void **result);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};

struct sDispatchVehicle                     // 0x110 bytes, node +0x14
{
    bool HasFlag(uint32_t flag) const { return (flags & flag) != 0; }

    int id;
    int type;                               // +0x04, also the key
    cISC4Occupant *occupant;                // +0x08
    char pad_0x0c[0xf0];
    uint32_t flags;                         // +0xfc
    char pad_0x100[0x10];
};
class cSC4DispatchVehicleView
{
public:
    typedef std::multimap<unsigned char, sDispatchVehicle> VehicleMap;
    bool UntrackOccupant(int id, bool force);
    VehicleMap::iterator FindVehicle(int id);
    void RemoveVehicle(VehicleMap::iterator it, sDispatchVehicle &vehicle); // 0x0046D650
    void Sort(cISC4Occupant *occupant);                                     // 0x0046C600

    char pad_0x00[0x48];
    VehicleMap vehicles;                    // +0x48
    std::set<int> hidden;                   // +0x54
};
#pragma code_seg(".text$0046BE40")
cSC4DispatchVehicleView::VehicleMap::iterator cSC4DispatchVehicleView::FindVehicle(int id)
{
    VehicleMap::iterator it = vehicles.begin(), last = vehicles.end();
    for (; it != last; ++it)
    {
        if (it->second.id == id)
            break;
    }
    return it;
}
#pragma code_seg()
#pragma code_seg(".text$0046EFB0")
bool cSC4DispatchVehicleView::UntrackOccupant(int id, bool force)
{
    bool result = false;
    if (id != 0)
    {
        VehicleMap::iterator it = FindVehicle(id);
        if (it != vehicles.end())
        {
            result = true;
            sDispatchVehicle &vehicle = it->second;
            if (!force && vehicle.HasFlag(0x08))
                vehicle.flags |= 0x10;
            else
            {
                cRZAutoRefCount<cISC4Occupant> occupant(vehicle.occupant);
                RemoveVehicle(it, vehicle);
                Sort(occupant);
            }
        }
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4DispatchVehicleView/GM1268_0046BE40_M.cpp
// merge-vas: 0046EFB0
