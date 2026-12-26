#include <vector>
#include <map>
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

typedef std::vector<std::vector<unsigned char> > cByteCells;
typedef std::vector<std::vector<float> > cFloatCells;

struct cCellRect
{
	int left, top, right, bottom;
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};

// one map layer with a value per tract, indexed [x][z]
template <class T> class cSimGrid
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24)
	virtual int GetTractSize();                         // +0x28
	virtual int GetTractShift();                        // +0x2c
	virtual int GetTractCountX();                       // +0x30
	virtual int GetTractCountZ();                       // +0x34
	SLOT(38) SLOT(3c) SLOT4(4) SLOT(50)
	virtual void TractToPosition(int tractX, int tractZ, float &x, float &z);   // +0x54
	SLOT(58) SLOT(5c)
	virtual std::vector<std::vector<T> > *GetData();    // +0x60
};
class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual float GetAltitude(float x, float z);        // +0x34
	SLOT(38) SLOT(3c) SLOT4(4) SLOT(50) SLOT(54) SLOT(58)
	virtual float MinAllowedHeight();                     // +0x5c
	virtual float MaxAllowedHeight();                     // +0x60
	SLOT(64) SLOT(68) SLOT(6c) SLOT4(7) SLOT4(8)
	virtual bool IsLandVertex(int x, int z);                  // +0x90
};
class cSC4ZoneManager { public: SLOT4(0) SLOT4(1) SLOT4(2) virtual int GetZoneType(int x, int z); };   // +0x30
class cLandValueSource                                   // the key of the effect map
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual cSimGrid<unsigned char> *GetMap();          // +0x34
};
class cAreaRating
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70)
	virtual float GetRating(const cCellRect &cells, int);   // +0x74
};
class cISC4BuildingDevelopmentSimulator { public: SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) virtual cAreaRating *GetAreaRating(); };   // +0x90
class cISC4HistoryWarehouse { public: SLOT4(0) SLOT4(1) SLOT4(2) virtual void RecordHistoryData(unsigned int id, int value); };   // +0x30
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;
extern cISC4HistoryWarehouse *DAT_00b43dc0;

class cRZTimer
{
public:
	cRZTimer(int mode);                                 // 0x88FEDF
	~cRZTimer();                                        // 0xA6D837
	void Restart();                                     // 0x8905C4
	int mode, pad_0x04;
	unsigned __int64 start, total;
};
// work done per time slice, remembered between calls
struct cSliceHistory
{
	unsigned int step;
	int sliceCount;
	cSliceHistory() : step(0x400), sliceCount(0) {}
};
__int64 ReadTimeStamp();
extern float DAT_00b0a83c;                              // processor ticks per millisecond

// codegen-only: the bodies of 0x68BF50, 0x68BF80, 0x68CC20 and 0x68B960 are visible, so that cl knows that the time slice does
// not escape: the binary keeps work and step in ebp/ebx over the loops. HasExpired() is marked noinline (as in the integrated
// 007110B0): the original is a call; without the mark cl expands this portable body.
class cTickTimer
{
public:
	// 0x68BF50 and 0x68BF80 (not byte-verified: the originals read the time stamp counter in line)
	void Start(int milliseconds)
	{
		__int64 now = ReadTimeStamp();
		deadline = now + (__int64)(milliseconds * DAT_00b0a83c);
	}
	__declspec(noinline) bool HasExpired() { return deadline - ReadTimeStamp() < 0; }
private:
	__int64 deadline;
};
class cTimeSlice
{
public:
	// 0x68CC20 (integrated, not byte-verified here)
	cTimeSlice(int milliseconds, cSliceHistory &sliceHistory)
	{
		timer.Start(milliseconds);
		work = 0;
		history = &sliceHistory;
		step = sliceHistory.step;
		expired = false;
	}
	// 0x68B960 (integrated, not byte-verified here)
	~cTimeSlice()
	{
		int checks = work >> 10;
		if (checks != 0)
		{
			if (checks > 20)
			{
				if (++history->sliceCount >= 16)
				{
					history->sliceCount = 0;
					if (history->step > 1)
						history->step >>= 1;
				}
			}
			else if (checks < 5)
			{
				if (--history->sliceCount <= -4)
				{
					history->sliceCount = 0;
					if (history->step < 0x400)
						history->step *= 2;
				}
			}
		}
	}
	bool Step()
	{
		work += step;
		if ((work & 0x3ff) == 0 && timer.HasExpired())
			expired = true;
		return !expired;
	}
	cTickTimer timer;
	unsigned int work, step;
	bool expired;
	cSliceHistory *history;
};
// walks the cells of an area row by row
class cScanningIterator
{
public:
	void Restart(int startX, int startZ);               // 0x60C860
	bool GetNext(int &cellX, int &cellZ);               // 0x60C8D0
	char state;                                         // 0 not started, 1 running, 2 done
	int x, z, step;
	cCellRect area;
};
// 0x60C860, integrated: its body was visible to the caller, which expands one of the calls
#pragma code_seg(".text$0060C860")
void cScanningIterator::Restart(int startX, int startZ)
{
	x = startX;
	z = startZ;
	state = 0;
	if (!area.Contains(startX, startZ))
		state = 2;
}
#pragma code_seg()
// 0x60C8D0, integrated
#pragma code_seg(".text$0060C8D0")
bool cScanningIterator::GetNext(int &cellX, int &cellZ)
{
	if (state == 2)
		return false;
	if (state == 0)
		state = 1;
	else
	{
		x += step;
		if (x > area.right)
		{
			z += step;
			x = area.left;
			if (z > area.bottom)
			{
				state = 2;
				return false;
			}
		}
	}
	cellX = x;
	cellZ = z;
	return true;
}
#pragma code_seg()
struct cLandValueEffect { int strength, field_0x04; };
void FUN_006bd640(unsigned char *cell, int value, cLandValueEffect *effect);
void FUN_006bda30(cSimGrid<unsigned char> *target, cSimGrid<unsigned char> *source, void (*apply)(unsigned char *, int, cLandValueEffect *), cLandValueEffect *effect);
void FUN_005e5390(cByteCells *source, int countX, int countZ, cByteCells *target, int, float, float, int);

class cSC4LandValueSimulator
{
public:
	void Update(int milliseconds);
	bool TractIsZoned(int x, int z);                    // 0x6BD540
	bool TractHasLand(int x, int z);                    // 0x6BD5C0
	void UpdateAltitudeCurve();                         // 0x6BD750
	unsigned char GetAltitudeEffect(float altitude);    // 0x6BD810
	void SendUpdateMessage();                           // 0x6BD6B0

	// Update() works through these states, a time slice per call
	enum
	{
		kStart, kSetBaseValue, kSmooth, kReadAltitude, kApplyAltitude, kRateAreas,
		kCopyValues, kApplyEffects, kAverage, kFinished
	};
	char pad_0x00[0x1c];
	cISTETerrain *terrain;                              // +0x1c
	cSC4ZoneManager *zoneManager;                       // +0x20
	cSimGrid<unsigned char> *altitudeValueMap;          // +0x24
	cSimGrid<unsigned char> *landValueMap;              // +0x28
	cSimGrid<unsigned char> *workMap;                   // +0x2c
	cSimGrid<float> *areaRatingMap;                     // +0x30
	int field_0x34;
	int state;                                          // +0x38
	cScanningIterator *tractIterator;                   // +0x3c
	cScanningIterator *areaIterator;                    // +0x40
	int total, count;                                   // +0x44
	bool useAllTracts;                                  // +0x4c
	std::vector<int> histogram;                         // +0x50, tracts per altitude band
	int bandShift;                                      // +0x5c
	char pad_0x60[0x10];
	std::map<cLandValueSource *, int>::iterator nextEffect;   // +0x70
	unsigned char averageValue;                         // +0x74
	float averageAltitude;                              // +0x78
	unsigned char field_0x7c, baseValue;
	char pad_0x7e[3];
	unsigned char field_0x81, field_0x82;
	void *altitudeCurve;                                // +0x84
	int field_0x88;
	std::map<cLandValueSource *, int> effects;          // +0x8c
	float minAltitude, maxAltitude, commonAltitude;     // +0x98
};
// 0x6BD540 and 0x6BD5C0, integrated
#pragma code_seg(".text$006BD540")
bool cSC4LandValueSimulator::TractIsZoned(int x, int z)
{
	int shift = altitudeValueMap->GetTractShift();
	int size = altitudeValueMap->GetTractSize();
	int left = x << shift;
	int top = z << shift;
	int right = left + size;
	int bottom = top + size;
	for (int cellX = left; cellX < right; cellX++)
		for (int cellZ = top; cellZ < bottom; cellZ++)
			if (zoneManager->GetZoneType(cellX, cellZ))
				return true;
	return false;
}
#pragma code_seg()
#pragma code_seg(".text$006BD5C0")
bool cSC4LandValueSimulator::TractHasLand(int x, int z)
{
	int shift = altitudeValueMap->GetTractShift();
	int size = altitudeValueMap->GetTractSize();
	int left = x << shift;
	int top = z << shift;
	int right = left + size;
	int bottom = top + size;
	for (int cellX = left; cellX <= right; cellX++)
		for (int cellZ = top; cellZ <= bottom; cellZ++)
			if (terrain->IsLandVertex(cellX, cellZ))
				return true;
	return false;
}
#pragma code_seg()
#pragma code_seg(".text$006BE7B0")
void cSC4LandValueSimulator::Update(int milliseconds)
{
	cRZTimer timer(4);
	timer.Restart();
	int x, z;
	switch (state)
	{
	case kStart:
		tractIterator->Restart(0, 0);
		state = kSetBaseValue;
		return;
	case kSetBaseValue:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		cByteCells &work = *workMap->GetData();
		while (slice.Step())
		{
			if (!tractIterator->GetNext(x, z))
			{
				state = kSmooth;
				return;
			}
			work[x][z] = TractHasLand(x, z) ? baseValue : 0;
		}
		return;
	}
	case kSmooth:
	{
		cByteCells *work = workMap->GetData();
		FUN_005e5390(work, altitudeValueMap->GetTractCountX(), altitudeValueMap->GetTractCountZ(), work, 0, field_0x82, field_0x81, 0);
		minAltitude = terrain->MaxAllowedHeight();
		maxAltitude = terrain->MinAllowedHeight();
		tractIterator->Restart(0, 0);
		total = 0;
		count = 0;
		useAllTracts = false;
		for (int i = 0, bands = histogram.size(); i < bands; i++)
			histogram[i] = 0;
		state = kReadAltitude;
		return;
	}
	case kReadAltitude:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		while (slice.Step())
		{
			if (!tractIterator->GetNext(x, z))
			{
				averageAltitude = 0.0f;
				if (count > 0)
					averageAltitude = (float)total / (float)count;
				else if (!useAllTracts)
				{
					// no zoned tract in the city: start again with every tract
					tractIterator->Restart(0, 0);
					total = 0;
					count = 0;
					useAllTracts = true;
					for (int i = 0, bands = histogram.size(); i < bands; i++)
						histogram[i] = 0;
					state = kReadAltitude;
					return;
				}
				int commonBand = 0;
				int mostTracts = 0;
				int bands = histogram.size();
				for (int i = 0; i < bands; i++)
				{
					if (histogram[i] > mostTracts)
					{
						mostTracts = histogram[i];
						commonBand = i;
					}
				}
				commonAltitude = (float)((1 << (bandShift - 1)) + (commonBand << bandShift));
				if (commonAltitude < minAltitude)
					commonAltitude = minAltitude;
				if (commonAltitude > maxAltitude)
					commonAltitude = maxAltitude;
				UpdateAltitudeCurve();
				areaIterator->Restart(0, 0);
				state = kRateAreas;
				return;
			}
			bool hasLand = TractHasLand(x, z);
			float positionX, positionZ;
			altitudeValueMap->TractToPosition(x, z, positionX, positionZ);
			float altitude = terrain->GetAltitude(positionX, positionZ);
			if (hasLand)
			{
				if (altitude < minAltitude)
					minAltitude = altitude;
				if (altitude > maxAltitude)
					maxAltitude = altitude;
			}
			if ((useAllTracts || TractIsZoned(x, z)) && hasLand)
			{
				total = (int)(total + altitude);
				count++;
				int band = (int)altitude >> bandShift;
				if (band < 0)
					band = 0;
				if (band >= histogram.size())
					band = histogram.size() - 1;
				histogram[band]++;
			}
		}
		return;
	}
	case kRateAreas:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		cFloatCells &ratings = *areaRatingMap->GetData();
		int shift = areaRatingMap->GetTractShift();
		cAreaRating *rating = DAT_00b43d68->GetAreaRating();
		for (;;)
		{
			if (!slice.Step())
				return;
			if (!areaIterator->GetNext(x, z))
				break;
			cCellRect cells = { x << shift, z << shift, ((x + 1) << shift) - 1, ((z + 1) << shift) - 1 };
			ratings[x][z] = rating->GetRating(cells, 1);
		}
		tractIterator->Restart(0, 0);
		state = kApplyAltitude;
		return;
	}
	case kApplyAltitude:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		cByteCells &work = *workMap->GetData();
		cByteCells &altitudeValues = *altitudeValueMap->GetData();
		while (slice.Step())
		{
			if (!altitudeCurve || !tractIterator->GetNext(x, z))
			{
				tractIterator->Restart(0, 0);
				state = kCopyValues;
				return;
			}
			float positionX, positionZ;
			altitudeValueMap->TractToPosition(x, z, positionX, positionZ);
			int effect = GetAltitudeEffect(terrain->GetAltitude(positionX, positionZ));
			int value = work[x][z] + effect;
			if (value < 0)
				value = 0;
			else if (value > 255)
				value = 255;
			altitudeValues[x][z] = value;
		}
		return;
	}
	case kCopyValues:
		*workMap->GetData() = *altitudeValueMap->GetData();
		nextEffect = effects.begin();
		state = kApplyEffects;
		return;
	case kApplyEffects:
		if (nextEffect != effects.end())
		{
			// the key is read first, and its map is fetched before the arguments below are pushed
			cLandValueSource *source = nextEffect->first;
			cLandValueEffect effect = { nextEffect->second, field_0x88 };
			cSimGrid<unsigned char> *sourceMap = source->GetMap();
			FUN_006bda30(workMap, sourceMap, FUN_006bd640, &effect);
			++nextEffect;
			return;
		}
		*landValueMap->GetData() = *workMap->GetData();
		tractIterator->Restart(0, 0);
		total = 0;
		count = 0;
		state = kAverage;
		return;
	case kAverage:
	{
		static cSliceHistory history;
		cTimeSlice slice(milliseconds, history);
		cByteCells &values = *landValueMap->GetData();
		while (slice.Step())
		{
			if (!tractIterator->GetNext(x, z))
			{
				averageValue = count > 0 ? total / count : 0;
				DAT_00b43dc0->RecordHistoryData(0x6a663ac8, averageValue);
				state = kFinished;
				SendUpdateMessage();
				return;
			}
			if ((useAllTracts || TractIsZoned(x, z)) && TractHasLand(x, z))
			{
				total += values[x][z];
				count++;
			}
		}
		return;
	}
	}
}
#pragma code_seg()
// needs-merge-with: src/game/_unsorted/GM1522_0060C8D0_MU.cpp src/game/_unsorted/GM1721_0060C860_MU.cpp src/game/_unsorted/GM179_006BD540_M.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006BE7B0
// needs-merge-with: src/game/_unsorted/GM1522_0060C8D0_MU.cpp src/game/_unsorted/GM1721_0060C860_MU.cpp src/game/_unsorted/GM179_006BD540_M.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006BE7B0
// needs-merge-with: src/game/_unsorted/GM1522_0060C8D0_MU.cpp src/game/_unsorted/GM1721_0060C860_MU.cpp src/game/_unsorted/GM179_006BD540_M.cpp
