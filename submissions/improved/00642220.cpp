// The root interface has no vtable stores in this function (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the string constructor in this function
// stores only the cRZString vtable (no interface vtable store before it).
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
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
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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

// 0x00603580: a string that names an entry of a text table
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);

private:
	uint32_t mType, mGroup, mInstance;
};

struct cS3DVector2 { float x, y; };
struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};

class cIGZVariant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetCount();                    // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual bool GetValUint8(uint8_t &value);       // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual bool GetValUint32(uint32_t &value);     // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual bool GetValFloat32(float &value);       // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual const uint8_t *RefUint8();              // +0x17C
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198();
	virtual const uint32_t *RefUint32();            // +0x19C
	virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
	virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8();
	virtual const float *RefFloat32();              // +0x1BC
};
class cISCProperty : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZVariant *GetPropertyValue();        // +0x14
};
class cISCPropertyHolder
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual cISCProperty *GetProperty(uint32_t propertyID);   // +0x24
};
class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();   // +0x1C
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;

	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t unknown, void *context);   // +0x0C
};
extern cIGZPersistResourceManager *gResourceManager;   // 0xB43CA8

bool GetBoolProperty(cISCPropertyHolder *properties, uint32_t propertyID, bool &value);                  // 0x005FD390
bool GetUint32Property(cISCPropertyHolder *properties, uint32_t propertyID, uint32_t &value);            // 0x005FD480
bool GetFloatProperty(cISCPropertyHolder *properties, uint32_t propertyID, float &value);                // 0x005FD4F0
bool GetFloatsProperty(cISCPropertyHolder *properties, uint32_t propertyID, std::vector<float> &values); // 0x005FFCC0
int StringToInt(const char *text);                                                                       // 0x0090FE93
int SplitString(const char *text, uint32_t length, char delimiter, cRZString *parts, int *partCount);    // 0x00910BD3
void RotatePoint(const cS3DVector2 &center, const cS3DVector2 &point, float angle, cS3DVector2 &result); // 0x005D77A0

// The game's vector takes the fill value of resize by reference (0x00464130); the build's STLport takes it by value.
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
class cFloatVector : public std::vector<float>
{
public:
	void resize(size_type newSize, const float &value);
};

struct cBridgePiece
{
	uint32_t id;
	uint8_t rotation;
};

// constructor 0x00640030, copy constructor 0x00640FA0, destructor 0x00640230
class cSC4NetworkBridgeTypeInfo
{
public:
	cSC4NetworkBridgeTypeInfo();
	cSC4NetworkBridgeTypeInfo(const cSC4NetworkBridgeTypeInfo &other);
	~cSC4NetworkBridgeTypeInfo();

	int mID;                                   // +0x00
	uint32_t field_0x04, field_0x08;
	uint32_t mWidth;                           // +0x0C, pieces in one row
	uint32_t mRowCount;                        // +0x10
	cGameVector<cBridgePiece> mPieces;         // +0x14, mWidth * mRowCount
	cFloatVector mRowHeights;            // +0x20
	uint32_t field_0x2c;
	uint8_t field_0x30;
	uint32_t field_0x34, field_0x38;
	float field_0x3c;
	uint32_t mEndRowCount;                     // +0x40
	cGameVector<cBridgePiece> mEndPieces;      // +0x44, mWidth * mEndRowCount
	cFloatVector mEndRowHeights;         // +0x50
	float field_0x5c;
	cFloatVector mRowStarts;             // +0x60
	cFloatVector mRowEnds;               // +0x6C
	float mTotalLength;                        // +0x78
	uint32_t mLastRaisedRow;                   // +0x7C
	std::vector<float> mOutline;               // +0x80, x and y of the corners
	std::vector<float> mSecondOutline;         // +0x8C
	bool field_0x98, field_0x99;
	float field_0x9c, field_0xa0, field_0xa4;
	uint32_t field_0xa8, field_0xac, field_0xb0, field_0xb4;
	float field_0xb8, field_0xbc, field_0xc0, field_0xc4, field_0xc8, field_0xcc, field_0xd0, field_0xd4;
	bool mbHasSupports;                        // +0xD8
	uint32_t field_0xdc;
	float field_0xe0;
	cS3DVector3 field_0xe4[2], field_0xfc[2];
	cS3DVector3 field_0x114[2];
	cS3DVector3 field_0x12c[2];                // field_0x114 mirrored in x
	uint32_t field_0x144, field_0x148, field_0x14c, field_0x150, field_0x154;
	cRZString mName;                           // +0x158
	void *pad_0x16c[3];                        // a std::map
};

#pragma code_seg(".text$00642220")
// Reads one line "id = type,group,instance,name" and the exemplar that the resource key names.
void ReadBridgeTypeInfo(const cRZString &key, const cRZString &value, std::vector<cSC4NetworkBridgeTypeInfo> &types)
{
	cRZString parts[4];
	int partCount = 4;
	cGZPersistResourceKey resourceKey;

	types.push_back(cSC4NetworkBridgeTypeInfo());
	cSC4NetworkBridgeTypeInfo &info = types.back();
	info.mID = StringToInt(key.c_str());
	SplitString(value.c_str(), value.size(), ',', parts, &partCount);
	if (partCount != 4)
		return;
	resourceKey.type = StringToInt(parts[0].c_str());
	resourceKey.group = StringToInt(parts[1].c_str());
	resourceKey.instance = StringToInt(parts[2].c_str());

	cISCResExemplar *exemplar;
	if (!gResourceManager->GetResource(resourceKey, 0xa52160f5, (void **)&exemplar, 0, 0))
	{
		types.pop_back();
		return;
	}
	info.mName = parts[3];

	cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
	cISCProperty *property = properties->GetProperty(0x482cb441);
	if (property)
		property->GetPropertyValue()->GetValFloat32(info.field_0x5c);
	if (!GetUint32Property(properties, 0x482cb45f, info.mWidth))
		info.mWidth = 1;
	if (!GetUint32Property(properties, 0x482cb442, info.mRowCount))
		info.mRowCount = 0;
	info.mPieces.resize(info.mWidth * info.mRowCount);
	info.mRowStarts.resize(info.mRowCount + 1, 0.0f);
	info.mRowEnds.resize(info.mRowCount, 0.0f);
	info.mRowHeights.resize(info.mRowCount, 0.0f);
	if (info.mRowCount)
	{
		property = properties->GetProperty(0x482cb443);
		if (property)
		{
			cIGZVariant *values = property->GetPropertyValue();
			const uint32_t *ids = values->RefUint32();
			uint32_t count = values->GetCount();
			if (count > info.mWidth * info.mRowCount)
				count = info.mWidth * info.mRowCount;
			for (uint32_t i = 0; i < count; ++i)
				info.mPieces[i].id = ids[i];
		}
		property = properties->GetProperty(0x482cb444);
		if (property)
		{
			cIGZVariant *values = property->GetPropertyValue();
			const uint8_t *rotations = values->RefUint8();
			uint8_t count = values->GetCount();
			if (count > info.mWidth * info.mRowCount)
				count = info.mWidth * info.mRowCount;
			for (int i = 0; i < count; ++i)
				info.mPieces[i].rotation = rotations[i];
		}
		property = properties->GetProperty(0x482cb44d);
		if (property)
		{
			cIGZVariant *values = property->GetPropertyValue();
			const float *heights = values->RefFloat32();
			uint32_t count = values->GetCount();
			if (count > info.mRowCount)
				count = info.mRowCount;
			for (uint32_t i = 0; i < count; ++i)
				info.mRowHeights[i] = heights[i];
			info.mLastRaisedRow = 0;
			for (uint32_t i = 1; i < count; ++i)
			{
				if (info.mRowHeights[i] >= 0.0f)
					info.mLastRaisedRow = i;
			}
		}
	}
	else
		info.mLastRaisedRow = 0;

	property = properties->GetProperty(0x482cb445);
	if (property)
		property->GetPropertyValue()->GetValUint32(info.field_0x2c);
	property = properties->GetProperty(0x482cb446);
	if (property)
		property->GetPropertyValue()->GetValUint8(info.field_0x30);

	info.mEndRowCount = 0;
	info.field_0x34 = 0;
	info.field_0x38 = 0;
	property = properties->GetProperty(0x482cb448);
	if (property)
	{
		property->GetPropertyValue()->GetValUint32(info.mEndRowCount);
		if (info.mEndRowCount > 0)
		{
			info.mEndPieces.resize(info.mWidth * info.mEndRowCount);
			info.mEndRowHeights.std::vector<float>::resize(info.mEndRowCount, 0.0f);
			property = properties->GetProperty(0x482cb447);
			if (property)
				property->GetPropertyValue()->GetValUint32(info.field_0x34);
			if (!GetUint32Property(properties, 0x482cb459, info.field_0x38))
				info.field_0x38 = info.field_0x34;
			info.field_0x3c = 0.0f;
			GetFloatProperty(properties, 0x482cd465, info.field_0x3c);
			property = properties->GetProperty(0x482cb449);
			if (property)
			{
				cIGZVariant *values = property->GetPropertyValue();
				const uint32_t *ids = values->RefUint32();
				uint32_t count = values->GetCount();
				if (count > info.mWidth * info.mEndRowCount)
					count = info.mWidth * info.mEndRowCount;
				for (uint32_t i = 0; i < count; ++i)
					info.mEndPieces[i].id = ids[i];
			}
			property = properties->GetProperty(0x482cb44a);
			if (property)
			{
				cIGZVariant *values = property->GetPropertyValue();
				const uint8_t *rotations = values->RefUint8();
				uint8_t count = values->GetCount();
				if (count > info.mWidth * info.mEndRowCount)
					count = info.mWidth * info.mEndRowCount;
				for (int i = 0; i < count; ++i)
					info.mEndPieces[i].rotation = rotations[i];
			}
			property = properties->GetProperty(0x482cb44c);
			if (property)
			{
				cIGZVariant *values = property->GetPropertyValue();
				const float *heights = values->RefFloat32();
				uint32_t count = values->GetCount();
				if (count > info.mEndRowCount)
					count = info.mEndRowCount;
				for (uint32_t i = 0; i < count; ++i)
					info.mEndRowHeights[i] = heights[i];
			}
		}
	}

	GetFloatsProperty(properties, 0x482cb44e, info.mOutline);
	info.mTotalLength = 0.0f;
	if (info.mRowCount)
	{
		property = properties->GetProperty(0x482cb44b);
		if (property)
		{
			cIGZVariant *values = property->GetPropertyValue();
			const cS3DVector2 *spans = reinterpret_cast<const cS3DVector2 *>(values->RefFloat32());   // start and end of each row
			values->GetCount();
			info.mRowStarts[info.mRowCount] = 0.0f;
			for (int i = info.mRowCount - 1; i >= 0; --i)
			{
				info.mRowStarts[i] = spans[i].y - spans[i].x + info.mRowStarts[i + 1];
				info.mRowEnds[i] = info.mRowStarts[i + 1] + spans[i].y;
			}
			info.mTotalLength = info.mRowStarts[0];
		}
	}
	if (!GetFloatsProperty(properties, 0x482cb45e, info.mSecondOutline))
		info.mSecondOutline = info.mOutline;

	// the exemplar holds the outline of one quadrant, the other three are rotated copies
	int quadrant;
	cS3DVector2 center = { 0.0f, 0.0f };
	cS3DVector2 corners[4];
	for (int i = 0; i < 4; ++i)
	{
		corners[i].x = info.mOutline[i * 2];
		corners[i].y = info.mOutline[i * 2 + 1];
	}
	for (quadrant = 1; quadrant < 4; ++quadrant)
	{
		float angle = quadrant * 1.5707964f;   // the binary keeps it in its own slot over the inner loop
		for (int i = 0; i < 4; ++i)
		{
			cS3DVector2 rotated;
			RotatePoint(center, corners[i], angle, rotated);
			info.mOutline.push_back(rotated.x);
			info.mOutline.push_back(rotated.y);
		}
	}
	for (int i = 0; i < 4; ++i)
	{
		corners[i].x = info.mSecondOutline[i * 2];
		corners[i].y = info.mSecondOutline[i * 2 + 1];
	}
	for (quadrant = 1; quadrant < 4; ++quadrant)
	{
		float angle = quadrant * 1.5707964f;   // the binary keeps it in its own slot over the inner loop
		for (int i = 0; i < 4; ++i)
		{
			cS3DVector2 rotated;
			RotatePoint(center, corners[i], angle, rotated);
			info.mSecondOutline.push_back(rotated.x);
			info.mSecondOutline.push_back(rotated.y);
		}
	}
	if (!GetUint32Property(properties, 0x482cb458, info.field_0x04))
		info.field_0x04 = info.mRowCount * 2 + 2;
	if (!GetUint32Property(properties, 0x482cb467, info.field_0x08))
		info.field_0x08 = 100000;
	GetBoolProperty(properties, 0x482cb44f, info.field_0x98);
	GetBoolProperty(properties, 0x482cb450, info.field_0x99);
	if (!GetFloatProperty(properties, 0x482cb455, info.field_0x9c))
		info.field_0x9c = 0.0f;
	if (!GetFloatProperty(properties, 0x482cb456, info.field_0xa0))
		info.field_0xa0 = 0.0f;
	if (!GetFloatProperty(properties, 0x482cb457, info.field_0xa4))
		info.field_0xa4 = 0.0f;
	if (!GetUint32Property(properties, 0x482cb45a, info.field_0xa8))
		info.field_0xa8 = 0;
	if (!GetUint32Property(properties, 0x482cb45b, info.field_0xac))
		info.field_0xac = 100;
	if (!GetUint32Property(properties, 0x482cb45c, info.field_0xb0))
		info.field_0xb0 = 0;
	if (!GetUint32Property(properties, 0x482cb45d, info.field_0xb4))
		info.field_0xb4 = 0;
	if (!GetFloatProperty(properties, 0x482cb471, info.field_0xb8))
		info.field_0xb8 = 0.0f;
	if (!GetFloatProperty(properties, 0x482cd460, info.field_0xbc))
		info.field_0xbc = 0.0f;
	if (!GetFloatProperty(properties, 0x482cd461, info.field_0xc0))
		info.field_0xc0 = 0.0f;
	if (!GetFloatProperty(properties, 0x482cd462, info.field_0xc4))
		info.field_0xc4 = 0.0f;
	if (!GetFloatProperty(properties, 0x482cd463, info.field_0xc8))
		info.field_0xc8 = 0.0f;
	if (!GetFloatProperty(properties, 0x482cd464, info.field_0xcc))
		info.field_0xcc = 10000.0f;
	if (!GetFloatProperty(properties, 0x482cb468, info.field_0xd0))
		info.field_0xd0 = 0.0f;
	if (!GetFloatProperty(properties, 0x482cb472, info.field_0xd4))
		info.field_0xd4 = 0.0f;
	property = properties->GetProperty(0x482cd466);
	if (property)
	{
		const uint32_t *textKey = property->GetPropertyValue()->RefUint32();
		info.mName = cSLString(textKey[0], textKey[1], true);
	}
	property = properties->GetProperty(0x482cb46f);
	if (property)
	{
		cIGZVariant *values = property->GetPropertyValue();
		info.field_0x148 = values->RefUint32()[0];
		info.field_0x14c = values->RefUint32()[1];
	}
	else
		info.field_0x148 = info.field_0x14c = 0;
	property = properties->GetProperty(0x482cb470);
	if (property)
	{
		cIGZVariant *values = property->GetPropertyValue();
		info.field_0x150 = values->RefUint32()[0];
		info.field_0x154 = values->RefUint32()[1];
	}
	else
		info.field_0x150 = info.field_0x154 = 0;

	std::vector<float> points;   // x, y and z of two points
	info.mbHasSupports = false;
	if (GetUint32Property(properties, 0x482cb46b, info.field_0xdc) && GetFloatProperty(properties, 0x482cb46c, info.field_0xe0)
		&& GetFloatsProperty(properties, 0x482cb469, points))
	{
		info.field_0xe4[0] = reinterpret_cast<const cS3DVector3 &>(points[0]);
		info.field_0xe4[1] = reinterpret_cast<const cS3DVector3 &>(points[3]);
		if (GetFloatsProperty(properties, 0x482cb46a, points))
		{
			info.field_0xfc[0] = reinterpret_cast<const cS3DVector3 &>(points[0]);
			info.field_0xfc[1] = reinterpret_cast<const cS3DVector3 &>(points[3]);
			if (GetFloatsProperty(properties, 0x482cb46d, points))
			{
				info.field_0x114[0] = reinterpret_cast<const cS3DVector3 &>(points[0]);
				info.field_0x114[1] = reinterpret_cast<const cS3DVector3 &>(points[3]);
				info.field_0x12c[0] = cS3DVector3(info.field_0x114[0].x * -1.0f, info.field_0x114[0].y, info.field_0x114[0].z);
				info.field_0x12c[1] = cS3DVector3(info.field_0x114[1].x * -1.0f, info.field_0x114[1].y, info.field_0x114[1].z);
				if (GetUint32Property(properties, 0x482cb46e, info.field_0x144))
					info.mbHasSupports = true;
			}
		}
	}
	exemplar->Release();
	exemplar = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00642220
