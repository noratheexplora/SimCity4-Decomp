#include <map>
#include <list>
#include <vector>

#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct tCell { int x, z; };
struct tDevelopmentSite
{
	tCell cell;
	int field_0x08;
};
typedef std::vector<tDevelopmentSite> tDevelopmentSiteList;
class cISC4Demand
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2)
	virtual float QueryActiveDemandValue();                             // +0x30
};
class cISC4Developer
{
public:
	SLOT4(0) SLOT(10) SLOT(14) SLOT(18)
	virtual int GetDeveloperType();                        // +0x1c
	SLOT4(2)
	virtual tDevelopmentSiteList *GetSites();              // +0x30
	SLOT(34) SLOT(38) SLOT(3c) SLOT(40) SLOT(44)
	virtual cISC4Demand *GetDemand();                      // +0x48
};
class cIGZDate
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT(60) SLOT(64)
	virtual unsigned int DayNumber();                     // +0x68
};
class cISC4Simulator
{
public:
	SLOT4(0) SLOT(10) SLOT(14) SLOT(18)
	virtual cIGZDate *GetSimDate();                        // +0x1c
};
class cRZRandom
{
public:
	unsigned int RandomUint32Uniform(unsigned int limit);  // 0x9136B1
};
extern cISC4Simulator *DAT_00b43d5c;
extern cRZRandom DAT_00b485f0;

struct tScheduledDevelopment
{
	unsigned int day;
	tCell cell;
	cISC4Developer *developer;
	bool done;
};
// Member and method names are inferred from their use here.
class cSC4BuildingDevelopmentSimulator
{
public:
	void ScheduleDevelopment();

private:
	typedef std::map<unsigned long, cISC4Developer *> tDeveloperMap;
	char pad_0x00[0x5c];
	tDeveloperMap mDevelopers;                             // +0x5c
	char pad_0x68[0x80 - 0x68];
	std::list<tScheduledDevelopment> mSchedule;            // +0x80
	char pad_0x84[0xcc - 0x84];
	int mDemandBias;                                  // +0xcc
};

#pragma code_seg(".text$00699890")
// Draws the sites of all developers with enough surplus in random order, weighted by that surplus, and queues them.
void cSC4BuildingDevelopmentSimulator::ScheduleDevelopment()
{
	mSchedule.clear();
	std::map<cISC4Developer *, const tDevelopmentSite *> nextSites;
	int count = 0;
	int total = 0;
	tDeveloperMap::iterator it;
	for (it = mDevelopers.begin(); it != mDevelopers.end(); ++it)
	{
		cISC4Developer *developer = it->second;
		if (developer->GetDeveloperType() != 5)
		{
			int demand = (int)developer->GetDemand()->QueryActiveDemandValue();
			if (demand < -20)
				total += mDemandBias - demand;
			nextSites[developer] = developer->GetSites()->begin();
		}
	}
	unsigned int today = DAT_00b43d5c->GetSimDate()->DayNumber();
	bool more;
	do
	{
		int pick = DAT_00b485f0.RandomUint32Uniform(total);
		for (it = mDevelopers.begin(); it != mDevelopers.end(); ++it)
		{
			cISC4Developer *developer = it->second;
			if (developer->GetDeveloperType() != 5)
			{
				int demand = (int)developer->GetDemand()->QueryActiveDemandValue();
				if (demand < -20)
				{
					if (pick < mDemandBias - demand)
					{
						tDevelopmentSiteList *sites = developer->GetSites();
						const tDevelopmentSite *&site = nextSites[developer];
						if (site != sites->end())
						{
							tScheduledDevelopment entry;
							entry.cell = site->cell;
							entry.day = count++;
							entry.developer = developer;
							entry.done = false;
							mSchedule.push_back(entry);
							++site;
						}
						break;
					}
					pick -= mDemandBias - demand;
				}
			}
		}
		more = false;
		for (it = mDevelopers.begin(); it != mDevelopers.end(); ++it)
		{
			cISC4Developer *developer = it->second;
			if (developer->GetDeveloperType() != 5)
			{
				int demand = (int)developer->GetDemand()->QueryActiveDemandValue();
				if (demand < -20 && nextSites[developer] != developer->GetSites()->end())
				{
					more = true;
					break;
				}
			}
		}
	}
	while (more);
	if (count > 0)
	{
		for (std::list<tScheduledDevelopment>::iterator entry = mSchedule.begin(); entry != mSchedule.end(); ++entry)
			entry->day += (float)today;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
