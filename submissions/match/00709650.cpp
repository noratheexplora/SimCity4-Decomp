// cSC4TractDeveloper: collects the lot configurations that fit the wealth and purpose of the growth developer, keeps
// those that pass every check, and returns the best check result (27 = suitable, 5 = no configuration at all).
// The class and member names follow the matched 0x00708C00 and 0x00709200; the function names are guesses.
#include <hash_set>
#include <map>
#include <set>
#include <vector>
#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cISC4LotConfiguration
{
public:
	SLOT(0) SLOT(4)
	virtual unsigned int Release();                       // +0x08
};
struct SC4LotConfigurationHash
{
	size_t operator()(cISC4LotConfiguration *configuration) const { return (size_t)configuration >> 2; }
};
typedef std::hash_set<cISC4LotConfiguration *, SC4LotConfigurationHash> tConfigurationTable;

class cISC4GrowthDeveloper
{
public:
	SLOT4(0) SLOT(10) SLOT(14) SLOT(18)
	virtual int GetPurpose();                             // +0x1c
	virtual int GetWealth();                              // +0x20
};

class cISC4LotConfigurationFilter
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual int IsLotConfigurationIncluded(cISC4LotConfiguration *configuration);   // +0x0c
};
class cDeveloperFilter : public cISC4LotConfigurationFilter   // vtable 0x00AB30DC
{
public:
	cDeveloperFilter(cISC4GrowthDeveloper *developer) : wealth(developer->GetWealth()), purpose(developer->GetPurpose()) {}
	SLOT(0) SLOT(4) SLOT(8)
	virtual int IsLotConfigurationIncluded(cISC4LotConfiguration *configuration);   // 0x00704950
	int wealth, purpose;
};

class cISC4LotConfigurationManager
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual int GetLotConfigurationsByFilter(tConfigurationTable &configurations, cISC4LotConfigurationFilter *filter);   // +0x24
	SLOT(28) SLOT(2c) SLOT4(3) SLOT(40) SLOT(44)
	virtual void RegisterLotConfigurationFilter(cISC4LotConfigurationFilter *filter);   // +0x48
};

// ordered by wealth, then by purpose, as in 0x007074D0
struct tFilterKey
{
	int wealth, purpose;
	bool operator<(const tFilterKey &other) const
	{
		return wealth < other.wealth || (!(other.wealth < wealth) && purpose < other.purpose);
	}
};
struct cDeveloperStatistics
{
	char pad_0x00[0x18];
	std::vector<int> configurationResults;                // +0x18
};

class cSC4TractDeveloper
{
public:
	int FindConfigurations();
	int CheckConfiguration(cISC4LotConfiguration *configuration);   // 0x00704C00
private:
	char pad_0x00[0x24];
	cISC4LotConfigurationManager *configurationManager;   // +0x24
	char pad_0x28[0x80 - 0x28];
	cISC4GrowthDeveloper *growthDeveloper;                // +0x80
	char pad_0x84[0xd8 - 0x84];
	std::set<cISC4LotConfiguration *> configurations;     // +0xd8
	char pad_0xe4[0x130 - 0xe4];
	std::map<tFilterKey, cDeveloperFilter *> filters;     // +0x130
	char pad_0x13c[0x170 - 0x13c];
	cDeveloperStatistics *statistics;                     // +0x170
};

#pragma code_seg(".text$00709650")
int cSC4TractDeveloper::FindConfigurations()
{
	tConfigurationTable found(100);
	tFilterKey key;
	key.wealth = growthDeveloper->GetWealth();
	key.purpose = growthDeveloper->GetPurpose();
	cDeveloperFilter *&filter = filters[key];
	if (!filter)
	{
		filter = new cDeveloperFilter(growthDeveloper);
		configurationManager->RegisterLotConfigurationFilter(filter);
	}
	if (!configurationManager->GetLotConfigurationsByFilter(found, filter))
		return 5;
	int best = 0;
	// declared first and assigned in the loop line: the original copies the result of begin() into the iterator
	tConfigurationTable::iterator it;
	for (it = found.begin(); it != found.end(); ++it)
	{
		cISC4LotConfiguration *configuration = *it;
		int result = CheckConfiguration(configuration);
		++statistics->configurationResults[result];
		if (result > best)
			best = result;
		if (result == 27)
			configurations.insert(configuration);
		configuration->Release();
	}
	return best;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
