// cSC4LotConfiguration, 0x00478AC0: writes the lot configuration into a property holder. It is the counterpart of the matched
// Load (0x00479F70) and is called by Save (0x00479580); property ids and member names are those of Load, the function name is that of the Mac build.
// The library copies of 0x00461A10 and 0x004618E0 that the STLport 4.6.0 headers emit differ from the game (201 against 200 and 285 against 259 bytes);
// the first one also in the matched 0x008E1F00.
#include <vector>
#include "gzcom.h"
#include "cRZString.h"

struct cSC4LotConfigurationObject
{
	uint8_t type;
	uint8_t levelOfDetail;
	uint8_t orientation;
	uint8_t field_0x03;
	float x, y, z;                               // +0x04
	float maximumX, maximumZ;                    // +0x10
	float minimumX, minimumZ;
	uint32_t id;                                 // +0x20
	uint32_t field_0x24;
	std::vector<uint32_t> parameters;            // +0x28
};

struct cSC4FenceSegmentPosition { signed char x0, z0, x1, z1; };

class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void RemoveAllProperties(bool notify);   // +0x48
};

// cSCPropertyHelp: each one adds the property when the holder does not have it yet, then sets its value
void SetPropertyUint8(cISCPropertyHolder *holder, uint32_t property, uint8_t value);                             // 0x005FE2A0
void SetPropertyUint32(cISCPropertyHolder *holder, uint32_t property, uint32_t value);                           // 0x005FE3C0
void SetPropertyFloat(cISCPropertyHolder *holder, uint32_t property, float value);                               // 0x005FE4F0
void SetPropertyString(cISCPropertyHolder *holder, uint32_t property, const cIGZString &value);                  // 0x005FE580
void SetPropertyUint8Array(cISCPropertyHolder *holder, uint32_t property, const std::vector<signed char> &values);   // 0x005FE610
void SetPropertyUint32Array(cISCPropertyHolder *holder, uint32_t property, const std::vector<uint32_t> &values); // 0x005FE6B0

void ConvertObjectArrayToProperties(cISCPropertyHolder *holder, std::vector<cSC4LotConfigurationObject> &objects);   // 0x004783A0

class cSC4LotConfiguration
{
public:
	bool SaveToPropertyHolder(cISCPropertyHolder *holder);

private:
	char pad_0x00[0x0C];
	cRZString mName;                             // +0x0C
	uint8_t mSizeX, mSizeZ;                      // +0x20
	std::vector<uint32_t> mFamilies;             // +0x24
	float mMaximumSlope;                         // +0x30
	float mMinimumSlope;                         // +0x34
	float mMaximumSlopeBeforeFoundation;         // +0x38
	uint8_t mGrowthStage;                        // +0x3C
	short mMinBuildingCapacity;                  // +0x3E
	short mMaxBuildingCapacity;                  // +0x40
	bool mCompatibleWithWater;                   // +0x42
	std::vector<bool> mZoneTypes;                // +0x44
	std::vector<bool> mWealthTypes;              // +0x58
	std::vector<bool> mPurposeTypes;             // +0x6C
	char pad_0x80[0x0C];
	bool field_0x8C;
	bool field_0x8D;                          // +0x8D
	uint8_t mRequiredRoads;                      // +0x8E
	std::vector<cSC4LotConfigurationObject> mObjects;   // +0x90
	std::vector<uint32_t> mRetainingWalls;       // +0x9C
	std::vector<uint32_t> mFences;               // +0xA8
	std::vector<cSC4FenceSegmentPosition> mFenceSegments;   // +0xB4
};

// The elements are signed char, as in the matched 0x0060E810, which passes the same kind of vector to 0x005FE610: the growth function
// 0x00461A10 fills with a byte loop (0x00461A88); with unsigned char the call lists differ (rel 0.382).
// The game's STL takes resize's fill value by reference (as in the matched 0x0052B200 and 0x00484850); this build's STLport takes it by
// value, which puts the byte temporaries of this function at another offset (12 instructions differ).
class cByteVector : public std::vector<signed char>
{
public:
	void resize(size_type count) { resize(count, value_type()); }
	void resize(size_type count, const value_type &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};

#pragma code_seg(".text$00478AC0")
bool cSC4LotConfiguration::SaveToPropertyHolder(cISCPropertyHolder *holder)
{
	if (holder)
	{
		cByteVector bytes;
		std::vector<uint32_t> values;
		uint32_t i, count;   // one pair for all loops: the stack slots are the only reason
		holder->RemoveAllProperties(false);
		SetPropertyUint32(holder, 0x10, 0x10);
		SetPropertyString(holder, 0x20, mName);
		SetPropertyUint8(holder, 0x88edc789, 2);
		bytes.resize(2);
		bytes[0] = mSizeX;
		bytes[1] = mSizeZ;
		SetPropertyUint8Array(holder, 0x88edc790, bytes);
		if (!mFamilies.empty())
			SetPropertyUint32Array(holder, 0x88edc791, mFamilies);
		SetPropertyFloat(holder, 0x88edc792, mMaximumSlopeBeforeFoundation);
		SetPropertyFloat(holder, 0xe99b068c, mMaximumSlope);
		SetPropertyFloat(holder, 0x699b08a4, mMinimumSlope);
		SetPropertyUint8(holder, 0x27812837, mGrowthStage);
		if (mCompatibleWithWater)
			SetPropertyUint8(holder, 0x89136440, mCompatibleWithWater);
		if (!mZoneTypes.empty())
		{
			bytes.clear();
			for (i = 0, count = mZoneTypes.size(); i < count; ++i)
			{
				if (mZoneTypes[i])
					bytes.push_back(i);
			}
			SetPropertyUint8Array(holder, 0x88edc793, bytes);
		}
		if (!mWealthTypes.empty())
		{
			bytes.clear();
			for (i = 0, count = mWealthTypes.size(); i < count; ++i)
			{
				if (mWealthTypes[i])
					bytes.push_back(i);
			}
			SetPropertyUint8Array(holder, 0x88edc795, bytes);
		}
		if (!mPurposeTypes.empty())
		{
			bytes.clear();
			for (i = 0, count = mPurposeTypes.size(); i < count; ++i)
			{
				if (mPurposeTypes[i])
					bytes.push_back(i);
			}
			SetPropertyUint8Array(holder, 0x88edc796, bytes);
		}
		if (field_0x8D)
			SetPropertyUint8(holder, 0xe99b068d, field_0x8D);
		for (i = 0, count = mObjects.size(); i < count; ++i)
		{
			if (mObjects[i].type == 3)
			{
				if (mObjects[i].id)
				{
					SetPropertyUint32(holder, 0x88fcd877, mObjects[i].id);
					break;
				}
				if (!mObjects[i].parameters.empty())
				{
					SetPropertyUint32(holder, 0x88fcd877, mObjects[i].parameters[0]);
					break;
				}
			}
		}
		if (!mRetainingWalls.empty())
			SetPropertyUint32Array(holder, 0x88edc798, mRetainingWalls);
		if (!mFences.empty())
		{
			values.clear();
			values.push_back(mFences.size());
			for (i = 0, count = mFences.size(); i < count; ++i)
				values.push_back(mFences[i]);
			values.push_back(mFenceSegments.size());
			for (i = 0, count = mFenceSegments.size(); i < count; ++i)
			{
				values.push_back(mFenceSegments[i].x0);
				values.push_back(mFenceSegments[i].z0);
				values.push_back(mFenceSegments[i].x1);
				values.push_back(mFenceSegments[i].z1);
			}
			SetPropertyUint32Array(holder, 0x88edc797, values);
		}
		SetPropertyUint8(holder, 0x4a4a88f0, mRequiredRoads);
		ConvertObjectArrayToProperties(holder, mObjects);
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
