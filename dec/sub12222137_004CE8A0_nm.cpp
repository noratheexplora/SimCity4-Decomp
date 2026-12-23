// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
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


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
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



struct cS3DVector3 { float x, y, z; };

class cISC4SimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual unsigned char GetCell(int x, int z);   // +0x1C
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11C();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12C();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13C();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14C();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17C
};
class cISC4LandValueSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual int GetWealth(int x, int z);   // +0x14
	virtual unsigned char GetIntrinsicValue(int x, int z);   // +0x18
	virtual cISC4SimGrid *GetLandValueMap();   // +0x1C
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual bool IsPowered(int x, int z);   // +0x4C
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetAirPollution(int x, int z, int &value);   // +0x1C
	virtual void GetWaterPollution(int x, int z, int &value);   // +0x20
	virtual void GetGarbage(int x, int z, int &value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual char GetRadiation(int x, int z);   // +0x40
};
class cISC4FlammabilitySimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4SimGrid *GetFlammabilityMap();   // +0x14
};
class cISC4LandfillSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetCapacity(unsigned int &used, unsigned int &total);   // +0x28
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual unsigned int Release();   // +0x08
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80();
	virtual bool GetOccupant(cISC4Occupant **occupant, int x, int z, unsigned int type);   // +0x84
};
class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual int GetID();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual int vfn_0xEC();   // +0xEC
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, int flags);   // +0x18
};
struct cTrafficVolume { char pad_0x00[0x20]; unsigned short count; };
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual cTrafficVolume *GetVolume(int x, int z, int travelType, int direction);   // +0x30
	virtual cISC4SimGrid *GetTripLengthMap();   // +0x34
	virtual float GetMaximumTripLength();   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual int GetJobs(int lot, int wealth);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual float GetCapacity(int network, int x, int z);   // +0x5C
};

extern cISC4City *gCity;                                    // 0x00B43CEC
extern cISC4LandValueSimulator *gLandValueSimulator;        // 0x00B43D88
extern cISTETerrain *gTerrain;                              // 0x00B43CF4
extern cISC4PowerSimulator *gPowerSimulator;                // 0x00B43DA0
extern cISC4PollutionSimulator *gPollutionSimulator;        // 0x00B43D9C
extern cISC4FlammabilitySimulator *gFlammabilitySimulator;  // 0x00B43D7C
extern cISC4LandfillSimulator *gLandfillSimulator;          // 0x00B43D28
extern cISC4OccupantManager *gOccupantManager;              // 0x00B43D0C
extern cISC4LotManager *gLotManager;                        // 0x00B43D08
extern cISC4TrafficSimulator *gTrafficSimulator;            // 0x00B43DA8
extern const char *gNetworkNames[6];                        // 0x00B0972C
extern const char *gTravelTypeNames[9];                     // 0x00B09708

class cSC4ViewInputControlQuery
{
public:
	static void DescribeCell(int zone, const cS3DVector3 &position, cRZString &description);
};

#pragma code_seg(".text$004CE8A0")
void cSC4ViewInputControlQuery::DescribeCell(int zone, const cS3DVector3 &position, cRZString &description)
{
	int x, z;
	gCity->PositionToCell(position.x, position.z, x, z);
	cRZString text;
	cISC4LandValueSimulator *landValueSimulator = gLandValueSimulator;
	int landValue = landValueSimulator->GetLandValueMap()->GetCell(x, z);
	int intrinsicValue = landValueSimulator->GetIntrinsicValue(x, z);
	int wealth = landValueSimulator->GetWealth(x, z);
	cRZString wealthName;
	switch (wealth)
	{
	case 3: wealthName = "High"; break;
	case 2: wealthName = "Medium"; break;
	case 1: wealthName = "Low"; break;
	}
	cRZString zoneName("Unknown");
	switch (zone)
	{
	case 0: zoneName = "None"; break;
	case 1: zoneName = "R#"; break;
	case 2: zoneName = "R##"; break;
	case 3: zoneName = "R###"; break;
	case 4: zoneName = "C#"; break;
	case 5: zoneName = "C##"; break;
	case 6: zoneName = "C###"; break;
	case 7: zoneName = "Ir"; break;
	case 8: zoneName = "Il"; break;
	case 9: zoneName = "Ih"; break;
	case 10: zoneName = "Military"; break;
	case 11: zoneName = "Airport"; break;
	case 12: zoneName = "Seaport"; break;
	case 13: zoneName = "Spaceport"; break;
	case 14: zoneName = "Landfill"; break;
	case 15: zoneName = "Plopped Bldg"; break;
	}
	int altitude = static_cast<int>(gTerrain->GetAltitude(position.x, position.z));
	cISC4PowerSimulator *powerSimulator = gPowerSimulator;
	cRZString powerName;
	if (powerSimulator->IsPowered(x, z))
		powerName = "Powered";
	else
		powerName = "Unpowered";
	cISC4PollutionSimulator *pollutionSimulator = gPollutionSimulator;
	int air, water, garbage;
	pollutionSimulator->GetAirPollution(x, z, air);
	pollutionSimulator->GetWaterPollution(x, z, water);
	pollutionSimulator->GetGarbage(x, z, garbage);
	int flammability = gFlammabilitySimulator->GetFlammabilityMap()->GetCell(x, z);
	int radioactive = pollutionSimulator->GetRadiation(x, z) != 0;
	text.Sprintf("Zoned: %s\nLand Value %d:%d (%s)\nAlt: %d Flam: %d\n%s\nPollution: Air:%d Water:%d Garbage:%d Rad?:%d",
		zoneName.c_str(), landValue, intrinsicValue, wealthName.c_str(), altitude, flammability, powerName.c_str(), air, water, garbage, radioactive);
	if (zone == 14)
	{
		cRZString line;
		unsigned int used = 0;
		unsigned int total = 0;
		gLandfillSimulator->GetCapacity(used, total);
		line.Sprintf("Used landfill capacity: %.0f%%\n", static_cast<float>(used) / static_cast<float>(total));
		text += line;
	}
	cISC4Occupant *network = 0;
	if (gOccupantManager->GetOccupant(&network, x, z, 0xc772bf98))
	{
		cRZString line;
		cISC4TrafficSimulator *trafficSimulator = gTrafficSimulator;
		float capacities[6];
		float volumes[9];
		float networkVolumes[6];
		int i;
		capacities[0] = 0.0f;
		for (i = 1; i < 6; ++i)
			capacities[i] = trafficSimulator->GetCapacity(i, x, z);
		for (i = 0; i < 9; ++i)
		{
			cTrafficVolume *out = trafficSimulator->GetVolume(x, z, i, 0);
			cTrafficVolume *back = trafficSimulator->GetVolume(x, z, i, 1);
			volumes[i] = out->count + back->count;
		}
		// networkVolumes[5] is never set in the original either
		networkVolumes[0] = 0.0f;
		networkVolumes[1] = volumes[1] + volumes[4];
		networkVolumes[2] = volumes[3] + volumes[5];
		networkVolumes[3] = volumes[6];
		networkVolumes[4] = volumes[7];
		for (i = 0; i < 6; ++i)
		{
			if (capacities[i] != 0.0f)
			{
				line.Sprintf(" %s: cap(%.0f) vol(%.0f) cong(%.1f)", gNetworkNames[i], capacities[i], networkVolumes[i], networkVolumes[i] / capacities[i]);
				text += line;
			}
		}
		for (i = 0; i < 9; ++i)
		{
			if (volumes[i] != 0.0f)
			{
				line.Sprintf(" %s: %.0f", gTravelTypeNames[i], volumes[i]);
				text += line;
			}
		}
		text += " ";
		network->Release();
	}
	if (gLotManager->GetLot(x, z, 0))
	{
		cISC4TrafficSimulator *trafficSimulator = gTrafficSimulator;
		unsigned char tripLength = trafficSimulator->GetTripLengthMap()->GetCell(x, z);
		if (tripLength != 0)
		{
			float length = trafficSimulator->GetMaximumTripLength() * tripLength * (1.0f / 255.0f);
			cRZString line;
			line.Sprintf("Trip length(%.2f) ", length);
			text += line;
		}
		else
			text += "Trip length(n/a) ";
	}
	cISC4Lot *lot = gLotManager->GetLot(x, z, 0);
	if (lot && lot->vfn_0xEC() == 0)
	{
		cISC4TrafficSimulator *trafficSimulator = gTrafficSimulator;
		int id = lot->GetID();
		int lowWealthJobs = trafficSimulator->GetJobs(id, 0);
		int mediumWealthJobs = trafficSimulator->GetJobs(id, 1);
		int highWealthJobs = trafficSimulator->GetJobs(id, 2);
		cRZString line;
		line.Sprintf("Jobs %d:%d:%d", lowWealthJobs, mediumWealthJobs, highWealthJobs);
		text += line;
	}
	description += text;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004CE8A0
