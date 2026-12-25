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


// codegen-only: the string copy constructor stays out of line (0x00408A20) in this whole unit: its only callers
// are 0x0059DB00-0x005A1920; written as in the integrated sibling 0x005A0D40 (not byte-verified here)
namespace std
{
	template <> inline __declspec(noinline)
	basic_string<char, char_traits<char>, allocator<char> >::basic_string(const basic_string<char, char_traits<char>, allocator<char> > &source)
		: _String_base<char, allocator<char> >(source.get_allocator())
	{
		_M_range_initialize(source._M_start, source._M_finish);
	}
}

// cRZString as in include/cRZString.h, with the std::string constructor inline, as this function expands it.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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
#include <vector>
#include "cRZAutoRefCount.h"

class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);   // 0x00596740
	virtual const char *What() const;                    // 0x00517F70
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase             // vtable 0x00AA0328
{
public:
	cParseError(const char *format, ...);                // 0x0067A250
	cParseError(const cParseError &other);               // 0x0059BD70
	~cParseError();                                      // 0x005998C0
	int code;                                            // +0x04
	cRZString message;                                   // +0x08
};
}
using nSCRes::cParseError;

typedef std::vector<cRZString> ArgumentList;   // not const, as in the integrated sibling 0x005A0D40

struct cScriptBase1 { virtual void vfn_0x00(); };
struct cScriptBase2 { virtual void vfn_0x00(); };

struct cS3DVector3
{
	float x, y, z;
};

class cSC4DecalDescription                               // members from the constructor 0x00582FE0
{
public:
	cSC4DecalDescription();                              // 0x00582FE0
	~cSC4DecalDescription();                             // 0x00583130
	cSC4DecalDescription &operator=(const cSC4DecalDescription &other);   // 0x005833F0

	uint32_t field_0x00;
	uint32_t field_0x04;
	uint8_t field_0x08;
	uint8_t field_0x09;
	float field_0x0c;
	std::vector<float> values_0x10;
	std::vector<float> values_0x1c;
	std::vector<float> values_0x28;
	std::vector<cS3DVector3> values_0x34;
	std::vector<float> values_0x40;
	uint32_t field_0x4c;
	uint32_t field_0x50;
	uint32_t field_0x54;
	float field_0x58;
	float field_0x5c;
	float field_0x60;
};

class cEffectLibrary
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual bool GetDecal(const char *name, cSC4DecalDescription &decal);   // +0x30
};

// The effect script loader (as in 0x0059DFE0): the decal being defined is kept here between commands.
class cEffectScriptLoader : public virtual cScriptBase1, public virtual cScriptBase2
{
public:
	virtual void vfn_loader_0x00();
	char pad_0x08[0x90 - 0x08];
	cEffectLibrary *library;                            // +0x90
	char pad_0x94[0x34c - 0x94];
	cRZString decalName;                                // +0x34c
	cSC4DecalDescription decal;                         // +0x360
};

class cDecalCommand
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void BeginBlock(cScriptBase2 *commands);    // +0x0c
	void Execute(ArgumentList &args, cEffectScriptLoader *loader);
};

#pragma code_seg(".text$0059DD80")
void cDecalCommand::Execute(ArgumentList &args, cEffectScriptLoader *loader)
{
	if (args.size() <= 1)
		throw cParseError("No name specified!");
	// char * iterators (the range constructor then calls 0x00408420, not the const char * copy 0x00407FA0); one
	// reference: the base conversion is tested once for both ends
	std::string &argument = args[1];
	std::string name(argument.begin(), argument.end());
	loader->decalName = name;
	loader->decal = cSC4DecalDescription();
	if (args.size() > 2 && !(args[2] == ":"))
		throw cParseError("Expecting ':'");
	if (args.size() > 3)
	{
		// loaded once: the original tests ecx and uses the same load as the object of the call
		cEffectLibrary *library = loader->library;
		if (library && !library->GetDecal(args[3].c_str(), loader->decal))
			throw cParseError("Unknown particle definition: %s", args[3].c_str());
	}
	BeginBlock(loader);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
