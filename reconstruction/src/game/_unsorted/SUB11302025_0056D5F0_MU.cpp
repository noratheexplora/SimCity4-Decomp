#include <vector>
struct cSC4WatercraftWaypoint_0056D5F0 { float x, z; unsigned char flags; char pad[7]; };
class cSC4Watercraft_0056D5F0 {
public:
    char pad[0x2a4];
    std::vector<cSC4WatercraftWaypoint_0056D5F0> waypoints;
    unsigned char GetWaypointFlagBit_0056D5F0(int index);  // 0x005684C0
    bool TruncatePathAt(int index);
};
#pragma code_seg(".text$0056D5F0")
bool cSC4Watercraft_0056D5F0::TruncatePathAt(int index)
{
    if (index >= 0 && (unsigned)index < waypoints.size()) {
        std::vector<cSC4WatercraftWaypoint_0056D5F0>::iterator it = waypoints.begin();
        for (int i = 0; i < index; i++)
            ++it;
        unsigned char bit = GetWaypointFlagBit_0056D5F0(index);
        it->flags |= (unsigned char)(1 << bit);
        ++it;
        waypoints.erase(it, waypoints.end());
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: wave4-a; model claude-opus-5-5
