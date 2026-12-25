// cSC4DispatchVehicleView, 0x0046C600 (names inferred): marks per target the vehicle with the highest id that is not hidden;
// without a target it does that for every target in use.
// The member at +0x08 of an entry is an interface pointer: 0x0046EFB0 calls AddRef on it, passes it here and calls Release.
#include <set>
#include <map>
typedef unsigned int uint32_t;
class cIGZUnknown;

struct sDispatchVehicle                     // value of the map, node +0x14
{
    int field_0x00;
    int vehicleId;                          // node +0x18, what the hidden set holds
    cIGZUnknown *target;                    // node +0x1c
    char pad_0x0c[0xf0];
    uint32_t flags;                         // node +0x110: 0x10 = left out, 0x800 = first of its target
};
class cSC4DispatchVehicleView
{
public:
    typedef std::multimap<unsigned char, sDispatchVehicle> VehicleMap;
    void Sort(cIGZUnknown *target);

    char pad_0x00[0x48];
    VehicleMap vehicles;                    // +0x48
    std::set<int> hidden;                   // +0x54
};
#pragma code_seg(".text$0046C600")
void cSC4DispatchVehicleView::Sort(cIGZUnknown *target)
{
    if (target == 0)
    {
        std::set<cIGZUnknown *> targets;
        for (VehicleMap::iterator it = vehicles.begin(), last = vehicles.end(); it != last; ++it)
        {
            if (it->second.target != 0 && targets.count(it->second.target) == 0)
                targets.insert(it->second.target);
        }
        for (std::set<cIGZUnknown *>::iterator n = targets.begin(), last = targets.end(); n != last; ++n)
            Sort(*n);
    }
    else
    {
        int highestId = 0;
        for (VehicleMap::iterator it = vehicles.begin(), last = vehicles.end(); it != last; ++it)
        {
            if (it->second.target == target && !(it->second.flags & 0x10))
            {
                if (hidden.count(it->second.vehicleId) == 0 && it->second.vehicleId > highestId)
                    highestId = it->second.vehicleId;
            }
        }
        for (VehicleMap::iterator it = vehicles.begin(), last = vehicles.end(); it != last; ++it)
        {
            if (it->second.target == target)
            {
                if (it->second.vehicleId == highestId)
                    it->second.flags |= 0x800;
                else
                    it->second.flags &= ~0x800;
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
