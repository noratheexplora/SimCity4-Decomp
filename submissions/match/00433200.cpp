#include <deque>

// one step of the commute; type 0xfe marks a change of vehicle
struct SwitchPathSegment
{
	unsigned char cellX, cellZ;
	unsigned char travelType;
};
class cISC4TrafficNetwork
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void *FindNetworkTile(int cellX, int cellZ, unsigned networkFlags, int unknown);   // +0x20
};
extern cISC4TrafficNetwork *DAT_00b43d54;
class cSC4MySimDispatch
{
public:
	bool StartPathLeg();      // 0x00433200

	char pad_0x00[0x2c];
	int legEnd;               // 0x2c, first segment behind the current leg
	int legStart;             // 0x30
	char pad_0x34[0x128 - 0x34];
	std::deque<SwitchPathSegment> path;   // 0x128
};
// (class from 00434230; the interface name and slot names are inferred)
#pragma code_seg(".text$00433200")
bool cSC4MySimDispatch::StartPathLeg()
{
	cISC4TrafficNetwork *net = DAT_00b43d54;
	bool found = false;
	for (; legStart < legEnd; legStart++)
	{
		if (net->FindNetworkTile(path[legStart].cellX, path[legStart].cellZ, 0x1fcf, 0))
		{
			found = true;
			break;
		}
	}
	return found;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
