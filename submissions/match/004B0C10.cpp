#include <list>
#include <vector>
#include <hash_map>
typedef unsigned int uint32_t;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};
struct cISC4Occupant
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();                             // +0x1c
	virtual void GetPosition(cS3DVector3 *position);        // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);           // +0x58
};
struct cISC4NetworkOccupant
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOfType(uint32_t flag);             // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4Occupant *AsOccupant();                    // +0xc0
};
struct cISC4Automaton
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();                   // +0x14
};
struct cISC4OccupantFilter
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0c
};
struct cIGZMessage2Standard
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetType();                             // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual uint32_t GetData1();                            // +0x24
	virtual void *GetVoid1();                               // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetData2();                            // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual uint32_t GetData3();                            // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cISC4NetworkOccupant *GetIGZUnknown();               // +0x80
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4City *DAT_00b43cec;
struct cSC4ViewCamera { char pad_0x00[0xc]; int zoom; char pad_0x10[0x3c - 0x10]; cS3DVector3 position; };   // zoom +0x0c, position +0x3c
extern cSC4ViewCamera *DAT_00b43dd8;
extern float DAT_00a8fe8c[];        // squared distance that triggers a refresh, per zoom level
extern float DAT_00b217f0;
float LengthOfLineSquared(const cS3DVector3 *a, const cS3DVector3 *b);   // 0x5D6F90

struct tEdgeState { uint32_t id; bool enabled; bool dirty; float x, y, z; };
struct tOccupantTraffic
{
	tEdgeState edges[4];
	bool active;                                // +0x50
	std::vector<uint32_t> counts;               // +0x54
	std::list<cISC4Automaton *> vehicles;       // +0x60
	bool pending;                               // +0x64
};
typedef std::hash_map<uint32_t, tOccupantTraffic> tTrafficMap;

struct cISC4TrafficNetworkMap
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual uint32_t GetNetworkKey(int cellX, int cellZ);         // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void HandleViewChanged();                                       // +0xb8
	virtual void HandleInsertNetworkOccupant(cISC4NetworkOccupant *occupant);              // +0xbc
	virtual void InsertIntersection(cISC4NetworkOccupant *occupant, int flag);      // +0xc0
	virtual void RemoveOccupant(cISC4NetworkOccupant *occupant);              // +0xc4
	virtual void Rebuild();                                       // +0xc8
	virtual void UpdateRegion(uint32_t first, uint32_t second);   // +0xcc
	int field_0x04;
};
struct cIGZMessageTarget2
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Standard *message);
};
class cSC4TrafficNetworkMap : public cISC4TrafficNetworkMap, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
	void UpdateEntry(uint32_t key, tOccupantTraffic &traffic, bool enabled);   // 0x4AE850

	char pad_0x0c[0x28 - 0x0c];
	tTrafficMap traffic;                        // +0x28
	char pad_0x3c[0x5c - 0x3c];
	bool field_0x5c;
	char pad_0x5d[0x70 - 0x5d];
	cS3DVector3 lastViewPosition;               // +0x70
	char pad_0x7c[0xa4c - 0x7c];
	cISC4OccupantFilter *networkFilter;         // +0xa4c
	cISC4OccupantFilter *occupantFilter;        // +0xa50
	bool refreshSuspended;                      // +0xa54
};
#pragma code_seg(".text$004B0C10")
bool cSC4TrafficNetworkMap::DoMessage(cIGZMessage2Standard *message)
{
	uint32_t type = message->GetType();
	switch (type)
	{
	case 0x69247dc7:
		field_0x5c = true;
		break;
	case 0x26d31ec1:
		Rebuild();
		break;
	case 0x86ad10ee:
	{
		uint32_t first = message->GetData2();
		uint32_t second = message->GetData3();
		UpdateRegion(first, second);
		break;
	}
	case 0x89d3e9f3:
	{
		cISC4NetworkOccupant *occupant = message->GetIGZUnknown();
		bool inserted = message->GetData1() != 0;
		if (occupant && inserted)
		{
			if (networkFilter->IsOccupantIncluded(occupant->AsOccupant()))
				InsertIntersection(occupant, 1);
		}
		break;
	}
	case 0x99ef1142:
	case 0x99ef1143:
	{
		cISC4Occupant *occupant = (cISC4Occupant *)message->GetVoid1();
		if (networkFilter->IsOccupantIncluded(occupant))
		{
			cISC4NetworkOccupant *network = 0;
			if (occupant->QueryInterface(0xa821ef94, (void **)&network))
			{
				if (type == 0x99ef1142)
				{
					cISC4Occupant *intersection = 0;
					if (network->IsOfType(7))
						InsertIntersection(network, 1);
					else if (network->QueryInterface(0x8a4bd52b, (void **)&intersection))
					{
						intersection->Release();
						InsertIntersection(network, 1);
					}
					else
						HandleInsertNetworkOccupant(network);
				}
				else if (type == 0x99ef1143)
					RemoveOccupant(network);
				network->Release();
			}
		}
		else if (type == 0x99ef1142)
		{
			if (occupantFilter->IsOccupantIncluded(occupant))
			{
				cS3DVector3 position(DAT_00b217f0, DAT_00b217f0, DAT_00b217f0);
				occupant->GetPosition(&position);
				int cellX, cellZ;
				DAT_00b43cec->PositionToCell(position.x, position.z, &cellX, &cellZ);
				uint32_t key = GetNetworkKey(cellX, cellZ);
				if (key)
				{
					tTrafficMap::iterator entry = traffic.find(key);
					if (entry != traffic.end())
						UpdateEntry(key, (*entry).second, true);
				}
			}
		}
		else if (type == 0x99ef1143)
		{
			if (occupant->GetType() == 0xc7cc75f1 && occupant->IsOccupantGroup(0x4005))
			{
				tTrafficMap::iterator entry;
				for (entry = traffic.begin(); entry != traffic.end(); ++entry)
				{
					tOccupantTraffic &info = (*entry).second;
					std::list<cISC4Automaton *>::iterator it = info.vehicles.begin();
					std::list<cISC4Automaton *>::iterator last = info.vehicles.end();
					while (it != last)
					{
						cISC4Automaton *automaton = *it;
						if (automaton->AsOccupant() == occupant)
						{
							automaton->Release();
							it = info.vehicles.erase(it);
							if (info.vehicles.empty())
								info.pending = true;
						}
						else
							++it;
					}
				}
			}
		}
		break;
	}
	case 0xa6b79612:
		if (!refreshSuspended)
		{
			cSC4ViewCamera *camera = DAT_00b43dd8;
			if (LengthOfLineSquared(&lastViewPosition, &camera->position) > DAT_00a8fe8c[camera->zoom])
			{
				lastViewPosition = camera->position;
				HandleViewChanged();
			}
		}
		break;
	case 0xa6b79602:
		HandleViewChanged();
		break;
	case 0xcad61e00:
		refreshSuspended = true;
		break;
	case 0xead61e16:
		refreshSuspended = false;
		HandleViewChanged();
		break;
	}
	return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
