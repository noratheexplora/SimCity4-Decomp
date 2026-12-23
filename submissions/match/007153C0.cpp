#include <map>
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cISCPropertyHolder { public: SLOT(00) virtual unsigned int AddRef(); };
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned long id, float &value);           // 0x5FD4F0
bool GetPropertyValue(cISCPropertyHolder *holder, unsigned long id, unsigned long &value);   // 0x5FD450
void SetPropertyValue(cISCPropertyHolder *holder, unsigned long id, unsigned long value);    // 0x5FE330
void *AllocateObject(unsigned int size);                                                     // 0x5E55E0
class cSCPropertyHolder : public cISCPropertyHolder
{
public:
	cSCPropertyHolder();                                // 0x5FF100
	static void *operator new(unsigned int size) { return AllocateObject(size); }
	char pad_0x04[0x10];
};
class cISC4Occupant { public: SLOT(00) SLOT(04) SLOT(08) virtual cISCPropertyHolder *AsPropertyHolder(); };
class cISC4RegionalCity
{
public:
	SLOT4(0) SLOT(10)
	virtual void GetPosition(unsigned long &x, unsigned long &z);   // +0x14
	SLOT(18) SLOT(1c) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT(a0) SLOT(a4) SLOT(a8)
	virtual bool GetEstablished();                      // +0xac
};
class cISC4NeighborConnection
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual cISC4RegionalCity *GetNeighborCity();       // +0x24
};
class cISC4NetworkManager
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual cISC4NeighborConnection *GetNeighborConnection(int network, int x, int z);   // +0x2c
	SLOT(30)
	virtual cISC4Occupant *GetConnectionOccupant(cISC4NeighborConnection *connection);   // +0x34
};
extern cISC4NetworkManager *gNetworkManager;            // 0xB43D8C

struct cTrafficNeighborConnection
{
	unsigned short networkFlags;
	unsigned short cityIndex;                           // 0 when there is no established neighbour city
	float commuteCost;
};
typedef std::map<unsigned short, cISCPropertyHolder *> tPropertyHolderMap;
class cSC4TrafficSimulator
{
public:
	cTrafficNeighborConnection *GetTrafficNeighborConnection(int x, int z);   // 0x70F970
	void AddNeighborConnection(int network, int x, int z);
	char pad_0x00[0xb8];
	tPropertyHolderMap neighborCities;                  // +0xb8
	char pad_0xc4[0xc54 - 0xb8 - sizeof(tPropertyHolderMap)];
	float defaultCommuteCost;                           // +0xc54
};
#pragma code_seg(".text$007153C0")
void cSC4TrafficSimulator::AddNeighborConnection(int network, int x, int z)
{
	cISC4NeighborConnection *connection = gNetworkManager->GetNeighborConnection(network, x, z);
	if (connection)
	{
		cTrafficNeighborConnection *trafficConnection = GetTrafficNeighborConnection(x, z);
		if (trafficConnection)
		{
			trafficConnection->networkFlags |= 1 << network;
			float cost = defaultCommuteCost;
			cISC4Occupant *occupant = gNetworkManager->GetConnectionOccupant(connection);
			if (occupant)
				GetPropertyValue(occupant->AsPropertyHolder(), 0xca947077, cost);
			if (trafficConnection->commuteCost < cost)
				trafficConnection->commuteCost = cost;
			cISC4RegionalCity *city = connection->GetNeighborCity();
			if (city && city->GetEstablished())
			{
				unsigned long cityX, cityZ;
				city->GetPosition(cityX, cityZ);
				tPropertyHolderMap &cities = neighborCities;
				for (tPropertyHolderMap::iterator it = cities.begin(), end = cities.end(); it != end; ++it)
				{
					cISCPropertyHolder *holder = it->second;
					unsigned long holderX, holderZ;
					if (GetPropertyValue(holder, 0x4a23576b, holderX) && GetPropertyValue(holder, 0x4a23576c, holderZ)
						&& holderX == cityX && holderZ == cityZ)
					{
						trafficConnection->cityIndex = it->first;
						return;
					}
				}
				cISCPropertyHolder *holder = new cSCPropertyHolder;
				holder->AddRef();
				SetPropertyValue(holder, 0x4a23576b, cityX);
				SetPropertyValue(holder, 0x4a23576c, cityZ);
				unsigned short index = 1;
				while (cities.find(index) != cities.end())
					++index;
				trafficConnection->cityIndex = index;
				cities[index] = holder;
			}
			else
				trafficConnection->cityIndex = 0;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
