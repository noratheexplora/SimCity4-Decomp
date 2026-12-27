// cSC4WinLotConfigurationEditor: starts an empty lot named "New Lot" (method names from the class tables and the Mac symbols; slot 155 of the vtable).
#include <string.h>
#include <string>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
// The string classes are the text of the matched 0x00482DC0, a member of the same class.
// codegen-only: novtable on both interfaces. With reconstruction/include/cRZString.h, or without either mark, cl calls
// std::string(const char *) for the temporary (320 bytes); the original expands it (342 bytes, 0x00483BC6 to 0x00483BE8).
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
	virtual void __cdecl Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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
	virtual void __cdecl Sprintf(const char *format, ...);   // 0x90F574
protected:
	uint32_t refCount;
};

#include "cRZAutoRefCount.h"

// The configuration of the lot being edited.
class cSC4LotConfiguration : public cIGZUnknown
{
public:
	cSC4LotConfiguration();   // 0x004797A0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	int field_0x04;
	int field_0x08;
	cRZString mName;             // +0x0c
	uint8_t mWidth, mDepth;      // +0x20, in tiles
	char pad_0x22[0x30 - 0x22];
	float field_0x30;
	float field_0x34;
	float field_0x38;
	char pad_0x3c[0x42 - 0x3c];
	bool field_0x42;
	char pad_0x43[0xc0 - 0x43];
};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type, uint32_t group, uint32_t instance) : type(type), group(group), instance(instance) {}
	cGZPersistResourceKey &operator=(const cGZPersistResourceKey &other)
	{
		type = other.type;
		group = other.group;
		instance = other.instance;
		return *this;
	}
};

class cSC4WinLotConfigurationEditor
{
public:
	bool CreateNewLotConfiguration();
private:
	void SetTitle();              // 0x0047F0B0
	char pad_0x00[0x12c];
	bool mModified;                  // +0x12c
	char pad_0x12d[0x164 - 0x12d];
	// +0x164 to +0x187 is one record: 0x00485390 copies it whole and 0x004852A0 takes the address of the key
	uint32_t field_0x164;
	cGZPersistResourceKey mFileKey;  // +0x168
	cRZString mFileName;             // +0x174
	cIGZUnknown *field_0x188;
	cIGZUnknown *field_0x18c;
	cRZAutoRefCount<cSC4LotConfiguration> mLot;   // +0x190
};

#pragma code_seg(".text$00483B20")
bool cSC4WinLotConfigurationEditor::CreateNewLotConfiguration()
{
	field_0x164 = 0;
	mFileKey = cGZPersistResourceKey(0, 0, 0);
	mFileName.erase();
	if (field_0x188)
	{
		field_0x188->Release();
		field_0x188 = 0;
	}
	if (field_0x18c)
	{
		field_0x18c->Release();
		field_0x18c = 0;
	}
	mLot = new cSC4LotConfiguration;
	mLot->field_0x08 = 0;
	mLot->mName = "New Lot";
	mLot->mWidth = 1;
	mLot->mDepth = 1;
	mLot->field_0x38 = 5.0f;
	mLot->field_0x30 = 90.0f;
	mLot->field_0x34 = 0.0f;
	mLot->field_0x42 = false;
	mModified = false;
	SetTitle();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
