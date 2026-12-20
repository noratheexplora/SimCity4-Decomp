// cGZGraphicSystem::CallbackDriverLoad_00990210 (Mac name): ini callback for one
// "dll, HEXID" driver entry. Splits the value at ',', parses the class id,
// registers the DLL (next to the app, or as given) with the COM directory and,
// when a driver map is passed, instantiates the driver and records it.
#include <stdio.h>
#include <string>
#include <map>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"

// (cIGZString.h, novtable: the original stores no interface vptr in the inline constructors)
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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	cRZString SplitToken(const char *delimiters);   // 0x0090E98C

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

// (the game's copy of this template function, 0x00408AE0, is used, not a new one)
namespace _STL {
template <> string operator+<char, char_traits<char>, allocator<char> >(const string &, const string &);
}

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr);   // +0x0C
	virtual void vfn_0x10_00990210();
	virtual void AddLibraryPath(const cIGZString &path);                         // +0x14
};
cIGZCOM *GZCOM();   // 0x0090DDF1

bool RZFileExists_00990210(const cIGZString &path);           // 0x00919E96
void RZGetServiceE0203660String04_00990210(cRZString &out);   // 0x00913DA6 (the application directory)

class cIGZGDriver : public cIGZUnknown   // TODO(layout): only the slots used here
{
public:
	virtual void vfn_0x0c_00990210(); virtual void vfn_0x10_00990210(); virtual void vfn_0x14_00990210(); virtual void vfn_0x18_00990210();
	virtual void vfn_0x1c_00990210(); virtual void vfn_0x20_00990210(); virtual void vfn_0x24_00990210(); virtual void vfn_0x28_00990210();
	virtual void vfn_0x2c_00990210(); virtual void vfn_0x30_00990210(); virtual void vfn_0x34_00990210(); virtual void vfn_0x38_00990210();
	virtual void vfn_0x3c_00990210(); virtual void vfn_0x40_00990210(); virtual void vfn_0x44_00990210(); virtual void vfn_0x48_00990210();
	virtual void vfn_0x4c_00990210(); virtual void vfn_0x50_00990210(); virtual void vfn_0x54_00990210(); virtual void vfn_0x58_00990210();
	virtual void vfn_0x5c_00990210(); virtual void vfn_0x60_00990210(); virtual void vfn_0x64_00990210(); virtual void vfn_0x68_00990210();
	virtual void vfn_0x6c_00990210(); virtual void vfn_0x70_00990210(); virtual void vfn_0x74_00990210(); virtual void vfn_0x78_00990210();
	virtual void vfn_0x7c_00990210(); virtual void vfn_0x80_00990210(); virtual void vfn_0x84_00990210(); virtual void vfn_0x88_00990210();
	virtual void vfn_0x8c_00990210(); virtual void vfn_0x90_00990210(); virtual void vfn_0x94_00990210(); virtual void vfn_0x98_00990210();
	virtual void vfn_0x9c_00990210(); virtual void vfn_0xa0_00990210(); virtual void vfn_0xa4_00990210(); virtual void vfn_0xa8_00990210();
	virtual void vfn_0xac_00990210(); virtual void vfn_0xb0_00990210(); virtual void vfn_0xb4_00990210(); virtual void vfn_0xb8_00990210();
	virtual void vfn_0xbc_00990210(); virtual void vfn_0xc0_00990210(); virtual void vfn_0xc4_00990210();
	virtual int vfn_0xc8();
	virtual void vfn_0xcc_00990210(); virtual void vfn_0xd0_00990210(); virtual void vfn_0xd4_00990210(); virtual void vfn_0xd8_00990210();
	virtual void vfn_0xdc_00990210(); virtual void vfn_0xe0_00990210(); virtual void vfn_0xe4_00990210(); virtual void vfn_0xe8_00990210();
	virtual void vfn_0xec_00990210(); virtual void vfn_0xf0_00990210(); virtual void vfn_0xf4_00990210(); virtual void vfn_0xf8_00990210();
	virtual void vfn_0xfc_00990210(); virtual void vfn_0x100_00990210(); virtual void vfn_0x104_00990210(); virtual void vfn_0x108_00990210();
	virtual void vfn_0x10c_00990210(); virtual void vfn_0x110_00990210(); virtual void vfn_0x114_00990210(); virtual void vfn_0x118_00990210();
	virtual void vfn_0x11c_00990210(); virtual void vfn_0x120_00990210(); virtual void vfn_0x124_00990210(); virtual void vfn_0x128_00990210();
	virtual void vfn_0x12c_00990210(); virtual void vfn_0x130_00990210(); virtual void vfn_0x134_00990210(); virtual void vfn_0x138_00990210();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
};
typedef std::map<unsigned long, cIGZGDriver *> tDriverMap_00990210;

#pragma code_seg(".text$00990210")
void CallbackDriverLoad_00990210(const cRZString &key, const cRZString &value, tDriverMap_00990210 *drivers)
{
	cRZString spec(value);
	cRZString dllName_00990210(spec.SplitToken(","));
	unsigned long clsid = 0;
	cRZString path;
	sscanf(spec.c_str(), "%X", &clsid);
	if (!dllName_00990210.empty())
	{
		cRZString appDir;
		RZGetServiceE0203660String04_00990210(appDir);
		path = appDir + dllName_00990210;
		if (RZFileExists_00990210(path))
			GZCOM()->AddLibraryPath(path);
		else if (RZFileExists_00990210(dllName_00990210))
			GZCOM()->AddLibraryPath(dllName_00990210);
	}
	if (drivers)
	{
		cIGZGDriver *driver = 0;
		if (GZCOM()->GetClassObject(clsid, 0xA4554849, (void **)&driver))
		{
			driver->vfn_0x13c();
			if (driver->vfn_0xc8())
			{
				driver->vfn_0x140();
				driver->Release();
			}
			else
				drivers->insert(drivers->end(), tDriverMap_00990210::value_type(clsid, driver));
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
