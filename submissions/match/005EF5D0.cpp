// cSC4PropOccupantVisualEffect::Init (005EF5D0): reads the size of a prop and its effect names or effect types from its
// properties (names from the class tables; members are inferred from the uses here and in RestartEffect).
// SetSize 0x005ED220 stands inside the class with its real body, as in the matched sibling 005EFF60: only then does cl
// know that the callee cannot reach the property values through the address of `size` (4 rows without it).
#include <string>
#include <vector>
#include "gzcom.h"

class cIGZString
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	virtual ~cRZString();
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
protected:
	uint32_t mRefCount;
};

class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t id) const;           // +0x0c
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
extern float DAT_00b231a0;                                 // fill value of an unset vector component

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, std::vector<float> &values);   // 0x005FFCC0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, cRZString &value);             // 0x005FD570
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);              // 0x005FD480

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual bool Init();                                   // +0x0c
	virtual bool Shutdown();
	virtual bool IsInitialized() const;                    // +0x14
	virtual cISCPropertyHolder *AsPropertyHolder();        // +0x18
	virtual uint32_t GetType() const;
	virtual bool GetPosition(float *position);             // +0x20
	virtual bool SetPosition(const float *position);       // +0x24
};

class cIOccupantPart0 { public: virtual void vfn_part0(); };
class cIOccupantPart1 { public: virtual void vfn_part1(); };
class cIOccupantPart2 { public: virtual void vfn_part2(); };

class cSC4Occupant : public cISC4Occupant, public cIOccupantPart0, public cIOccupantPart1, public cIOccupantPart2
{
public:
	virtual bool Init();                                   // 0x005E8C90
protected:
	char pad_0x10[0x1f];
	unsigned char mFlags;                                  // +0x2f
	int pad_0x30;
};

class cISC4PropOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();
};
class cIPropOccupantPart { public: virtual void vfn_part(); };

class cSC4PropOccupant : public cISC4PropOccupant, public cIPropOccupantPart, public cSC4Occupant
{
public:
	void SetSize(const cS3DVector3 &size)                  // 0x005ED220
	{
		cS3DVector3 position(DAT_00b231a0, DAT_00b231a0, DAT_00b231a0);
		GetPosition(&position.x);
		mBoundsMin.x = 0.0f;
		mBoundsMin.y = 0.0f;
		mBoundsMin.z = 0.0f;
		mSize = size;
		SetPosition(&position.x);
	}
protected:
	cS3DVector3 mBoundsMin;                                // +0x3c
	cS3DVector3 mSize;                                     // +0x48
	int pad_0x54[5];
};

class cISC4PropOccupantVisualEffect : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();
	virtual cISC4PropOccupant *AsPropOccupant();
	// cl lays out overloads in reverse order: the type version is +0x14 (0x005EF7D0), the name version +0x18 (0x005F0780)
	virtual bool SetEffectType(const char *name);
	virtual bool SetEffectType(uint32_t type);
	virtual bool StartEffect(bool active);
	virtual bool StopEffect(bool immediately);
};

class cSC4PropOccupantVisualEffect : public cISC4PropOccupantVisualEffect, public cSC4PropOccupant
{
public:
	virtual bool Init();
	void RestartEffect();                                  // 0x005EE9C0
private:
	void *mEffect;                                         // +0x6c
	cRZString mEffectName;                                 // +0x70
	uint32_t mEffectType;                                  // +0x84
	uint32_t mEffectNameCount;                             // +0x88
	uint32_t mEffectTypeCount;                             // +0x8c
	bool mHasEffect;                                       // +0x90
};

#pragma code_seg(".text$005EF5D0")
bool cSC4PropOccupantVisualEffect::Init()
{
	if (!IsInitialized())
	{
		cISCPropertyHolder *properties = AsPropertyHolder();
		std::vector<float> values;
		cS3DVector3 size(16.0f, 16.0f, 16.0f);
		if (GetPropertyValue(properties, 0x27812810, values) && values.size() == 3)
		{
			size.x = values[0];
			size.y = values[1];
			size.z = values[2];
		}
		SetSize(size);
		mEffectNameCount = 0;
		mEffectTypeCount = 0;
		if (GetPropertyValue(properties, 0xc98204b8, mEffectName))
		{
			uint32_t id = 0xc98204b9;
			mEffectNameCount = 1;
			while (id < 0xc98204c8 && properties->HasProperty(id++))
				++mEffectNameCount;
			mHasEffect = true;
		}
		else if (GetPropertyValue(properties, 0x2a6def88, mEffectType))
		{
			uint32_t id = 0x2a6def89;
			mEffectTypeCount = 1;
			while (id < 0x2a6def98 && properties->HasProperty(id++))
				++mEffectTypeCount;
			mHasEffect = true;
		}
		if (!IsInitialized())
			cSC4Occupant::Init();
		if (!mEffectName.empty() || mEffectType != 0)
			RestartEffect();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
