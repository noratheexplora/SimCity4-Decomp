// cRZString: copy of models/RZString.h with an out-of-line const char * constructor.
// Shared class model: cIGZString (GZCOM string interface, Scion order, overload groups reversed)
// and cRZString (cIGZString + std::string + refcount; ctors/dtor bound by address).
#include <string>
#include "gzcom.h"

#ifdef SC4_MODEL_RZSTRING_NV
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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


class cRZString : public cIGZString, public std::string
{
public:
#ifdef SC4_MODEL_RZSTRING_INLINE_CTOR
	cRZString() : refCount(0) {}   // (game code inlines it)
#else
	cRZString();
#endif
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

#include <vector>
#include <stdio.h>
#pragma function(sprintf)

struct sResourceKey_0067C590 { uint32_t type, group, instance; sResourceKey_0067C590() : type(0), group(0), instance(0) {} };

class cIGZVariant
{
public:
	virtual void vfn_0x00_0067C590(); virtual void vfn_0x04_0067C590(); virtual void vfn_0x08_0067C590();
	virtual uint32_t GetType();                                 // +0x0c
	virtual uint32_t GetCount();                                // +0x10
	virtual void vfn_0x14_0067C590();
	virtual void vfn_0x18_0067C590(); virtual void vfn_0x1c_0067C590(); virtual void vfn_0x20_0067C590(); virtual void vfn_0x24_0067C590(); virtual void vfn_0x28_0067C590(); virtual void vfn_0x2c_0067C590(); virtual void vfn_0x30_0067C590(); virtual void vfn_0x34_0067C590(); virtual void vfn_0x38_0067C590(); virtual void vfn_0x3c_0067C590(); virtual void vfn_0x40_0067C590(); virtual void vfn_0x44_0067C590(); virtual void vfn_0x48_0067C590(); virtual void vfn_0x4c_0067C590(); virtual void vfn_0x50_0067C590(); virtual void vfn_0x54_0067C590(); virtual void vfn_0x58_0067C590(); virtual void vfn_0x5c_0067C590(); virtual void vfn_0x60_0067C590(); virtual void vfn_0x64_0067C590(); virtual void vfn_0x68_0067C590(); virtual void vfn_0x6c_0067C590(); virtual void vfn_0x70_0067C590(); virtual void vfn_0x74_0067C590(); virtual void vfn_0x78_0067C590(); virtual void vfn_0x7c_0067C590(); virtual void vfn_0x80_0067C590(); virtual void vfn_0x84_0067C590(); virtual void vfn_0x88_0067C590(); virtual void vfn_0x8c_0067C590(); virtual void vfn_0x90_0067C590(); virtual void vfn_0x94_0067C590(); virtual void vfn_0x98_0067C590(); virtual void vfn_0x9c_0067C590(); virtual void vfn_0xa0_0067C590(); virtual void vfn_0xa4_0067C590(); virtual void vfn_0xa8_0067C590(); virtual void vfn_0xac_0067C590(); virtual void vfn_0xb0_0067C590(); virtual void vfn_0xb4_0067C590(); virtual void vfn_0xb8_0067C590(); virtual void vfn_0xbc_0067C590(); virtual void vfn_0xc0_0067C590(); virtual void vfn_0xc4_0067C590(); virtual void vfn_0xc8_0067C590(); virtual void vfn_0xcc_0067C590(); virtual void vfn_0xd0_0067C590(); virtual void vfn_0xd4_0067C590(); virtual void vfn_0xd8_0067C590();
	virtual void GetString(cIGZString *text);   // +0xdc
	virtual void vfn_0xe0_0067C590(); virtual void vfn_0xe4_0067C590(); virtual void vfn_0xe8_0067C590(); virtual void vfn_0xec_0067C590(); virtual void vfn_0xf0_0067C590(); virtual void vfn_0xf4_0067C590(); virtual void vfn_0xf8_0067C590();
	virtual const bool *GetBool();   // +0xfc
	virtual void vfn_0x100_0067C590();
	virtual const uint8_t *GetUint8();   // +0x104
	virtual void vfn_0x108_0067C590();
	virtual const int8_t *GetSint8();   // +0x10c
	virtual void vfn_0x110_0067C590();
	virtual const uint16_t *GetUint16();   // +0x114
	virtual void vfn_0x118_0067C590();
	virtual const int16_t *GetSint16();   // +0x11c
	virtual void vfn_0x120_0067C590();
	virtual const uint32_t *GetUint32();   // +0x124
	virtual void vfn_0x128_0067C590();
	virtual const int32_t *GetSint32();   // +0x12c
	virtual void vfn_0x130_0067C590();
	virtual const uint64_t *GetUint64();   // +0x134
	virtual void vfn_0x138_0067C590();
	virtual const int64_t *GetSint64_0067C590();   // +0x13c
	virtual void vfn_0x140_0067C590();
	virtual const float *GetFloat32();   // +0x144
	virtual void vfn_0x148_0067C590(); virtual void vfn_0x14c_0067C590(); virtual void vfn_0x150_0067C590(); virtual void vfn_0x154_0067C590(); virtual void vfn_0x158_0067C590(); virtual void vfn_0x15c_0067C590(); virtual void vfn_0x160_0067C590(); virtual void vfn_0x164_0067C590(); virtual void vfn_0x168_0067C590(); virtual void vfn_0x16c_0067C590(); virtual void vfn_0x170_0067C590();
	virtual const bool *GetBools();   // +0x174
	virtual void vfn_0x178_0067C590();
	virtual const uint8_t *GetUint8s();   // +0x17c
	virtual void vfn_0x180_0067C590();
	virtual const int8_t *GetSint8s();   // +0x184
	virtual void vfn_0x188_0067C590();
	virtual const uint16_t *GetUint16s();   // +0x18c
	virtual void vfn_0x190_0067C590();
	virtual const int16_t *GetSint16s();   // +0x194
	virtual void vfn_0x198_0067C590();
	virtual const uint32_t *GetUint32s();   // +0x19c
	virtual void vfn_0x1a0_0067C590();
	virtual const int32_t *GetSint32s();   // +0x1a4
	virtual void vfn_0x1a8_0067C590();
	virtual const uint64_t *GetUint64s();   // +0x1ac
	virtual void vfn_0x1b0_0067C590();
	virtual const int64_t *GetSint64s();   // +0x1b4
	virtual void vfn_0x1b8_0067C590();
	virtual const float *GetFloat32s();   // +0x1bc
};
class cISCProperty_0067C590
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual uint32_t GetPropertyID();                                   // +0x0c
	virtual void vfn_0x10_0067C590();
	virtual cIGZVariant *GetPropertyValue();                            // +0x14
};
class cISCKeyProperty_0067C590                                           // interface 0xe52184ab of a property
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual void vfn_0x0c_0067C590(); virtual void vfn_0x10_0067C590(); virtual void vfn_0x14_0067C590();
	virtual sResourceKey_0067C590 GetKey();                              // +0x18
};
class cIGZPersistDBSerialRecord_0067C590
{
public:
	virtual void vfn_0x00_0067C590(); virtual void vfn_0x04_0067C590(); virtual void vfn_0x08_0067C590(); virtual void vfn_0x0c_0067C590(); virtual void vfn_0x10_0067C590(); virtual void vfn_0x14_0067C590(); virtual void vfn_0x18_0067C590(); virtual void vfn_0x1c_0067C590(); virtual void vfn_0x20_0067C590(); virtual void vfn_0x24_0067C590(); virtual void vfn_0x28_0067C590(); virtual void vfn_0x2c_0067C590(); virtual void vfn_0x30_0067C590(); virtual void vfn_0x34_0067C590(); virtual void vfn_0x38_0067C590(); virtual void vfn_0x3c_0067C590(); virtual void vfn_0x40_0067C590(); virtual void vfn_0x44_0067C590(); virtual void vfn_0x48_0067C590(); virtual void vfn_0x4c_0067C590(); virtual void vfn_0x50_0067C590(); virtual void vfn_0x54_0067C590(); virtual void vfn_0x58_0067C590(); virtual void vfn_0x5c_0067C590(); virtual void vfn_0x60_0067C590(); virtual void vfn_0x64_0067C590(); virtual void vfn_0x68_0067C590(); virtual void vfn_0x6c_0067C590();
	virtual bool SetFieldUint8(const void *data, uint32_t size); // +0x70
	virtual bool SetFieldUint8_2(bool value);                      // +0x74
	virtual void vfn_0x78_0067C590(); virtual void vfn_0x7c_0067C590(); virtual void vfn_0x80_0067C590(); virtual void vfn_0x84_0067C590(); virtual void vfn_0x88_0067C590(); virtual void vfn_0x8c_0067C590(); virtual void vfn_0x90_0067C590();
	virtual bool SetFieldUint32(uint32_t value);                // +0x94
	virtual void vfn_0x98_0067C590(); virtual void vfn_0x9c_0067C590(); virtual void vfn_0xa0_0067C590(); virtual void vfn_0xa4_0067C590(); virtual void vfn_0xa8_0067C590(); virtual void vfn_0xac_0067C590(); virtual void vfn_0xb0_0067C590(); virtual void vfn_0xb4_0067C590(); virtual void vfn_0xb8_0067C590(); virtual void vfn_0xbc_0067C590(); virtual void vfn_0xc0_0067C590();
	virtual bool SetFieldResKey(const sResourceKey_0067C590 &key);          // +0xc4
	virtual bool SetFieldVariant(cIGZVariant *value);           // +0xc8
};
class cISCResExemplarCohort_0067C590 { public: virtual void vfn_0x00_0067C590(); virtual void vfn_0x04_0067C590(); virtual void vfn_0x08_0067C590(); virtual void vfn_0x0c_0067C590(); virtual void vfn_0x10_0067C590(); virtual void vfn_0x14_0067C590(); virtual void vfn_0x18_0067C590(); virtual void vfn_0x1c_0067C590(); virtual void vfn_0x20_0067C590(); virtual void vfn_0x24_0067C590(); virtual void vfn_0x28_0067C590(); virtual void GetKey(sResourceKey_0067C590 &key); };   // +0x2c
class cIGZPersistResource_0067C590 { public: virtual void vfn_0x00_0067C590(); virtual void vfn_0x04_0067C590(); virtual void vfn_0x08_0067C590(); virtual void vfn_0x0c_0067C590(); virtual void vfn_0x10_0067C590(); virtual uint32_t GetType(); };   // +0x14
class cISCResExemplar_0067C590 { public: virtual void vfn_0x00_0067C590(); virtual void vfn_0x04_0067C590(); virtual void vfn_0x08_0067C590(); virtual void vfn_0x0c_0067C590(); virtual void vfn_0x10_0067C590(); virtual void vfn_0x14_0067C590(); virtual void vfn_0x18_0067C590(); virtual void vfn_0x1c_0067C590(); virtual void vfn_0x20_0067C590(); virtual cISCResExemplarCohort_0067C590 *GetCohort(); };   // +0x24
struct sPropertyEntry_0067C590 { uint32_t id; cISCProperty_0067C590 *property; };
class cSCResExemplar_0067C590 : public cISCResExemplar_0067C590, public cIGZPersistResource_0067C590
{
public:
	char pad_0x08[0x1c];                                        // TODO(layout)
	std::vector<sPropertyEntry_0067C590> properties;                     // +0x24
};
class cSCResExemplarFactory_0067C590
{
public:
	void *vtable;
	char pad_0x04[0xc];                                         // TODO(layout)
	bool textMode;                                              // +0x10
	bool GetPropertyReadableName_0067C590(uint32_t id, cRZString *name); // 0x0067FE80
	bool SerialWrite(cIGZPersistResource_0067C590 &resource, cIGZPersistDBSerialRecord_0067C590 &record);
};
static const char kBinaryExemplarTag[8] = { 'E', 'Q', 'Z', 'B', '1', '#', '#', '#' };   // 0xAAF390, no terminator
// shortens a printed number: drops the zeros behind the point (up to an exponent), then the point; a number without
// any other digit becomes "0". Returns the new length.
#pragma code_seg(".text$0067C2B0")
static __declspec(noinline) int TrimTrailingZeros_0067C590(char *text, int length)
{
	if (length != 0)
	{
		int point = -1;
		int exponent = -1;
		int i;
		for (i = 0; i < length; ++i)
		{
			if (text[i] == '.')
				point = i;
			if (text[i] == 'e' || text[i] == 'E')
				exponent = i;
		}
		int first = point >= 0 ? point + 1 : 0;
		int last = exponent >= 0 ? exponent - 1 : length - 1;
		for (i = last; i >= first; --i)
		{
			if (text[i] != '0')
				break;
			for (int k = i; k < length; ++k)
				text[k] = text[k + 1];
			--length;
		}
		if (point >= 0 && point == length - 1)
		{
			text[point] = 0;
			--length;
		}
		for (i = 0; i < length; ++i)
			if (text[i] != '0' && text[i] != '.')
				break;
		if (i == length)
		{
			text[0] = '0';
			length = 1;
		}
	}
	return length;
}
#pragma code_seg()

#pragma code_seg(".text$0067C590")
static __declspec(noinline) bool WriteKeyText_0067C590(cIGZPersistDBSerialRecord_0067C590 &record, const cRZString &name, const sResourceKey_0067C590 &key)
{
	char buffer[512];
	uint32_t type = key.type, instance = key.instance, group = key.group;
	int length = sprintf(buffer, "%s=Key:{0x%08x,0x%08x,0x%08x}\r\n", name.c_str(), group, instance, type);
	record.SetFieldUint8(buffer, length);
	return true;
}
#pragma code_seg(".text$0067C5E0")
static __declspec(noinline) bool WriteUint32Text_0067C590(cIGZPersistDBSerialRecord_0067C590 &record, const cRZString &name, uint32_t value)
{
	char buffer[512];
	int length = sprintf(buffer, "%s=0x%08x\r\n", name.c_str(), value);
	record.SetFieldUint8(buffer, length);
	return true;
}
#pragma code_seg(".text$0067CDD0")
static __declspec(noinline) bool WritePropertyText_0067C590(cIGZPersistDBSerialRecord_0067C590 &record, uint32_t id, const cRZString &name, cIGZVariant *value)
{
	char buffer[2048];
	char text[128];
	int length = sprintf(buffer, "0x%08x:{\"%s\"}=", id, name.c_str());
	record.SetFieldUint8(buffer, length);
	uint32_t count = value->GetCount();
	switch (value->GetType())
	{
	case 1:
		length = sprintf(buffer, "Bool:%d:{%s", count, *value->GetBool() ? "True" : "False");
		record.SetFieldUint8(buffer, length);
		break;
	case 2:
		length = sprintf(buffer, "Uint8:%d:{0x%02x", count, *value->GetUint8());
		record.SetFieldUint8(buffer, length);
		break;
	case 3:
		length = sprintf(buffer, "Sint8:%d:{0x%02x", count, *value->GetSint8());
		record.SetFieldUint8(buffer, length);
		break;
	case 4:
		length = sprintf(buffer, "Uint16:%d:{0x%04x", count, *value->GetUint16());
		record.SetFieldUint8(buffer, length);
		break;
	case 5:
		length = sprintf(buffer, "Sint16:%d:{0x%04x", count, *value->GetSint16());
		record.SetFieldUint8(buffer, length);
		break;
	case 6:
		length = sprintf(buffer, "Uint32:%d:{0x%08x", count, *value->GetUint32());
		record.SetFieldUint8(buffer, length);
		break;
	case 7:
		length = sprintf(buffer, "Sint32:%d:{0x%08x", count, *value->GetSint32());
		record.SetFieldUint8(buffer, length);
		break;
	case 8:
	{
		uint64_t number = *value->GetUint64();
		length = sprintf(buffer, "Uint64:%d:{0x%08x%08x", count, static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
		record.SetFieldUint8(buffer, length);
	}
		break;
	case 9:
	{
		uint64_t number = *value->GetUint64();
		length = sprintf(buffer, "Sint64:%d:{0x%08x%08x", count, static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
		record.SetFieldUint8(buffer, length);
	}
		break;
	case 10:
		TrimTrailingZeros_0067C590(text, sprintf(text, "%f", *value->GetFloat32()));
		length = sprintf(buffer, "Float32:%d:{%s", count, text);
		record.SetFieldUint8(buffer, length);
		break;
	case 0x8001:
		length = sprintf(buffer, "Bool:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "%s,", value->GetBools()[i] ? "True" : "False");
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "%s", value->GetBools()[i] ? "True" : "False");
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8002:
		length = sprintf(buffer, "Uint8:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%02x,", value->GetUint8s()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%02x", value->GetUint8s()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8003:
		length = sprintf(buffer, "Sint8:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%02x,", value->GetSint8s()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%02x", value->GetSint8s()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8004:
		length = sprintf(buffer, "Uint16:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%04x,", value->GetUint16s()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%04x", value->GetUint16s()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8005:
		length = sprintf(buffer, "Sint16:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%04x,", value->GetSint16s()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%04x", value->GetSint16s()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8006:
		length = sprintf(buffer, "Uint32:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%08x,", value->GetUint32s()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%08x", value->GetUint32s()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8007:
		length = sprintf(buffer, "Sint32:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				length = sprintf(buffer, "0x%08x,", value->GetSint32s()[i]);
				record.SetFieldUint8(buffer, length);
			}
			length = sprintf(buffer, "0x%08x", value->GetSint32s()[i]);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8008:
		length = sprintf(buffer, "Uint64:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				uint64_t number = value->GetUint64s()[i];
				length = sprintf(buffer, "%08x%08x,", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
				record.SetFieldUint8(buffer, length);
			}
			uint64_t number = value->GetUint64s()[i];
			length = sprintf(buffer, "0x%08x%08x", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x8009:
		length = sprintf(buffer, "Sint64:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				uint64_t number = value->GetSint64s()[i];
				length = sprintf(buffer, "%08x%08x,", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
				record.SetFieldUint8(buffer, length);
			}
			uint64_t number = value->GetSint64s()[i];
			length = sprintf(buffer, "0x%08x%08x", static_cast<uint32_t>(number >> 32), static_cast<uint32_t>(number));
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x800a:
		length = sprintf(buffer, "Float32:%d:{", count);
		record.SetFieldUint8(buffer, length);
		if (count != 0)
		{
			uint32_t i;
			for (i = 0; i < count - 1; ++i)
			{
				TrimTrailingZeros_0067C590(text, sprintf(text, "%f", value->GetFloat32s()[i]));
				length = sprintf(buffer, "%s,", text);
				record.SetFieldUint8(buffer, length);
			}
			TrimTrailingZeros_0067C590(text, sprintf(text, "%f", value->GetFloat32s()[i]));
			length = sprintf(buffer, "%s", text);
			record.SetFieldUint8(buffer, length);
		}
		break;
	case 0x800e:
	{
		cRZString string;
		value->GetString(&string);
		length = sprintf(buffer, "String:%d:{\"%s\"", 0, string.c_str());
		record.SetFieldUint8(buffer, length);
		break;
	}
	}
	length = sprintf(buffer, "}\r\n");
	record.SetFieldUint8(buffer, length);
	return true;
}
#pragma code_seg(".text$00680030")
bool cSCResExemplarFactory_0067C590::SerialWrite(cIGZPersistResource_0067C590 &resource, cIGZPersistDBSerialRecord_0067C590 &record)
{
	bool ok = false;
	if (resource.GetType() == 0x6534284a)
	{
		cSCResExemplar_0067C590 &exemplar = static_cast<cSCResExemplar_0067C590 &>(resource);
		sResourceKey_0067C590 parentKey;
		if (!textMode)
		{
			ok = record.SetFieldUint8(kBinaryExemplarTag, sizeof(kBinaryExemplarTag));
			if (ok)
			{
				cISCResExemplarCohort_0067C590 *parent = exemplar.GetCohort();
				if (parent)
					parent->GetKey(parentKey);
				ok = record.SetFieldResKey(parentKey);
				if (ok)
				{
					uint32_t count = exemplar.properties.size();
					ok = record.SetFieldUint32(count);
					if (ok && count != 0)
					{
						std::vector<sPropertyEntry_0067C590>::iterator it = exemplar.properties.begin();
						std::vector<sPropertyEntry_0067C590>::iterator end = exemplar.properties.end();
						for (; ok && it != end; ++it)
						{
							cISCProperty_0067C590 *property = it->property;
							ok = record.SetFieldUint32(property->GetPropertyID());
							cISCKeyProperty_0067C590 *keyProperty;
							if (property->QueryInterface(0xe52184ab, (void **)&keyProperty))
							{
								if (ok)
								{
									ok = record.SetFieldUint8_2(true);
									if (ok)
										ok = record.SetFieldResKey(keyProperty->GetKey());
								}
								keyProperty->Release();
							}
							else if (ok)
							{
								ok = record.SetFieldUint8_2(false);
								if (ok)
									ok = record.SetFieldVariant(property->GetPropertyValue());
							}
						}
					}
				}
			}
		}
		else
		{
			ok = record.SetFieldUint8("EQZT1###\r\n", 10);
			if (ok)
			{
				cISCResExemplarCohort_0067C590 *parent = exemplar.GetCohort();
				if (parent)
					parent->GetKey(parentKey);
				ok = WriteKeyText_0067C590(record, cRZString("ParentCohort"), parentKey);
				if (ok)
				{
					uint32_t count = exemplar.properties.size();
					ok = WriteUint32Text_0067C590(record, cRZString("PropCount"), count);
					if (ok)
					{
						std::vector<sPropertyEntry_0067C590>::iterator it = exemplar.properties.begin();
						std::vector<sPropertyEntry_0067C590>::iterator end = exemplar.properties.end();
						for (; ok && it != end; ++it)
						{
							cISCProperty_0067C590 *property = it->property;
							cRZString name;
							if (!GetPropertyReadableName_0067C590(property->GetPropertyID(), &name))
								name.Assign("unknown");
							ok = WritePropertyText_0067C590(record, property->GetPropertyID(), name, property->GetPropertyValue());
						}
					}
				}
			}
		}
	}
	return ok;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSCResExemplarFactory/SUB12220154_00680030_MU.cpp
// merge-vas: 0067C2B0
