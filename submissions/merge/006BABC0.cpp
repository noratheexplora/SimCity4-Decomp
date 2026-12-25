#include <vector>
#include <algorithm>
// Class and member names are inferred.
struct cGrowthShare
{
	char pad_0x00[0xc];
	bool active;                  // 0x0c
	char pad_0x0d[7];
	int capacity;                 // 0x14
	int used;                     // 0x18
	char pad_0x1c[4];
};
class cSC4GrowthDeveloper
{
public:
	void GetTotals(int *available, int *used, int *capacity);
	void DistributeUsed();

	char pad_0x00[0x10];
	int shareCount;                     // 0x10
	char pad_0x14[8];
	std::vector<cGrowthShare> shares;   // 0x1c
};

#pragma code_seg(".text$006BA7B0")
void cSC4GrowthDeveloper::GetTotals(int *available, int *used, int *capacity)
{
	*used = 0;
	*capacity = 0;
	*available = 0;
	for (std::vector<cGrowthShare>::iterator it = shares.begin(); it != shares.end(); ++it)
	{
		*available += it->capacity - it->used;
		*capacity += it->capacity;
		*used += it->used;
	}
}

#pragma code_seg(".text$006BABC0")
void cSC4GrowthDeveloper::DistributeUsed()
{
	int used, capacity, available;
	GetTotals(&available, &used, &capacity);
	if (used > 0)
	{
		int activeCount = 0;
		for (int i = 0; i < shareCount; i++)
		{
			if (shares[i].active)
				activeCount++;
		}
		if (activeCount > 0)
		{
			int share = capacity / activeCount;
			for (std::vector<cGrowthShare>::iterator it = shares.begin(); it != shares.end(); ++it)
			{
				if (it->active)
				{
					int amount = std::min(used, share);
					used -= amount;
					it->used = amount;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4GrowthDeveloper/M27_006B7180.cpp
// merge-vas: 006BABC0
