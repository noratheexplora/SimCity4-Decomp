// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only (0.266 instead of 0.193 without the novtable marks): a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with all constructors and operator= inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


#include "cRZAutoRefCount.h"
extern const float gVectorZero;                       // 0xB4AF94
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gVectorZero), y(gVectorZero), z(gVectorZero) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cS3DMatrix3
{
	cS3DVector3 row[3];
	// codegen-only: __forceinline (tested: plain inline leaves a call)
	__forceinline cS3DMatrix3() {}
	void SetIdentity()
	{
		row[0].x = 1.0f; row[1].x = 0.0f; row[2].x = 0.0f;
		row[0].y = 0.0f; row[1].y = 1.0f; row[2].y = 0.0f;
		row[0].z = 0.0f; row[1].z = 0.0f; row[2].z = 1.0f;
	}
};
struct cS3DTransform
{
	uint8_t serial;           // +0x00, change counter
	uint8_t flags;            // +0x01: 1 = moved, 2 = scaled, 4 = rotated
	cS3DMatrix3 rotation;     // +0x04
	cS3DVector3 position;     // +0x28
	float scale;              // +0x34
	// codegen-only: __forceinline (tested: plain inline leaves a call)
	__forceinline cS3DTransform(const cS3DVector3 &position_) : position(position_)
	{
		rotation.SetIdentity();
		scale = 1.0f;
		flags = 1;
		serial = 1;
	}
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cSC4ResponseCurve
{
	char data[0x10];
	float GetValue(float x) const;                                // 0x5F4250
};
// TODO(layout): names follow the use in this function
struct sResidentTuning
{
	float eqDecay;                                             // +0x00
	float hqDecay;                                             // +0x04
	short newResidentAge[3];                                   // +0x08, by wealth
	unsigned char inheritedAge;                                // +0x0e
	char pad_0x0f;
	float inheritedEQ, inheritedHQ;                            // +0x10
	float newResidentEQ[3];                                    // +0x18
	float newResidentHQ[3];                                    // +0x24
	float buzzardHQ;                                           // +0x30
	float buzzardHeight;                                       // +0x34
	float buzzardHeightJitter;                                 // +0x38
	float buzzardChance;                                       // +0x3c, percent
	cSC4ResponseCurve pollutionEffect[3];                      // +0x40
};
class cFloatGrid
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object); virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT(0x30) SLOT(0x34)
	virtual float GetCellSizeX();                              // +0x38
	virtual float GetCellSizeZ();                              // +0x3c
	SLOT4(0x4) SLOT(0x50) SLOT(0x54)
	virtual float GetValue(int x, int z);                      // +0x58
	SLOT(0x5c) SLOT(0x60) SLOT(0x64)
	virtual void SetValue(int x, int z, float value);          // +0x68
	float GetCellCenterX(int x) { return GetCellSizeX() * x + GetCellSizeX() * 0.5f; }
	float GetCellCenterZ(int z) { return GetCellSizeZ() * z + GetCellSizeZ() * 0.5f; }
};
class cWordGrid
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object); virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT(0x0c) SLOT4(0x1) SLOT(0x20) SLOT(0x24)
	virtual int GetCellSize();                                 // +0x28
	SLOT(0x2c) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54)
	virtual unsigned short GetValue(int x, int z);             // +0x58
	SLOT(0x5c) SLOT(0x60) SLOT(0x64)
	virtual void SetValue(int x, int z, unsigned short value); // +0x68
	int GetCellCorner(int index) { return GetCellSize() * index; }
};
class cByteGrid
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object); virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54)
	virtual unsigned char GetValue(int x, int z);              // +0x58
	SLOT(0x5c) SLOT(0x60) SLOT(0x64)
	virtual void SetValue(int x, int z, unsigned char value);  // +0x68
};
class cPopulationSource
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object); virtual uint32_t AddRef(); virtual uint32_t Release(); SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT(0x30) SLOT(0x34) SLOT(0x38)
	virtual cWordGrid *GetGrid();                              // +0x3c
};
class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	SLOT4(0x1)
	virtual void SetTransform(const cS3DTransform &transform); // +0x20
};
class cISC4EffectsManager
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
class cISTETerrain
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT(0x30)
	virtual float GetAltitude(float x, float z);               // +0x34
};
class cISC4Simulator
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual void GetSimDate(int *day, int *month, int *year, int *hour, int *minute);   // +0x18
};
extern cISC4EffectsManager *gEffectsManager;                   // 0xB43D1C
inline cISC4EffectsManager *GetEffectsManager() { return gEffectsManager; }
extern cISTETerrain *gTerrain;                                 // 0xB43CF4
extern cISC4Simulator *gSimulator;                             // 0xB43D5C
struct cRZRandom
{
	double RandomDoubleRangeUniform(double low, double high);  // 0x913761
};
class cISC4ResidentialSimulator
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT(0x70)
	virtual unsigned char GetCellLifeExpectancy(int x, int z); // +0x74
};
class cSC4ResidentialSimulator : public cISC4ResidentialSimulator
{
public:
	unsigned char GetAveragePollution(int kind, int x, int z, int size);   // 0x6F7FF0, does not use this
	void UpdateCell(const sResidentTuning &tuning, int x, int z);
	char pad_0x004[0x24];
	cRZAutoRefCount<cPopulationSource> newPopulation[3];                       // +0x028, by wealth
	char pad_0x034[0x14];
	cRZAutoRefCount<cWordGrid> population[3];                                  // +0x048
	cRZAutoRefCount<cByteGrid> age;                                            // +0x054
	char pad_0x058[0x24];
	cRZAutoRefCount<cFloatGrid> education[3];                                  // +0x07c
	cRZAutoRefCount<cFloatGrid> health[3];                                     // +0x088
	char pad_0x094[0x14];
	unsigned long totalPopulation;                             // +0x0a8
	char pad_0x0ac[0xc];
	cRZRandom random;                                          // +0x0b8
	char pad_0x0b9[0x10b];
	int populationByAge[20];                                   // +0x1c4
	int educationByAge[20];                                    // +0x214
	char pad_0x264[0xe4];
	__int64 totalLifeExpectancy;                               // +0x348
};
inline void ScaleValue(cRZAutoRefCount<cFloatGrid> &grid, int x, int z, float factor)
{
	float value = grid->GetValue(x, z) * factor;
	grid->SetValue(x, z, value);
}
#pragma code_seg(".text$006FA450")
void cSC4ResidentialSimulator::UpdateCell(const sResidentTuning &tuning, int x, int z)
{
	cRZString effectName("buzzards");
	cWordGrid *lowWealthGrid = newPopulation[0]->GetGrid();
	cWordGrid *mediumWealthGrid = newPopulation[1]->GetGrid();
	cWordGrid *highWealthGrid = newPopulation[2]->GetGrid();
	int cellSize = population[0]->GetCellSize();
	float hqDecay = tuning.hqDecay;
	int cityX = cellSize * x;
	int cityZ = cellSize * z;
	int pollution = GetAveragePollution(0, cityX, cityZ, cellSize);
	hqDecay += tuning.pollutionEffect[0].GetValue(pollution);
	pollution = GetAveragePollution(1, cityX, cityZ, cellSize);
	hqDecay += tuning.pollutionEffect[1].GetValue(pollution);
	pollution = GetAveragePollution(2, cityX, cityZ, cellSize);
	hqDecay += tuning.pollutionEffect[2].GetValue(pollution);

	int i;
	bool effectStarted = false;
	for (i = 0; i < 3; ++i)
	{
		float value = education[i]->GetValue(x, z) - tuning.eqDecay;
		if (value < 0.0f)
			value = 0.0f;
		education[i]->SetValue(x, z, value);
		float hq = health[i]->GetValue(x, z) - hqDecay;
		if (hq < 0.0f)
			hq = 0.0f;
		health[i]->SetValue(x, z, hq);
		if (hq < tuning.buzzardHQ && !effectStarted && population[i]->GetValue(x, z) != 0
			&& random.RandomDoubleRangeUniform(0.0, 100.0) < tuning.buzzardChance)
		{
			cRZAutoRefCount<cISC4VisualEffect> effect;
			GetEffectsManager()->CreateVisualEffect(effectName.ToChar(), effect.AsPPVoid());
			if (effect)
			{
				cS3DVector3 position;
				position.x = education[i]->GetCellCenterX(x);
				position.z = education[i]->GetCellCenterZ(z);
				position.y = gTerrain->GetAltitude(position.x, position.z) + tuning.buzzardHeight
					+ random.RandomDoubleRangeUniform(-tuning.buzzardHeightJitter, tuning.buzzardHeightJitter);
				cS3DTransform transform(position);
				effect->SetTransform(transform);
				effect->Start(0);
				effectStarted = true;
			}
		}
	}

	unsigned short count[3];
	count[0] = lowWealthGrid->GetValue(x, z);
	count[1] = mediumWealthGrid->GetValue(x, z);
	count[2] = highWealthGrid->GetValue(x, z);
	unsigned short oldCount[3];
	short added[3];
	bool grown = false;
	int total = 0;
	for (i = 0; i < 3; ++i)
	{
		total += count[i];
		oldCount[i] = population[i]->GetValue(x, z);
		population[i]->SetValue(x, z, count[i]);
		totalPopulation += count[i];
		if (oldCount[i] < count[i])
		{
			added[i] = count[i] - oldCount[i];
			float eq = education[i]->GetValue(x, z);
			float parts = eq > 0.0f ? 2.0f : 1.0f;
			float newEQ = ((eq + tuning.newResidentEQ[i]) / parts * added[i] + oldCount[i] * eq) / count[i];
			if (newEQ > 200.0f)
				newEQ = 200.0f;
			education[i]->SetValue(x, z, newEQ);
			float hq = health[i]->GetValue(x, z);
			parts = hq > 0.0f ? 2.0f : 1.0f;
			float newHQ = ((hq + tuning.newResidentHQ[i]) / parts * added[i] + oldCount[i] * hq) / count[i];
			if (newHQ > 200.0f)
				newHQ = 200.0f;
			health[i]->SetValue(x, z, newHQ);
			grown = true;
		}
		else
			added[i] = 0;
		if (count[i] == 0)
		{
			education[i]->SetValue(x, z, 0.0f);
			health[i]->SetValue(x, z, 0.0f);
		}
	}

	unsigned char oldAge = age->GetValue(x, z);
	if (total != 0)
	{
		int month;
		gSimulator->GetSimDate(0, &month, 0, 0, 0);
		if (month == 12)
			++oldAge;
	}
	else
		oldAge = 0;
	int newAge = oldAge;
	if (grown)
	{
		int people = count[0] + count[1] + count[2];
		if (people != 0)
			newAge = ((oldCount[0] + oldCount[1] + oldCount[2]) * newAge + added[0] * tuning.newResidentAge[0]
				+ added[1] * tuning.newResidentAge[1] + added[2] * tuning.newResidentAge[2]) / people;
		else
			newAge = 0;
	}

	int lifeExpectancy = GetCellLifeExpectancy(population[0]->GetCellCorner(x), population[0]->GetCellCorner(z));
	if (newAge > lifeExpectancy)
	{
		newAge = tuning.inheritedAge;
		for (i = 0; i < 3; ++i)
		{
			ScaleValue(education[i], x, z, tuning.inheritedEQ);
			ScaleValue(health[i], x, z, tuning.inheritedHQ);
		}
	}
	age->SetValue(x, z, newAge);
	totalLifeExpectancy += lifeExpectancy * total;
	unsigned ageGroup = (newAge - 20) / 3;
	if (ageGroup >= 20)
		ageGroup = 19;
	for (i = 0; i < 3; ++i)
	{
		int people = population[i]->GetValue(x, z);
		int eq = (int)education[i]->GetValue(x, z);
		populationByAge[ageGroup] += people;
		educationByAge[ageGroup] += eq * people;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006FA450
