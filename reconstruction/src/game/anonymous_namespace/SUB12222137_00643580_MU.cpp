// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <hash_map>
// codegen-only: bodiless trait, plain form tested (0.512). The game's string range constructor (0x00408420) copies
// char by char, not with memmove as this STLport configuration does, and is called out of line here.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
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

// As integrated 0x00640E10 (operator[] of the same map).
struct tStringHash_00643580
{
	size_t operator()(const cRZString &) const { return 0; }
};
struct tStringEqual_00643580
{
	bool operator()(const cRZString &a, const cRZString &b) const { return static_cast<const std::string &>(a) == static_cast<const std::string &>(b); }
};
struct cBridgeSpec_00643580
{
	std::vector<int> field_0x00;
	std::vector<int> field_0x0c;
};
typedef std::hash_map<cRZString, cBridgeSpec_00643580, tStringHash_00643580, tStringEqual_00643580> cNamedSpecMap_00643580;

struct cBridgeSpecSet_00643580;
class cBridgeSpecializationParser_00643580
{
public:
	virtual ~cBridgeSpecializationParser_00643580();
	bool Parse(const char *text, int length);

private:
	enum { kTokenNone = 0, kTokenIdentifier = 0x102 };

	void SkipSpace_00643580();                                         // 0x642150
	int NextToken_00643580();                                          // 0x63DDF0
	bool ParseBridgeSpecialization_00643580(cBridgeSpecSet_00643580 *set, cBridgeSpec_00643580 &spec);   // 0x63EA50
	bool ParseBridge_00643580();                                       // 0x643330

	const char *mText;                 // +0x04
	const char *mCurrent;              // +0x08
	const char *mEnd;                  // +0x0c
	int mPushedBack;                   // +0x10
	std::string mToken;                // +0x14
	unsigned int mIntegerValue;        // +0x20
	float mFloatValue;                 // +0x24
	int field_0x28;
	std::list<cNamedSpecMap_00643580> mNamedSpecs;     // +0x2c
};

#pragma code_seg(".text$00643580")
bool cBridgeSpecializationParser_00643580::Parse(const char *text, int length)
{
	mText = mCurrent = text;
	mEnd = text + length;
	SkipSpace_00643580();
	while (mCurrent < mEnd)
	{
		int token = NextToken_00643580();
		if (token == kTokenNone)
			continue;
		if (token != kTokenIdentifier)
			return false;
		if (mToken == "stop")
			break;
		if (mToken == "section")
		{
			if (NextToken_00643580() != kTokenIdentifier)
				return false;
			cBridgeSpec_00643580 &spec = mNamedSpecs.back()[mToken];
			if (!ParseBridgeSpecialization_00643580(0, spec))
				return false;
		}
		else if (mToken == "bridge")
		{
			if (!ParseBridge_00643580())
				return false;
		}
		else
			return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
