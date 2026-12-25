#include <list>
#include <vector>

template <class T> struct SC4Rect { T left, top, right, bottom; };

struct TrafficTrip                                  // list node payload, 0x2c bytes (as in integrated 006C27E0)
{
	std::vector<char> path;
	std::vector<char> transfers;
	unsigned int travellers;                        // +0x18
	unsigned char purpose;                          // +0x1c
	unsigned char wealth;                           // +0x1d
	unsigned char flags;
	unsigned char state;
	short destinationX, destinationZ;
	float cost;
	int field_0x28;
};
typedef std::list<TrafficTrip> TrafficTripList;

class cISC4TrafficSource
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual TrafficTripList *GetTrips();                                    // +0x0c
	virtual void UpdateTrips();                                             // +0x10
	virtual SC4Rect<long> GetRect();                                        // +0x14
};

class cISC4Lot
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void *AsPropertyHolder();                                       // +0x0c
	virtual cISC4TrafficSource *AsTrafficSource();                          // +0x10
};

class cISC4PathFinder
{
public:
	virtual bool QueryInterface(unsigned long iid, void **object);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void SetFlag(int flag);                                         // +0x14
	virtual void ClearFlag(int flag);
	virtual void ClearAllFlags();                                           // +0x1c
	virtual void SetRouteInfo(void *routes);
	virtual void SetTripDestinationFilter(int filter);                      // +0x24
	virtual void SetDestinationFlag(int flag);                              // +0x28
	virtual void ClearDestinationFlag(int flag);
	virtual void ClearAllDestinationFlags();                                // +0x30
	virtual void SetTravelTypeFlag(int flag, bool set);                     // +0x34
	virtual void ClearTravelTypeFlag(int flag);
	virtual void ClearAllTravelTypeFlags();                                 // +0x3c
	virtual void SetStartingCostArray(float *costs);                        // +0x40
	virtual void SetMaxTripLength(float length);                            // +0x44
	virtual void SetTrafficDensity(unsigned long density);
	virtual void SetStartRect(SC4Rect<long> rect);                          // +0x4c
};

class cSC4TrafficSimulator
{
public:
	bool SetupPathFinderForLot(cISC4PathFinder *pathFinder, cISC4Lot *lot);

private:
	char pad_0x000[0xc54];
	float tripScale;                                // 0xc54
	char pad_0xc58[0xc78 - 0xc58];
	float startingCosts[3][9];                      // 0xc78, one row per travel strategy
};

#pragma code_seg(".text$00711610")
bool cSC4TrafficSimulator::SetupPathFinderForLot(cISC4PathFinder *pathFinder, cISC4Lot *lot)
{
	if (!pathFinder || !lot)
		return false;

	cISC4TrafficSource *source = lot->AsTrafficSource();
	TrafficTripList *trips = source->GetTrips();
	if (trips->empty())
	{
		source->UpdateTrips();
		if (trips->empty())
			return false;
	}

	// travellers per wealth level
	std::vector<unsigned int> travellers(3);
	TrafficTripList::iterator end = trips->end();
	for (TrafficTripList::iterator trip = trips->begin(); trip != end; ++trip)
		travellers[trip->wealth] += trip->travellers;

	int wealth = 0;
	for (int i = 1; i < 3; ++i)
		if (travellers[i] > travellers[wealth])
			wealth = i;

	int purpose = trips->front().purpose;
	pathFinder->SetStartRect(source->GetRect());
	pathFinder->ClearAllFlags();
	pathFinder->ClearAllTravelTypeFlags();
	pathFinder->SetStartingCostArray(0);
	pathFinder->SetMaxTripLength(tripScale);
	pathFinder->SetTripDestinationFilter(0);
	pathFinder->ClearAllDestinationFlags();
	pathFinder->SetDestinationFlag(1 << purpose);

	switch (purpose)
	{
	case 0:
	case 1:
	case 2:
		pathFinder->SetTravelTypeFlag(0x1cf, false);
		pathFinder->SetTravelTypeFlag(3, true);
		switch (wealth)
		{
		case 0:
			pathFinder->SetStartingCostArray(startingCosts[1]);
			break;
		case 1:
			pathFinder->SetStartingCostArray(startingCosts[2]);
			break;
		case 2:
			pathFinder->SetStartingCostArray(startingCosts[0]);
			break;
		default:
			return false;
		}
		break;
	case 3:
		pathFinder->SetFlag(1);
		pathFinder->SetTravelTypeFlag(0x30, true);
		break;
	default:
		return false;
	}

	return true;
}
// submitted: noratheexplora; model Claude Opus 5.6
