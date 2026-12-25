// cSC4ConstructionOccupant: puts construction props at random places of the free areas (names inferred).
#include <list>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct tConstructionProp
{
	uint32_t id;
	float width;
	float depth;
};
struct cS3DVector3
{
	float x, y, z;
};
struct cS3DBox3
{
	cS3DVector3 min, max;
};
class cISC4PropOccupant;
class cRZRandom
{
public:
	int RandomInt32Uniform(int low, int high);   // 0x009136CA
};
extern std::vector<tConstructionProp> gProps;    // 0x00B22FA0
extern int gPropCount;                           // 0x00B22F5C
extern cRZRandom gRandom;                        // 0x00B22FB0

extern const short gPrimes[];                    // 0x00AA1EA8
void __cdecl ShuffleRange(int *begin, int *end); // 0x006DB010
int __cdecl rand();

// (the game's vector takes the resize value by reference and keeps the function out of line)
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type n, const T &fill)
	{
		if (n < size())
			erase(begin() + n, end());
		else
			insert(end(), n - size(), fill);
	}
	void resize(size_type n) { resize(n, T()); }
};

// Hands out the numbers 0 .. count - 1 in random order, from a shuffled list or by steps of a prime.
class cRandomSequence
{
public:
	cRandomSequence(int n) : state(1), index(0), value(0), step(1)
	{
		usePrime = false;
		count = n;
		needsFill = true;
		Reset(true);
	}
	void Reset(bool shuffle);                    // 0x005CF610
	bool Next(int &result)
	{
		if (state == 2) return false;
		if (!usePrime)
		{
			if (index < (int)order.size()) { result = order[index++]; return true; }
		}
		else if (index < count)
		{
			value += step; value %= count;
			index++;
			result = value;
			return true;
		}
		state = 2;
		return false;
	}

	char state;                                  // +0x00 (2: at the end)
	bool usePrime;                               // +0x01
	bool needsFill;                              // +0x02
	cGameVector<int> order;                            // +0x04
	int count;                                   // +0x10
	int index;                                   // +0x14
	int value;                                   // +0x18
	int step;                                    // +0x1C
};

#pragma code_seg(".text$005CF610")
void cRandomSequence::Reset(bool shuffle)
{
	state = 1;
	index = 0;
	if (count == 0) { step = 0; value = 0; needsFill = true; state = 2; return; }
	if (!usePrime)
	{
		if (order.size() != count) { order.resize(count); needsFill = true; }
		if (needsFill)
			for (int i = 0; i < count; i++) order[i] = i;
		if (shuffle) ShuffleRange(&*order.begin(), &*order.end());
		return;
	}
	unsigned int prime;
	if (count < 0x1d) prime = 0;
	else if (count < 0x47) prime = 10;
	else if (count < 0x71) prime = 0x14;
	else if (count < 0x359) prime = 0x1e;
	else if (count < 0xcbb) prime = 0x28;
	else if (count < 0x2fc3) prime = 0x32;
	else { if (count >= 0x1fd8c) count = 0x1fd8c; prime = 0x3c; }
	while (gPrimes[prime] < count / 4) prime++;
	while (count % gPrimes[prime] == 0 && prime < 0x46) prime++;
	step = gPrimes[prime];
	if (shuffle) value = rand() % count;
}
#pragma code_seg()
class cSC4ConstructionOccupant
{
public:
	void PlaceProps(cS3DBox3 *areas);
	bool PlaceProp(cS3DBox3 *area, int type, cISC4PropOccupant **prop, bool visible);   // 0x005CCF20

private:
	uint8_t pad_0x000[0x128];
	std::list<cISC4PropOccupant *> *mProps;      // +0x128
};

#pragma code_seg(".text$005CF790")
void cSC4ConstructionOccupant::PlaceProps(cS3DBox3 *areas)
{
	if (gProps.size() != 0)
	{
		int remaining = gRandom.RandomInt32Uniform(1, 4);
		bool placed = true;
		bool used[8];
		cISC4PropOccupant *prop;
		while (remaining != 0 && placed)
		{
			placed = false;
			cRandomSequence areaOrder(8);
			int area;
			while (areaOrder.Next(area) && !placed)
			{
				cS3DBox3 *box = &areas[area];
				float width = box->max.x - box->min.x;
				float depth = box->max.z - box->min.z;
				if (width > 0.0f && depth > 0.0f)
				{
					cRandomSequence propOrder(gPropCount);
					int type;
					while (propOrder.Next(type) && !placed)
					{
						if (width > gProps[type].width && depth > gProps[type].depth)
						{
							used[area] = true;
							placed = true;
							--remaining;
							if (PlaceProp(box, type, &prop, true))
								mProps->push_back(prop);
						}
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ConstructionOccupant/GM827_005CF610_M.cpp
// merge-vas: 005CF790
