// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"
#include <map>

// As cIGZString.h.
class cIGZString : public cIGZUnknown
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


// As cRZString.h.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // out-of-line copy at 0x00578390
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

	cRZString &Strcat(const char *str);   // 0x0090EA42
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


class cISCProperty : public cIGZUnknown
{
public:
#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
	virtual uint32_t GetType() const = 0;                     // +0x0c
	virtual int GetCount() const = 0;                         // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8)
	SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT(0xd0) SLOT(0xd4) SLOT(0xd8)
	virtual bool GetString(cIGZString &text) const = 0;       // +0xdc
	SLOT4(0xe) SLOT(0xf0) SLOT(0xf4)
	virtual bool GetBool() const = 0;                         // +0xf8
	SLOT(0xfc)
	virtual uint8_t GetUint8() const = 0;                     // +0x100
	SLOT(0x104)
	virtual int8_t GetSint8() const = 0;                      // +0x108
	SLOT(0x10c)
	virtual uint16_t GetUint16() const = 0;                   // +0x110
	SLOT(0x114)
	virtual int16_t GetSint16() const = 0;                    // +0x118
	SLOT(0x11c)
	virtual uint32_t GetUint32() const = 0;                   // +0x120
	SLOT(0x124)
	virtual int32_t GetSint32() const = 0;                    // +0x128
	SLOT(0x12c) SLOT(0x130) SLOT(0x134)
	virtual int64_t GetSint64() const = 0;                    // +0x138
	SLOT(0x13c)
	virtual float GetFloat32() const = 0;                     // +0x140
	SLOT(0x144) SLOT(0x148) SLOT(0x14c) SLOT4(0x15)
	virtual char GetChar() const = 0;                         // +0x160
	SLOT(0x164) SLOT(0x168) SLOT(0x16c) SLOT(0x170)
	virtual const bool *GetBoolArray() const = 0;             // +0x174
	SLOT(0x178)
	virtual const uint8_t *GetUint8Array() const = 0;         // +0x17c
	SLOT(0x180)
	virtual const int8_t *GetSint8Array() const = 0;          // +0x184
	SLOT(0x188)
	virtual const uint16_t *GetUint16Array() const = 0;       // +0x18c
	SLOT(0x190)
	virtual const int16_t *GetSint16Array() const = 0;        // +0x194
	SLOT(0x198)
	virtual const uint32_t *GetUint32Array() const = 0;       // +0x19c
	SLOT(0x1a0)
	virtual const int32_t *GetSint32Array() const = 0;        // +0x1a4
	SLOT(0x1a8) SLOT(0x1ac) SLOT(0x1b0)
	virtual const int64_t *GetSint64Array() const = 0;        // +0x1b4
	SLOT(0x1b8)
	virtual const float *GetFloat32Array() const = 0;         // +0x1bc
	SLOT4(0x1c) SLOT4(0x1d) SLOT4(0x1e) SLOT(0x1f0) SLOT(0x1f4)
	virtual void *GetVoid() const = 0;                        // +0x1f8
#undef SLOT4
#undef SLOT
};

// Formats the properties of one kind.
class cISCPropertyFormatter : public cIGZUnknown
{
public:
	virtual bool GetValueString(uint32_t propertyID, cISCProperty *property, cRZString &text) = 0;   // +0x0c
};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t classID, uint32_t iid, void **outPtr) = 0;   // +0x0c
};
cIGZCOM *RZGetCOM();   // 0x0090DDF1

struct cPropertyInfo
{
	char pad_0x00[0x3c];
	uint32_t kind;        // +0x3c: how the value is shown
	cRZString format;     // +0x40
	uint32_t namesID;     // +0x54
};
typedef std::map<uint8_t, cRZString> tByteNames;
typedef std::map<uint32_t, cRZString> tNames;
extern std::map<uint32_t, cPropertyInfo> gPropertyInfo;   // 0x00B4690C
extern std::map<uint32_t, tByteNames> gByteNames;         // 0x00B468F4
extern std::map<uint32_t, tNames> gNames;                 // 0x00B46900

void GetTimeOfDayString(cRZString &text, cISCProperty *property);         // 0x0066F360
void GetDebugNameResource(cRZString &text, cISCProperty *property);       // 0x0066E210
void GetResourceKeyString(cRZString &text, cISCProperty *property);       // 0x0066E180

#pragma code_seg(".text$00674140")
void GetPropertyValueString(uint32_t propertyID, cISCProperty *property, cRZString &text)
{
	enum { kArray = 0x8000 };

	uint32_t type = property->GetType();
	int count = 0;
	bool hasFormat = false;
	cRZString format;
	if ((type & kArray) && type != (kArray | 14))
	{
		count = property->GetCount();
		if (count == 0)
		{
			cRZString emptyText("<empty list>");
			text = emptyText;
			return;
		}
	}

	std::map<uint32_t, cPropertyInfo>::iterator info = gPropertyInfo.find(propertyID);
	if (info != gPropertyInfo.end())
	{
		uint32_t namesID = info->second.namesID;
		switch (info->second.kind)
		{
		case 0:
			break;
		case 0x67c3501e:
		{
			tByteNames &names = gByteNames[namesID];
			if (property->GetType() == 2)
			{
				if (names.find(property->GetUint8()) != names.end())
					text = names[property->GetUint8()];
				else
				{
					cRZString unknown("???");
					text = unknown;
				}
				return;
			}
			if (names.find(property->GetUint8Array()[0]) != names.end())
				text = names[property->GetUint8Array()[0]];
			else
			{
				cRZString unknown("???");
				text = unknown;
			}
			for (int i = 1; i < count; i++)
			{
				cRZString item;
				if (names.find(property->GetUint8Array()[i]) != names.end())
					item = names[property->GetUint8Array()[i]];
				else
				{
					cRZString unknown("???");
					item = unknown;
				}
				text.Strcat(", ");
				text.Strcat(item.ToChar());
			}
			return;
		}
		case 0x73b6fd3:
			format = info->second.format;
			hasFormat = true;
			break;
		case 0x68727736:
			GetTimeOfDayString(text, property);
			return;
		default:
		{
			cISCPropertyFormatter *formatter;
			if (RZGetCOM()->GetClassObject(info->second.kind, 0x273b784c, (void **)&formatter))
			{
				if (formatter->GetValueString(propertyID, property, text))
				{
					formatter->Release();
					return;
				}
				formatter->Release();
			}
			break;
		}
		case 0xc77c3528:
			GetDebugNameResource(text, property);
			return;
		case 0xc73b723f:
			GetResourceKeyString(text, property);
			return;
		case 0xa73a2f21:
		{
			tNames &names = gNames[namesID];
			if (property->GetType() == 6)
			{
				if (names.find(property->GetUint32()) != names.end())
					text = names[property->GetUint32()];
				else
				{
					cRZString unknown("???");
					text = unknown;
				}
				return;
			}
			if (names.find(property->GetUint32Array()[0]) != names.end())
				text = names[property->GetUint32Array()[0]];
			else
			{
				cRZString unknown("???");
				text = unknown;
			}
			for (int i = 1; i < count; i++)
			{
				cRZString item;
				if (names.find(property->GetUint32Array()[i]) != names.end())
					item = names[property->GetUint32Array()[i]];
				else
				{
					cRZString unknown("???");
					item = unknown;
				}
				text.Strcat(", ");
				text.Strcat(item.ToChar());
			}
			return;
		}
		}
	}

	switch (type)
	{
	case 2:
		if (!hasFormat)
			format.Sprintf("0x%%02X");
		text.Sprintf(format.ToChar(), property->GetUint8());
		break;
	case 4:
		if (!hasFormat)
			format.Sprintf("0x%%04X");
		text.Sprintf(format.ToChar(), property->GetUint16());
		break;
	case 6:
		if (!hasFormat)
			format.Sprintf("0x%%08X");
		text.Sprintf(format.ToChar(), property->GetUint32());
		break;
	case 3:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint8());
		break;
	case 5:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint16());
		break;
	case 7:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint32());
		break;
	case 9:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint64());
		break;
	case 10:
		if (!hasFormat)
			format.Sprintf("%%f");
		text.Sprintf(format.ToChar(), property->GetFloat32());
		break;
	case 1:
		if (property->GetBool())
			text.Sprintf("True");
		else
			text.Sprintf("False");
		break;
	case 12:
		if (!hasFormat)
			format.Sprintf("%%c");
		text.Sprintf(format.ToChar(), property->GetChar());
		break;
	case 16:
		text.Sprintf("Unk. ptr: %0x08X", property->GetVoid());
		break;
	case kArray | 2:
		if (!hasFormat)
			format.Sprintf("0x%%02X");
		text.Sprintf(format.ToChar(), property->GetUint8Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetUint8Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 4:
		if (!hasFormat)
			format.Sprintf("0x%%04X");
		text.Sprintf(format.ToChar(), property->GetUint16Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetUint16Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 6:
		if (!hasFormat)
			format.Sprintf("0x%%08X");
		text.Sprintf(format.ToChar(), property->GetUint32Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetUint32Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 3:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint8Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetSint8Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 5:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint16Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetSint16Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 7:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint32Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetSint32Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 9:
		if (!hasFormat)
			format.Sprintf("%%d");
		text.Sprintf(format.ToChar(), property->GetSint64Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetSint64Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 10:
		if (!hasFormat)
			format.Sprintf("%%f");
		text.Sprintf(format.ToChar(), property->GetFloat32Array()[0]);
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			text.Strcat(", ");
			item.Sprintf(format.ToChar(), property->GetFloat32Array()[i]);
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 1:
		if (property->GetBoolArray()[0])
			text.Sprintf("True");
		else
			text.Sprintf("False");
		for (int i = 1; i < count; i++)
		{
			cRZString item;
			if (property->GetBoolArray()[i])
				item.Sprintf(", True");
			else
				item.Sprintf(", False");
			text.Strcat(item.ToChar());
		}
		break;
	case kArray | 14:
		if (!hasFormat)
			property->GetString(text);
		else
		{
			cRZString value;
			property->GetString(value);
			text.Sprintf(format.ToChar(), value.ToChar());
		}
		break;
	default:
		text.Sprintf("???");
		break;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the 32-bit names case (0x006745BA-0x00674757: array lookup in the map<uint32, string> through slot 0x19c and the item loop) sat behind a goto and was never compiled, and a string was not destroyed after goto done
// improves: 00674140
