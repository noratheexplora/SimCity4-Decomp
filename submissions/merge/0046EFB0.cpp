#include "gzcom.h"
#include <map>
#include "cRZAutoRefCount.h"

class cISC4Occupant : public cIGZUnknown {};
class cISC4AnimatedModel;
class cS3DModelProcessor;

struct cDispatchMarker
{
	enum { kRemovePending = 0x10 };
	bool IsHeld() const { return (flags >> 3) & 1; }

	uint32_t id;                                          // +0x00
	uint32_t type;                                        // +0x04
	cISC4Occupant *occupant;                              // +0x08
	char pad_0x0c[0xf0];
	uint32_t flags;                                       // +0xfc
	cISC4AnimatedModel *model;                            // +0x100
	float elapsed;                                        // +0x104
	float opacity;                                        // +0x108
	cS3DModelProcessor *modelProcessor;                   // +0x10c
};

class cSC4DispatchVehicleView
{
public:
	bool UntrackOccupant(uint32_t markerID, bool force);
	typedef std::multimap<uint8_t, cDispatchMarker> tMarkerMap;
	tMarkerMap::iterator FindMarker(uint32_t markerID);   // 0x0046BE40
	void RemoveMarker(tMarkerMap::iterator it, cDispatchMarker &marker);   // 0x0046D650
	void RestackMarkers(cISC4Occupant *occupant);         // 0x0046C600
	char pad_0x00[0x48];
	tMarkerMap mMarkers;                                  // +0x48
};
// 0x0046BE40, integrated; visible here (not byte-verified here)
#pragma code_seg(".text$0046BE40")
cSC4DispatchVehicleView::tMarkerMap::iterator cSC4DispatchVehicleView::FindMarker(uint32_t markerID)
{
	tMarkerMap::iterator it = mMarkers.begin();
	for (; it != mMarkers.end(); it++)
	{
		if (it->second.id == markerID)
			break;
	}
	return it;
}
#pragma code_seg()

#pragma code_seg(".text$0046EFB0")
bool cSC4DispatchVehicleView::UntrackOccupant(uint32_t markerID, bool force)
{
	bool result = false;
	if (markerID)
	{
		tMarkerMap::iterator it = FindMarker(markerID);
		if (it != mMarkers.end())
		{
			result = true;
			cDispatchMarker &marker = it->second;
			if (!force && marker.IsHeld())
				marker.flags |= cDispatchMarker::kRemovePending;
			else
			{
				cRZAutoRefCount<cISC4Occupant> occupant(marker.occupant);
				RemoveMarker(it, marker);
				RestackMarkers(occupant);
			}
		}
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4DispatchVehicleView/GM1268_0046BE40_M.cpp
// merge-vas: 0046EFB0
