// cSC4TrafficSimulator: every few seconds picks a random accident site inside the visible part of the city, creates an
// accident there and announces it. Class, member and method names are inferred unless an address is given.
#include <vector>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

struct cFloatRect { float left, top, right, bottom; };
struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
class SC4ViewUtilities
{
public:
	char pad_0x000[0x3ec];
	cFloatRect mViewRect;                                   // +0x3ec
};
extern SC4ViewUtilities *DAT_00b43dd8;

class cISC4Occupant;
class cISC4NetworkOccupant
{
public:
	V16 V16 V16
	virtual cISC4Occupant *AsOccupant();                    // +0xc0
};
struct tNetworkTile
{
	cISC4NetworkOccupant *occupant;
};
class cISC4TrafficNetwork
{
public:
	V4 V4 V4 V1 V1
	virtual tNetworkTile *SafeGetTileInfoAtCell(int x, int z);   // +0x38
};
class cISC4VehicleManager
{
public:
	bool CreateAccident(cISC4Occupant *occupant, int kind, int duration);   // 0x00554400
};
class cISC4City
{
public:
	V16 V16 V4 V4 V1 V1 V1
	virtual cISC4VehicleManager *GetVehicleManager();       // +0xac
};
extern cISC4City *DAT_00b43cec;

class cRZMessage2Standard
{
public:
	static void *operator new(size_t size);                 // 0x009133DA
	cRZMessage2Standard();                                  // 0x009134D6
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	V1 V1
	virtual void SetType(uint32_t type);                    // +0x14
	V4 V1
	virtual void SetData1(uint32_t value);                  // +0x2c
	V4
	virtual void SetData2(uint32_t value);                  // +0x40
private:
	char pad_0x04[0x2c - 4];
};
class cIGZMessageServer2
{
public:
	V4
	virtual bool MessagePost(cRZMessage2Standard *message, bool pushFront);   // +0x10
};
extern cIGZMessageServer2 *DAT_00b43ccc;

class cRZTimer { public: uint32_t GetElapsedTime(); };      // 0x00890198
class cRZRandom { public: double Rand(double low, double high); };   // 0x00913A46

// Hands out the numbers 0 .. count - 1 in random order, from a shuffled list or by steps of a prime.
class cRandomSequence
{
public:
	// initialiser list here, assignments in the body in 0x005CF790: no single form tested is exact in both
	cRandomSequence(int n, bool prime) : state(1), usePrime(prime), index(0), value(0), step(1)
	{
		count = n;
		needsFill = true;
		Reset(true);
	}
	void Reset(bool shuffle);                               // 0x005CF610
	bool Next(int &result);                                 // 0x005CBD90
private:
	char state;                                             // +0x00
	bool usePrime;                                          // +0x01
	bool needsFill;                                         // +0x02
	std::vector<int> order;                                 // +0x04
	int count;                                              // +0x10
	int index;                                              // +0x14
	int value;                                              // +0x18
	int step;                                               // +0x1c
};

inline int FloorToInt(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == static_cast<float>(result + 1))
		result = result + 1;
	return result;
}
inline int CeilToInt(float value)
{
	float biased = (value + 0.5f) + 12582912.0f;
	int result = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (value == static_cast<float>(result - 1))
		result = result - 1;
	return result;
}
struct tAccidentSite
{
	int x, z;
	float probability;
};
class cSC4TrafficSimulator
{
public:
	void CheckForAccident();
private:
	char pad_0x000[0x1c];
	cISC4TrafficNetwork *mTrafficNetwork;                   // +0x01c
	char pad_0x020[0x13c - 0x20];
	std::vector<tAccidentSite> mAccidentSites;              // +0x13c
	cRZTimer mAccidentTimer;                                // +0x148
	char pad_0x149[0x160 - 0x149];
	uint32_t mNextAccidentTime;                             // +0x160
	char pad_0x164[0x6fc - 0x164];
	cRZRandom *mRandom;                                     // +0x6fc
	char pad_0x700[0xd50 - 0x700];
	float mAccidentDuration;                                // +0xd50, seconds
	float mAccidentInterval;                                // +0xd54, milliseconds
};

#pragma code_seg(".text$007184E0")
void cSC4TrafficSimulator::CheckForAccident()
{
	uint32_t time = mAccidentTimer.GetElapsedTime();
	if (time > mNextAccidentTime)
	{
		mNextAccidentTime = time + (int)mAccidentInterval;
		cFloatRect view = DAT_00b43dd8->mViewRect;
		cCellRect cells;
		cells.left = FloorToInt(view.left * 0.0625f);
		cells.right = CeilToInt(view.right * 0.0625f);
		cells.top = FloorToInt(view.top * 0.0625f);
		cells.bottom = CeilToInt(view.bottom * 0.0625f);
		// The view rectangle is still in scope here; the sequence and the index need a block of their own: without it cl loads
		// the second rectangle field later (4 instructions change places).
		{
			cRandomSequence sequence(mAccidentSites.size(), true);
			int index;
			while (sequence.Next(index))
			{
				float chance = mRandom->Rand(0.0, 1.0);
				const tAccidentSite &site = mAccidentSites[index];
				if (chance < site.probability)
				{
					if (cells.Contains(site.x, site.z))
					{
						cISC4VehicleManager *vehicleManager = DAT_00b43cec->GetVehicleManager();
						tNetworkTile *tile = mTrafficNetwork->SafeGetTileInfoAtCell(site.x, site.z);
						if (tile)
						{
							cISC4NetworkOccupant *occupant = tile->occupant;
							if (occupant)
							{
								vehicleManager->CreateAccident(occupant->AsOccupant(), 2, (int)(mAccidentDuration * 1000.0f));
								cIGZMessageServer2 *server = DAT_00b43ccc;
								if (server)
								{
									cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard());
									message->SetType(0x0c05e4c3);
									message->SetData1(site.x);
									message->SetData2(site.z);
									server->MessagePost(message, false);
								}
								break;
							}
						}
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
