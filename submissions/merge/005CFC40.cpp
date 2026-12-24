#include <vector>
#include <list>
#include <algorithm>
#include <stdlib.h>
extern short DAT_00aa1ea8[];   // table of primes
class cRZRandom
{
public:
	int RandomSint32RangeUniform(int low, int high);
};
extern cRZRandom gRandom;          // 0xb22fb0
extern int gRoofPropCount;         // 0xb22f58
struct cRoofProp { int id; float width, depth; };
extern cRoofProp *gRoofProps;      // 0xb22fa0
class cIndexList : public std::vector<int>
{
public:
	// The game's STL takes the fill value by reference; this build's STLport takes it by value.
	// codegen-only: 0x6BDF10 with its body visible but called, as in the original.
	__declspec(noinline) void resize(size_t newSize, const int &value)
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};
// Visits 0..count-1 in random order, from a shuffled list or with a stride.
class cRandomIndexIterator
{
public:
	cRandomIndexIterator(int n) : state(1), index(0), current(0), step(1)
	{
		useStep = false;
		count = n;
		dirty = true;
		Reset(true);
	}
	void Reset(bool shuffle);   // 0x5CF610
	bool GetNext(int &value)
	{
		if (state == 2)
			return false;
		if (!useStep)
		{
			if (index >= static_cast<int>(order.size()))
			{
				state = 2;
				return false;
			}
			value = order[index++];
		}
		else
		{
			if (index >= count)
			{
				state = 2;
				return false;
			}
			current += step;
			current %= count;
			value = current;
			index++;
		}
		return true;
	}

	char state;   // 1 running, 2 finished
	bool useStep;
	bool dirty;
	cIndexList order;
	int count;
	int index;
	int current;
	int step;
};
struct cS3DVector3 { float x, y, z; };
struct cS3DBox { cS3DVector3 low, high; };
class cSC4ConstructionOccupant
{
public:
	void AddRoofProps(const cS3DBox &box);
	bool CreateAndPlaceProp(const cS3DBox &box, int propIndex, int *propId, int flags);   // 0x5CCF20

	char pad_0x00[0x12c];
	std::list<int> *roofProps;   // +0x12c
};
#pragma code_seg(".text$005CF610")
void cRandomIndexIterator::Reset(bool shuffle)
{
	state = 1;
	index = 0;
	if (count == 0)
	{
		step = 0;
		current = 0;
		dirty = true;
		state = 2;
		return;
	}
	if (!useStep)
	{
		if (order.size() != count)
		{
			order.resize(count, 0);
			dirty = true;
		}
		if (dirty)
		{
			for (int i = 0; i < count; i++)
				order[i] = i;
		}
		if (shuffle)
			std::random_shuffle(order.begin(), order.end());
		return;
	}
	unsigned int prime;
	if (count < 0x1d)
		prime = 0;
	else if (count < 0x47)
		prime = 10;
	else if (count < 0x71)
		prime = 20;
	else if (count < 0x359)
		prime = 30;
	else if (count < 0xcbb)
		prime = 40;
	else if (count < 0x2fc3)
		prime = 50;
	else
	{
		if (count >= 0x1fd8c)
			count = 0x1fd8c;
		prime = 60;
	}
	while (DAT_00aa1ea8[prime] < count / 4)
		prime++;
	while (count % DAT_00aa1ea8[prime] == 0 && prime < 70)
		prime++;
	step = DAT_00aa1ea8[prime];
	if (shuffle)
		current = rand() % count;
}
#pragma code_seg(".text$005CFC40")
// Puts up to three random roof props on the box, more on a larger roof.
void cSC4ConstructionOccupant::AddRoofProps(const cS3DBox &box)
{
	int count = gRandom.RandomSint32RangeUniform(0, 1);
	float area = (box.high.z - box.low.z) * (box.high.x - box.low.x);
	if (area > 256.0)
	{
		count++;
		if (area > 1024.0f)
			count++;
	}
	if (count == 0)
		return;
	bool placed;
	do
	{
		placed = false;
		cRandomIndexIterator props(gRoofPropCount);
		float width = box.high.x - box.low.x;
		float depth = box.high.z - box.low.z;
		int prop;
		while (props.GetNext(prop) && !placed)
		{
			if (width > gRoofProps[prop].width && depth > gRoofProps[prop].depth)
			{
				placed = true;
				count--;
				int propId;
				if (CreateAndPlaceProp(box, prop, &propId, 0))
					roofProps->push_back(propId);
			}
		}
	} while (count != 0 && placed);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ConstructionOccupant/GM827_005CF610_M.cpp
// merge-vas: 005CFC40
