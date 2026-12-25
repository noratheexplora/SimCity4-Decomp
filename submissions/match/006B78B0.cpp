#include <map>
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

// The game's STLport takes the fill value of resize by reference (0x5BE170 and 0x5ABD50 receive a pointer).
template <class T> struct cGameVector : std::vector<T>
{
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};

void *operator new(size_t size);                                      // 0x005E55E0
void operator delete(void *memory);                                   // 0x005E5620

struct cS3DVector2
{
	float x, y;
	cS3DVector2(float newX, float newY) : x(newX), y(newY) {}
	cS3DVector2(const cS3DVector2 &other) : x(other.x), y(other.y) {}
};
typedef std::vector<cS3DVector2> tCurvePoints;

class cISCProperty;

class cSC4ResponseCurve
{
public:
	cSC4ResponseCurve();                                              // 0x007D0410
	uint32_t SetResponseCurveData(const tCurvePoints &newPoints);     // 0x005F4480
	uint32_t SetResponseCurveData(cISCProperty *property);            // 0x005F4620
private:
	tCurvePoints points;
	int i0x0c;
};

struct SC4Percentage
{
	float value;
	SC4Percentage() : value(0) {}
	SC4Percentage(float newValue) : value(newValue) {}
};

class cIGZVariant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetCount();                                      // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0();
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130();
	virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual uint8_t *RefUint8();                                      // +0x17c
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual uint32_t *RefUint32();                                    // +0x19c
	virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0(); virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual float *RefFloat32();                                      // +0x1bc
};

class cISCProperty
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();                          // +0x14
};

class cISCPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t id);                   // +0x24
};

class cISC4OccupantFilter
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

class cIObjectManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4OccupantFilter *Find(uint32_t id, uint32_t flags);   // +0x18
};
extern cIObjectManager *DAT_00b43d74;

bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);           // 0x005FD480
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, uint8_t &value);            // 0x005FD3C0
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, bool &value);               // 0x005FD390
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, int &value);                // 0x005FD450
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t id, std::vector<int> &values);  // 0x005FFC00

class cSC4GrowthDeveloper
{
public:
	virtual ~cSC4GrowthDeveloper();
	void SetTractSize(uint8_t size);                                  // 0x006B3D30
	void ReadSimulatorTunableValues();

private:
	int pad_0x04[(0x30 - 0x04) / 4];
	cISCPropertyHolder *mProperties;                                  // +0x30
	cISC4OccupantFilter *m0x34;
	uint32_t m0x38;
	uint32_t m0x3c;
	int m0x40;
	uint8_t m0x44;
	uint8_t m0x45;
	uint8_t m0x46;
	bool m0x47;
	cSC4ResponseCurve *mCurve0x48;
	cSC4ResponseCurve *mCurve0x4c;
	std::vector<cSC4ResponseCurve *> mCurves0x50;
	cSC4ResponseCurve *mCurve0x5c;
	cSC4ResponseCurve *mCurve0x60;
	cSC4ResponseCurve *mCurve0x64;
	cSC4ResponseCurve *mCurve0x68;
	cSC4ResponseCurve *mCurve0x6c;
	cSC4ResponseCurve *mCurve0x70;
	cSC4ResponseCurve *mCurve0x74;
	cSC4ResponseCurve *mCurve0x78;
	cSC4ResponseCurve *mCurve0x7c;
	cSC4ResponseCurve *mCurve0x80;
	cSC4ResponseCurve *mCurve0x84;
	cSC4ResponseCurve *mCurve0x88;
	cSC4ResponseCurve *mCurve0x8c;
	int m0x90;
	int m0x94;
	int m0x98;
	bool m0x9c;
	cGameVector<cSC4ResponseCurve> mCurves0xa0;
	uint8_t m0xac;
	uint8_t m0xad;
	uint8_t m0xae;
	uint8_t m0xaf;
	std::map<int, float> mDensityFactors;                             // +0xb0
	int m0xbc;
	std::map<unsigned long, SC4Percentage> mPercentages;              // +0xc0
	uint32_t m0xcc;
	uint32_t m0xd0;
	int pad_0xd4[(0x124 - 0xd4) / 4];
	std::vector<int> m0x124;
	std::vector<int> m0x130;
};

// The property holds the curve; without it the curve is dropped.
#define READ_CURVE(id, curve) \
	{ \
		cISCProperty *property = mProperties->GetProperty(id); \
		if (property) \
		{ \
			if (!curve) \
				curve = new cSC4ResponseCurve; \
			curve->SetResponseCurveData(property); \
		} \
		else if (curve) \
		{ \
			delete curve; \
			curve = 0; \
		} \
	}

#pragma code_seg(".text$006B78B0")
void cSC4GrowthDeveloper::ReadSimulatorTunableValues()
{
	uint32_t value;
	if (GetPropertyValue(mProperties, 0x21, value))
		m0xcc = value;

	uint8_t value0x87cd6300;
	if (GetPropertyValue(mProperties, 0x87cd6300, value0x87cd6300))
		m0xd0 = value0x87cd6300;

	uint32_t filterID;
	if (GetPropertyValue(mProperties, 0x87cd6301, filterID))
	{
		if (m0x34)
			m0x34->Release();
		m0x34 = DAT_00b43d74->Find(filterID, 0x20000);
		if (m0x34)
			m0x34->AddRef();
	}

	uint8_t tractSize;
	if (GetPropertyValue(mProperties, 0x87cd6310, tractSize))
		SetTractSize(tractSize);

	uint8_t value0x87cd6330;
	if (GetPropertyValue(mProperties, 0x87cd6330, value0x87cd6330))
		m0x3c = value0x87cd6330;

	uint8_t value0x87cd6332;
	if (GetPropertyValue(mProperties, 0x87cd6332, value0x87cd6332))
		m0x38 = value0x87cd6332;

	cISCProperty *property = mProperties->GetProperty(0x87cd6333);
	if (property)
	{
		const uint8_t *values = property->GetPropertyValue()->RefUint8();
		m0x45 = values[0];
		m0x46 = values[1];
	}

	m0x47 = false;
	GetPropertyValue(mProperties, 0x87cd633f, m0x47);

	READ_CURVE(0x87cd6340, mCurve0x48)
	READ_CURVE(0x87cd6398, mCurve0x4c)
	READ_CURVE(0x87cd6343, mCurve0x60)
	READ_CURVE(0x87cd6344, mCurve0x64)
	READ_CURVE(0x87cd6345, mCurve0x68)
	READ_CURVE(0x87cd6391, mCurve0x6c)
	READ_CURVE(0x87cd6392, mCurve0x70)
	READ_CURVE(0x87cd6341, mCurve0x5c)
	for (int i = 0; i < 4; ++i)
		READ_CURVE(0x87cd634b + i, mCurves0x50[i])
	READ_CURVE(0x87cd6348, mCurve0x74)
	READ_CURVE(0x87cd6349, mCurve0x78)
	READ_CURVE(0x87cd634a, mCurve0x7c)
	READ_CURVE(0x87cd6347, mCurve0x80)
	READ_CURVE(0x87cd6346, mCurve0x84)
	READ_CURVE(0x87cd6399, mCurve0x88)
	READ_CURVE(0x87cd6397, mCurve0x8c)

	m0x90 = 80;
	GetPropertyValue(mProperties, 0x87cd6357, m0x90);
	m0x94 = 80;
	GetPropertyValue(mProperties, 0x87cd6355, m0x94);
	if (!GetPropertyValue(mProperties, 0x87cd6354, m0x98))
		m0x98 = m0x94;
	m0x9c = false;
	GetPropertyValue(mProperties, 0x87cd6356, m0x9c);

	mCurves0xa0.clear();
	uint8_t curveCount = 0;
	GetPropertyValue(mProperties, 0x87cd6360, curveCount);
	mCurves0xa0.resize(curveCount);
	uint32_t curveID = 0x87cd6360;
	for (int i = 0; i < curveCount; ++i)
	{
		cISCProperty *property = mProperties->GetProperty(++curveID);
		if (property)
		{
			mCurves0xa0[i].SetResponseCurveData(property);
		}
		else
		{
			tCurvePoints points;
			points.push_back(cS3DVector2(0.0f, 0.0f));
			mCurves0xa0[i].SetResponseCurveData(points);
		}
	}

	GetPropertyValue(mProperties, 0x87cd6373, m0xac);
	GetPropertyValue(mProperties, 0x87cd6370, m0xad);
	GetPropertyValue(mProperties, 0x87cd6371, m0xae);
	GetPropertyValue(mProperties, 0x87cd6372, m0xaf);

	mDensityFactors[1] = 0.2f;
	mDensityFactors[2] = 0.2f;
	mDensityFactors[3] = 0.2f;
	property = mProperties->GetProperty(0x87cd6380);
	if (property)
	{
		const float *values = property->GetPropertyValue()->RefFloat32();
		mDensityFactors[1] = values[0];
		mDensityFactors[2] = values[1];
		mDensityFactors[3] = values[2];
	}

	uint8_t value0x87cd6381 = 1;
	GetPropertyValue(mProperties, 0x87cd6381, value0x87cd6381);
	m0xbc = value0x87cd6381;

	mPercentages.clear();
	property = mProperties->GetProperty(0x87cd63a0);
	if (property)
	{
		cIGZVariant *variant = property->GetPropertyValue();
		const uint32_t *values = variant->RefUint32();
		uint32_t count = variant->GetCount();
		for (uint32_t i = 0; i < count; ++i)
		{
			unsigned long key = values[i++];
			mPercentages[key] = SC4Percentage(values[i] * 0.01f);
		}
	}

	GetPropertyValue(mProperties, 0xcab1ce3a, m0x124);
	GetPropertyValue(mProperties, 0xcab1ce3c, m0x130);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
