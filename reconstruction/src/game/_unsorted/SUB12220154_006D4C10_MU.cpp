//@@block 006D4C10
#include <vector>
#include <list>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cISCPropertyHolder_006D4C10;
struct cISC4RegionalCity_006D4C10 {
	virtual void vfn_0x00_006D4C10(); virtual void vfn_0x04_006D4C10(); virtual void vfn_0x08_006D4C10();
	virtual cISCPropertyHolder_006D4C10 *AsPropertyHolder();     // +0x0c
};
struct cSC4NeighborConnection_006D4C10;
struct cISC4NeighborsSimulator_006D4C10 {
	virtual void vfn_0x00_006D4C10(); virtual void vfn_0x04_006D4C10(); virtual void vfn_0x08_006D4C10(); virtual void vfn_0x0c_006D4C10(); virtual void vfn_0x10_006D4C10(); virtual void vfn_0x14_006D4C10();
	virtual void vfn_0x18_006D4C10(); virtual void vfn_0x1c_006D4C10(); virtual void vfn_0x20_006D4C10(); virtual void vfn_0x24_006D4C10(); virtual void vfn_0x28_006D4C10(); virtual void vfn_0x2c_006D4C10();
	virtual void vfn_0x30_006D4C10();
	virtual cISC4RegionalCity_006D4C10 *GetCityForConnection(cSC4NeighborConnection_006D4C10 *connection); // +0x34
};
extern cISC4NeighborsSimulator_006D4C10 *gNeighborsSimulator_006D4C10;               // 0xB43D8C
bool GetUint32ArrayProperty_006D4C10(cISCPropertyHolder_006D4C10 *properties, uint32_t id, std::vector<unsigned long> &values);   // 0x5FF510

struct tPathStep_006D4C10 { uint8_t value; };
struct tPath_006D4C10 : std::vector<tPathStep_006D4C10> {
	tPath_006D4C10() {}
	// codegen-only: visible body of 0x459E80 (the vector copy constructor), so that a local trip does not escape
	__declspec(noinline) tPath_006D4C10(const tPath_006D4C10 &other) : std::vector<tPathStep_006D4C10>(other) {}
};
struct tTrip_006D4C10 {
	tPath_006D4C10 outwardPath;
	tPath_006D4C10 returnPath;                  // +0x0c
	uint32_t travellers;                                // +0x18
	uint8_t wealth, purpose;                            // +0x1c
	uint8_t b0x1e, travelType;                          // +0x1e
	uint16_t w0x20, w0x22;
	float f0x24;
	int i0x28;
};
typedef std::list<tTrip_006D4C10> tTripList_006D4C10;
enum { kWealthCount = 3, kPurposeCount = 9, kNeighborTravelType = 5 };

struct cSC4TrafficSource_006D4C10 {
	virtual void vfn_0x00_006D4C10(); virtual void vfn_0x04_006D4C10(); virtual void vfn_0x08_006D4C10(); virtual void vfn_0x0c_006D4C10();
	virtual void UpdateTrips();                         // +0x10
	char pad_0x04[0x20 - 0x04];
	tTripList_006D4C10 trips;                                    // +0x20
	bool needsUpdate;                                   // +0x24
};
#pragma code_seg(".text$006D4C10")
void cSC4TrafficSource_006D4C10::UpdateTrips()
{
	if (needsUpdate)
	{
		uint32_t totals[kWealthCount * kPurposeCount];
		needsUpdate = false;
		cISC4RegionalCity_006D4C10 *city = gNeighborsSimulator_006D4C10->GetCityForConnection(
			// TODO(layout): this is the traffic source subobject at +0x1c of the connection
			reinterpret_cast<cSC4NeighborConnection_006D4C10 *>(reinterpret_cast<char *>(this) - 0x1c));
		if (city)
		{
			for (int t = 0; t < kWealthCount * kPurposeCount; ++t)
				totals[t] = 0;
			tTripList_006D4C10::iterator last = trips.end();
			for (tTripList_006D4C10::iterator it = trips.begin(); it != last; ++it)
				if ((*it).wealth <= kWealthCount - 1)
					totals[(*it).wealth * kPurposeCount + (*it).purpose] = totals[(*it).wealth * kPurposeCount + (*it).purpose] + (*it).travellers;
			for (int wealth = 0; wealth < kWealthCount; ++wealth)
			{
				std::vector<unsigned long> wanted;
				GetUint32ArrayProperty_006D4C10(city->AsPropertyHolder(), wealth + 0xaa9ea81d, wanted);
				wanted.resize(kPurposeCount);
				for (int purpose = 0; purpose < kPurposeCount; ++purpose)
				{
					if (totals[wealth * kPurposeCount + purpose] < wanted[purpose])
					{
						uint16_t missing = (uint16_t)wanted[purpose] - (uint16_t)totals[wealth * kPurposeCount + purpose];
						for (tTripList_006D4C10::iterator it = trips.begin(); it != last && missing > 0; ++it)
						{
							if ((*it).wealth == wealth && (*it).purpose == purpose && (*it).travelType == kNeighborTravelType)
							{
								(*it).travellers += missing;
								missing = 0;
							}
						}
						if (missing != 0)
						{
							tTrip_006D4C10 trip;
							trip.travellers = missing;
							trip.wealth = (uint8_t)wealth;
							trip.b0x1e = 4;
							trip.f0x24 = 0;
							trip.travelType = 0;
							trip.purpose = (uint8_t)purpose;
							trips.push_back(trip);
						}
					}
					else if (totals[wealth * kPurposeCount + purpose] > wanted[purpose])
					{
						uint32_t excess = totals[wealth * kPurposeCount + purpose] - wanted[purpose];
						for (tTripList_006D4C10::iterator it = trips.begin(); it != last && excess > 0; )
						{
							if ((*it).wealth == wealth && (*it).purpose == purpose && (*it).travelType == kNeighborTravelType)
							{
								uint32_t travellers = (*it).travellers;
								if (travellers > excess)
								{
									(*it).travellers = travellers - excess;
									excess = 0;
								}
								else
								{
									excess -= travellers;
									it = trips.erase(it);
									continue;
								}
							}
							++it;
						}
						for (tTripList_006D4C10::iterator it = trips.begin(); it != last && excess > 0; )
						{
							// a trip of another kind is not skipped: the loop then stays on it, as in the original
							if ((*it).wealth == wealth && (*it).purpose == purpose)
							{
								uint32_t travellers = (*it).travellers;
								if (travellers > excess)
								{
									(*it).travellers = travellers - excess;
									++it;
									excess = 0;
								}
								else
								{
									excess -= travellers;
									it = trips.erase(it);
								}
							}
						}
					}
				}
			}
		}
		else
			trips.clear();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
