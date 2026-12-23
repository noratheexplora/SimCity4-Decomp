#include <algorithm>
#include <hash_map>
#include <set>
#include "gzcom.h"

#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

class cISC4NetworkOccupant
{
public:
	SLOTS16(slotA) SLOTS4(slotB) virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool HasNetworkType(int networkType);   // +0x58
	SLOTS16(slotC) SLOTS16(slotD) SLOTS4(slotE)
	virtual void GetCell(int &x, int &z);           // +0xEC
};
typedef std::set<cISC4NetworkOccupant *> tNetworkOccupantSet;

class cISC4TrafficSimulator
{
public:
	SLOTS4(slotA) SLOTS4(slotB) SLOTS4(slotC)
	virtual const unsigned short *GetEdgeTraffic(int x, int z, bool a, bool b);   // +0x30
};
extern cISC4TrafficSimulator *gpTrafficSimulator;   // 0x00B43DA8

// one of the four edges of an intersection cell
struct tIntersectionEdge
{
	int type;        // 2 = signal
	bool startsGreen;
	float greenTime;
	float redTime;
	float yellowTime;
};
struct tIntersectionInfo { tIntersectionEdge edges[4]; };
struct NetworkOccupantHash { size_t operator()(cISC4NetworkOccupant *occupant) const { return reinterpret_cast<size_t>(occupant); } };

extern float gSignalPhaseTime;         // 0x00B21C78
extern float gRoadSignalPhaseTime;     // 0x00B21C7C
extern float gAvenueSignalPhaseTime;   // 0x00B21C80
static const float kMaxRatio = 2.0f;   // 0x00A8FDD8
static float sMinRatio = 0.5f;         // 0x00B09584

class cSC4TrafficNetworkMap
{
public:
	SLOTS4(slotA) SLOTS4(slotB) SLOTS4(slotC) virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cISC4NetworkOccupant **GetNeighbor(cISC4NetworkOccupant *occupant, int edge, bool a, bool b);   // +0x3C

	void SynchronizeSignals(cISC4NetworkOccupant *occupant, int unused);

private:
	void UpdateIntersection(cISC4NetworkOccupant *occupant, tIntersectionInfo &info, int flags);   // 0x004AE850

	char pad_0x04[0x24];
	std::hash_map<cISC4NetworkOccupant *, tIntersectionInfo, NetworkOccupantHash> mIntersections;   // +0x28
};

#pragma code_seg(".text$004B1110")
void cSC4TrafficNetworkMap::SynchronizeSignals(cISC4NetworkOccupant *occupant, int)
{
	tNetworkOccupantSet pending;
	tNetworkOccupantSet connected;
	tNetworkOccupantSet rejected;

	pending.insert(occupant);
	tNetworkOccupantSet::iterator next = pending.begin();
	while (next != pending.end())
	{
		cISC4NetworkOccupant *current = *next;
		bool hasSignal = false;
		std::hash_map<cISC4NetworkOccupant *, tIntersectionInfo, NetworkOccupantHash>::iterator found = mIntersections.find(current);
		if (found != mIntersections.end())
		{
			if (found->second.edges[0].type == 2)
				hasSignal = true;
			if (found->second.edges[1].type == 2)
				hasSignal = true;
			if (found->second.edges[2].type == 2)
				hasSignal = true;
			if (found->second.edges[3].type == 2)
				hasSignal = true;
		}
		if (!hasSignal)
			rejected.insert(current);
		else
		{
			connected.insert(current);
			for (int edge = 0; edge < 4; edge++)
			{
				cISC4NetworkOccupant **link = GetNeighbor(current, edge, true, true);
				if (link)
				{
					cISC4NetworkOccupant *neighbor = *link;
					if (mIntersections.count(neighbor) && connected.find(neighbor) == connected.end() && rejected.find(neighbor) == rejected.end())
						pending.insert(neighbor);
				}
			}
		}
		pending.erase(next);
		next = pending.begin();
	}
	if (connected.empty())
		return;

	int alongTraffic = 0;
	int acrossTraffic = 0;
	tNetworkOccupantSet::iterator last = connected.end();
	for (tNetworkOccupantSet::iterator it = connected.begin(); it != last; ++it)
	{
		cISC4TrafficSimulator *simulator = gpTrafficSimulator;
		int x, z;
		(*it)->GetCell(x, z);
		const unsigned short *traffic = simulator->GetEdgeTraffic(x, z, true, false);
		alongTraffic += traffic[0] + traffic[1] + traffic[2] + traffic[3] + traffic[8] + traffic[9] + traffic[10] + traffic[11];
		acrossTraffic += traffic[4] + traffic[5] + traffic[6] + traffic[7] + traffic[12] + traffic[13] + traffic[14] + traffic[15];
	}
	float ratio;
	if (alongTraffic > 0)
	{
		if (acrossTraffic > 0)
		{
			ratio = (float)acrossTraffic / alongTraffic;
			ratio = std::max(std::min(ratio, kMaxRatio), sMinRatio);
		}
		else
			ratio = sMinRatio;
	}
	else if (acrossTraffic > 0)
		ratio = kMaxRatio;
	else
		ratio = 1.0f;

	float yellowTime = gSignalPhaseTime;
	float phaseTime;
	if (occupant->HasNetworkType(0))
		phaseTime = gRoadSignalPhaseTime;
	else if (occupant->HasNetworkType(6))
		phaseTime = gAvenueSignalPhaseTime;
	else
		phaseTime = yellowTime;
	phaseTime *= 2.0f;
	float alongTime = phaseTime / (ratio + 1.0f);
	float acrossTime = phaseTime - alongTime;

	bool synchronized = false;
	bool startsGreen;
	for (tNetworkOccupantSet::iterator it = connected.begin(); it != last; ++it)
	{
		cISC4NetworkOccupant *current = *it;
		std::hash_map<cISC4NetworkOccupant *, tIntersectionInfo, NetworkOccupantHash>::iterator found = mIntersections.find(current);
		if (found != mIntersections.end())
		{
			tIntersectionInfo &info = found->second;
			if (!synchronized)
			{
				for (int edge = 0; edge < 4 && !synchronized; edge++)
				{
					if (info.edges[edge].type == 2)
					{
						yellowTime = info.edges[edge].yellowTime;
						startsGreen = info.edges[edge].startsGreen;
						if (edge == 0 || edge == 2)
							startsGreen = !startsGreen;
						synchronized = true;
					}
				}
				if (!synchronized)
					return;
			}
			bool changed = false;
			for (int edge = 0; edge < 4; edge++)
			{
				if (info.edges[edge].type == 2)
				{
					if (edge & 1)
					{
						info.edges[edge].greenTime = acrossTime;
						info.edges[edge].redTime = alongTime;
						info.edges[edge].yellowTime = yellowTime;
						if (info.edges[edge].startsGreen != startsGreen)
						{
							info.edges[edge].startsGreen = startsGreen;
							changed = true;
						}
					}
					else
					{
						info.edges[edge].greenTime = alongTime;
						info.edges[edge].redTime = acrossTime;
						info.edges[edge].yellowTime = yellowTime;
						if (info.edges[edge].startsGreen == startsGreen)
						{
							info.edges[edge].startsGreen = !startsGreen;
							changed = true;
						}
					}
				}
			}
			if (changed)
				UpdateIntersection(current, info, 0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004B1110
