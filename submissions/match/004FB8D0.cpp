// cSC4AircraftManager: an occupant was removed from the city. Its aircraft goes with it, and so does its landing pad.
// Counterpart of HandleOccupantInserted (0x004FBFE0), which shares the types below.
#include <algorithm>
#include <list>
#include <map>
#include <math.h>
typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned char uint8_t;

extern float DAT_00b21af8;         // coordinate of a point that was not set yet
extern const float DAT_00a944a0;   // largest difference between equal coordinates

class cS3DVector3
{
public:
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	float x, y, z;
};

class cISCPropertyHolder;
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t property, uint8_t &value);   // 0x005FD3C0

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();     // +0x18
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 &position);    // +0x20
};
class cSC4Aircraft : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(int32_t value);
};

struct cLandingPad
{
	cLandingPad() : position(DAT_00b21af8, DAT_00b21af8, DAT_00b21af8) {}
	cS3DVector3 position;
	uint8_t kind;
};
// Expanded in the search 0x004FB2B0
inline bool operator==(const cLandingPad &a, const cLandingPad &b)
{
	return a.kind == b.kind && fabsf(a.position.x - b.position.x) < DAT_00a944a0
		&& fabsf(a.position.y - b.position.y) < DAT_00a944a0 && fabsf(a.position.z - b.position.z) < DAT_00a944a0;
}

class cSC4AircraftManager
{
public:
	virtual void vfn_0x00();
	void HandleOccupantRemoved(cISC4Occupant *occupant);

	char pad_0x04[0xa84];
	std::map<cISC4Occupant *, cSC4Aircraft *> mAircraft;   // +0xa88
	std::list<cLandingPad> mLandingPads;                   // +0xa94
};

#pragma code_seg(".text$004FB8D0")
void cSC4AircraftManager::HandleOccupantRemoved(cISC4Occupant *occupant)
{
	std::map<cISC4Occupant *, cSC4Aircraft *>::iterator entry = mAircraft.find(occupant);
	if (entry != mAircraft.end())
	{
		cSC4Aircraft *aircraft = entry->second;
		aircraft->vfn_0x34(0);
		mAircraft.erase(entry);
		aircraft->Release();
		occupant->Release();
	}
	uint8_t landingPad = 0;
	GetPropertyValue(occupant->AsPropertyHolder(), 0x8bfb1072, landingPad);
	if (landingPad > 0)
	{
		cLandingPad pad;
		occupant->GetPosition(pad.position);
		pad.kind = landingPad;
		std::list<cLandingPad>::iterator found = std::find(mLandingPads.begin(), mLandingPads.end(), pad);
		if (found != mLandingPads.end())
			mLandingPads.erase(found);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
