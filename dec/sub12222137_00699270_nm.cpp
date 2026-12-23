#include <map>
#include <list>
typedef unsigned int uint32_t;

class cISC4DeveloperStats
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual float GetDemand();   // +0x30
};
class cISC4Developer
{
public:
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual long GetDeveloperType();   // +0x18
	virtual uint32_t GetID();   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual cISC4DeveloperStats *GetStats();   // +0x48
};
class cISC4SimDate
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual uint32_t DayNumber();   // +0x68
};
class cISC4Simulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4SimDate *GetSimDate();   // +0x1c
};
extern cISC4Simulator *gSimulator;   // 0x00B43D5C

struct cLotKey
{
	cISC4Developer *developer;
	int x;
	int z;
	char kind;
};
struct cLotHash
{
	uint32_t &operator[](const cLotKey &key);   // 0x00698970
	char data[0x14];
};
struct cQueuedLot
{
	uint32_t day;
	int x;
	int z;
	cISC4Developer *developer;
	char kind;
};
class cLotDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual int DevelopLot(const cLotKey &key, std::list<int> &results, bool &retry);   // +0x14
};

class cSC4BuildingDevelopmentSimulator
{
public:
	void ProcessQueue();
	char pad_0x00[0x68];
	cLotDeveloper *lotDeveloper;        // +0x68
	char pad_0x6c[0x7c - 0x6c];
	std::list<cQueuedLot> queue;        // +0x7c
	char pad_0x80[0x9c - 0x80];
	cLotHash recentLots;                // +0x9c
	std::map<long, long> lastBuildDay;  // +0xb0
};

#pragma code_seg(".text$00699270")
void cSC4BuildingDevelopmentSimulator::ProcessQueue()
{
	uint32_t today = gSimulator->GetSimDate()->DayNumber();
	std::list<cQueuedLot>::iterator it = queue.begin();
	while (it != queue.end())
	{
		if (today >= it->day)
		{
			if ((int)it->developer->GetStats()->GetDemand() <= 5)
			{
				it = queue.erase(it);
			}
			else
			{
				cLotKey key;
				key.developer = it->developer;
				key.x = it->x;
				key.z = it->z;
				key.kind = it->kind;
				std::list<int> results;
				bool retry = false;
				if (lotDeveloper->DevelopLot(key, results, retry) > 0)
				{
					lastBuildDay[it->developer->GetDeveloperType()] = today;
					queue.erase(it);
					return;
				}
				int result = results.back();
				if (result == 20)
					return;
				switch (result)
				{
				case 10:
				case 11:
				case 12:
				case 14:
				case 15:
				case 16:
				case 17:
				case 18:
				case 22:
					if (!retry)
						recentLots[key] = today;
					break;
				}
				it = queue.erase(it);
			}
		}
		else
		{
			++it;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00699270
// cleaner: real std::list/std::map and named simulator classes instead of hand-made node structs and gotos
