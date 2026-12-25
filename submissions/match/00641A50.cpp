// ReadIntersectionRule: handles one section name of the intersection rules file. Types as in the matched callbacks 0x00640320 and 0x006416B0.
#include <hash_map>
#include <list>
#include <string.h>
#include <vector>
#include <string>
#include "gzcom.h"

// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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

// a copy of cRZString.h on that interface
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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
	bool BeginsWith(const char *prefix, uint32_t length) const;          // 0x0090E443
	cRZString Mid(uint32_t position, uint32_t length) const;       // 0x0090EA57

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

#define SC4_ASSERT(name, condition) typedef char sc4_assert_##name[(condition) ? 1 : -1]

unsigned long __cdecl RZStringToULong(const char *text);    // 0x0090FE93

// the networks a map tag stands for; two at most, with an edge value pair for each
struct tNetworkCheck
{
	char networks[4];       // index of the network name, -1 when unused
	int edgeValues[4];
	bool multipleAllowed;   // "multiok"
	bool checked;           // cleared by "check" and "optional"
	bool optional;          // "optional"
};

struct tIntersectionPiece
{
	uint32_t pieceID;
	uint8_t rotation;
	uint8_t mirrored;
	float x;
	float z;
};

// Names of members that this function does not use are left open.
struct tIntersectionRule
{
	tIntersectionRule &operator=(const tIntersectionRule &other);   // 0x0063E060
	void Transpose();                                // 0x006091F0
	bool Rotate(uint32_t quarterTurns);              // 0x006094B0
	void Translate(int x, int z);                    // 0x00608D20
	void SetCellLayout(const std::list<cRZString> &lines);   // 0x00609FC0
	void SetConsLayout(const std::list<cRZString> &lines);   // 0x0060A560

	uint32_t ruleID;                                 // 0x00
	std::vector<tIntersectionPiece> pieces;          // 0x04
	int stepOffsetX;                                 // 0x10
	int stepOffsetZ;                                 // 0x14
	char pad_0x18[0x40 - 0x18];
	int replacementX;                                // 0x40
	int replacementZ;                                // 0x44
	bool hasReplacement;                             // 0x48
	char pad_0x4c[0x64 - 0x4c];
	std::hash_map<uint8_t, tNetworkCheck> checks;    // 0x64, by map tag
	uint32_t convertQueryID;                         // 0x78
	uint32_t placeQueryID;                           // 0x7c
	cRZString previewEffect;                         // 0x80
	int handleOffsetX;                               // 0x94
	int handleOffsetZ;                               // 0x98
	char pad_0x9c[0xb4 - 0x9c];
	int cost;                                        // 0xb4
	char pad_0xb8[0xc8 - 0xb8];
	uint32_t autoTileBase;                           // 0xc8
	uint32_t autoPathBase;                           // 0xcc
	char pad_0xd0[0xe4 - 0xd0];
	uint32_t networkFlags;                           // 0xe4
	uint8_t oneWayDirection;                         // 0xe8
	bool autoPlace;                                  // 0xe9
	uint32_t sourceRuleIDs[4];                       // 0xec, set to the rule's own ID by CopyFrom
};
SC4_ASSERT(checks, offsetof(tIntersectionRule, checks) == 0x64);
SC4_ASSERT(cost, offsetof(tIntersectionRule, cost) == 0xb4);
SC4_ASSERT(sources, offsetof(tIntersectionRule, sourceRuleIDs) == 0xec);

// the state that is passed along while the entries of one section are read
typedef void (__cdecl *tEntryCallback)(const cRZString *key, const cRZString *value, void *data);
class cIGZIniFile   // (interface name inferred, only this slot is used here)
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void ForEachEntry(const cRZString &section, tEntryCallback callback, void *data);   // 0x34
};
struct tIntersectionReadContext
{
	cIGZIniFile *file;                                   // 0x00
	std::hash_map<uint32_t, tIntersectionRule> *rules;   // 0x04
	tIntersectionRule *rule;                             // 0x08, the rule being read
	std::list<cRZString> cellLayout;                     // 0x0c
	std::list<cRZString> consLayout;                     // 0x10
};

void __cdecl ReadIntersectionOrderingEntries(const cRZString *key, const cRZString *value, void *data);   // 0x006416B0
void __cdecl ReadIntersectionRuleEntry(const cRZString *key, const cRZString *value, void *data);         // 0x00640320

#pragma code_seg(".text$00641A50")
void __cdecl ReadIntersectionRule(const cRZString *section, const cRZString *value, void *data)
{
	tIntersectionReadContext *context = static_cast<tIntersectionReadContext *>(data);
	if (section->BeginsWith("Ordering", 8))
	{
		context->file->ForEachEntry(*section, ReadIntersectionOrderingEntries, context);
	}
	else if (section->BeginsWith("HighwayIntersectionInfo_", 24))
	{
		uint32_t ruleID = RZStringToULong(section->Mid(24, (uint32_t)-1).c_str());
		tIntersectionRule &rule = (*context->rules)[ruleID];
		context->rule = &rule;
		rule.ruleID = ruleID;
		rule.sourceRuleIDs[0] = ruleID;
		rule.sourceRuleIDs[1] = ruleID;
		rule.sourceRuleIDs[2] = ruleID;
		rule.sourceRuleIDs[3] = ruleID;
		context->cellLayout.clear();
		context->consLayout.clear();
		context->file->ForEachEntry(*section, ReadIntersectionRuleEntry, context);
		if (!context->cellLayout.empty())
			rule.SetCellLayout(context->cellLayout);
		if (!context->consLayout.empty())
			rule.SetConsLayout(context->consLayout);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
