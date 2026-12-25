// cBridgeSpecializationParser::ParseBridge: one [bridge] block of the bridge specialization text ("section", "length", "end").
// codegen-only: cIGZString is novtable here (reconstruction/include declares it plain: one extra vtable store); __forceinline on
// NameIs and PopScope (tested plain, they stay calls). The body of cNamedSpecMap::operator[] (0x00640E10, integrated) must be
// visible, with the comparison and hash functors that the integrated source shows.
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#pragma intrinsic(memcmp, strlen)
#include <vector>
#include <list>
#include <string>
#include <hash_map>

// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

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

// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>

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

// The game's STLport copies char ranges with a byte loop, not memmove (0x00408420), as in the matched 0x007BB5C0.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
inline cRZString::cRZString(const std::string &src) : std::string(src), refCount(0) {}

__forceinline bool NameIs(const std::string &text, const char *literal)
{
	size_t length = strlen(literal);
	return text.size() == length && memcmp(text.data(), literal, length) == 0;
}

struct cBridgePiece
{
	float position;
	unsigned int model;
	unsigned char flags;
	float pylonHeight;
	int kind;
};
struct cBridgeSpec
{
	std::vector<cBridgePiece> pieces;     // +0x00
	std::vector<float> rowPositions;      // +0x0c
};
struct cStringHash
{
	size_t operator()(const cRZString &) const { return 0; }
};
struct cStringEqual
{
	bool operator()(const cRZString &a, const cRZString &b) const { return static_cast<const std::string &>(a) == static_cast<const std::string &>(b); }
};
typedef std::hash_map<cRZString, cBridgeSpec, cStringHash, cStringEqual> cNamedSpecMap;
struct cBridgeSpecSet
{
	unsigned int id;                      // +0x00
	char pad_0x04[0x178 - 4];
};

enum
{
	kTokenEndOfLine = 0,
	kTokenInteger = 0x100,
	kTokenFloat = 0x101,
	kTokenName = 0x102
};

class cBridgeSpecializationParser
{
public:
	char pad_0x00[8];
	const char *cursor;                   // +0x08
	const char *end;                      // +0x0c
	int pushedBack;                       // +0x10
	std::string name;                     // +0x14
	unsigned int integerValue;            // +0x20
	float floatValue;                     // +0x24
	std::vector<cBridgeSpecSet> *specSets; // +0x28
	std::list<cNamedSpecMap> namedSpecs;  // +0x2c

	__forceinline void PopScope() { namedSpecs.erase(--namedSpecs.end()); }
	int NextToken();                                                      // 0x0063DDF0
	void PushScope();                                                     // 0x00642150
	bool ParseBridgeSpecialization(cBridgeSpecSet *set, cBridgeSpec &spec);  // 0x0063EA50
	bool ParseLength(cBridgeSpecSet *set);                                // 0x00641310
	bool ParseBridge();
};

#pragma code_seg(".text$00643330")
bool cBridgeSpecializationParser::ParseBridge()
{
	if (NextToken() != kTokenInteger)
		return false;
	if (NextToken() != kTokenEndOfLine)
		return false;
	std::vector<cBridgeSpecSet>::iterator set = specSets->begin(), last = specSets->end();
	unsigned int id = integerValue;
	for (; set != last; ++set)
	{
		if (set->id == id)
			break;
	}
	if (set == last)
		return false;
	PushScope();
	while (cursor < end)
	{
		int token = NextToken();
		if (token == kTokenEndOfLine)
			continue;
		if (token != kTokenName)
			return false;
		if (NameIs(name, "section"))
		{
			if (NextToken() != kTokenName)
				return false;
			cBridgeSpec &spec = namedSpecs.back()[name];
			if (!ParseBridgeSpecialization(0, spec))
				return false;
		}
		else if (NameIs(name, "length"))
		{
			if (!ParseLength(set))
				return false;
		}
		else if (NameIs(name, "end"))
		{
			if (NextToken() == kTokenEndOfLine)
				break;
			return false;
		}
		else
			return false;
	}
	PopScope();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
