// codegen-only: plain form tested (2573 B, the list insert is expanded). The root interface has no vtable stores in this object.
#define GZ_UNKNOWN_NOVTABLE
#include <hash_map>
#include <list>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <vector>
#include <string>
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original copy constructor stores only
// the cRZString vtable (see the list insert at 0x457250, which expands it); plain form tested (2573 B).
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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

double __cdecl RZStringToDouble(const char *text);          // 0x00910991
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
struct tIntersectionReadContext
{
	uint32_t field_0x00;
	std::hash_map<uint32_t, tIntersectionRule> *rules;   // 0x04
	tIntersectionRule *rule;                             // 0x08, the rule being read
	std::list<cRZString> cellLayout;                     // 0x0c
	std::list<cRZString> consLayout;                     // 0x10
};

// reads the text of a CheckType entry (layout from the constructor and ParseRule)
class cCheckTypeParserBase
{
public:
	virtual void Error(const cRZString &message);
	const char *begin;       // 0x04
	const char *current;     // 0x08
	const char *end;         // 0x0c
	int pushedToken;         // 0x10
	std::string tokenText;   // 0x14
};
class cCheckTypeParser : public cCheckTypeParserBase
{
public:
	cCheckTypeParser(const cRZString &text);   // 0x0063C720
	bool ParseRule();                          // 0x0063F1F0

	uint32_t field_0x20;
	uint32_t field_0x24;
	char mapTag;             // 0x28
	tNetworkCheck check;     // 0x2c
};

extern const uint32_t networkFlagBits_00640320[];   // 0x00AA8C10, one bit per network

// The strings are function-local statics in the original. Their atexit destructors are already
// integrated on their own, so the objects, their guard word and the destructors are named here
// instead of letting cl emit other _$E copies.
extern "C" int __cdecl atexit(void (__cdecl *function)());
extern uint32_t staticGuard_00640320;   // 0x00B4669C
extern cRZString pieceTypeKey_00640320;   // 0x00B46688
void __cdecl Destroy_00A7C250();
extern cRZString pieceKey_00640320;   // 0x00B46674
void __cdecl Destroy_00A7C510();
extern cRZString resetPiecesKey_00640320;   // 0x00B46660
void __cdecl Destroy_00A7C4F0();
extern cRZString stepOffsetsKey_00640320;   // 0x00B4664C
void __cdecl Destroy_00A7C4D0();
extern cRZString cellLayoutKey_00640320;   // 0x00B46638
void __cdecl Destroy_00A7C4B0();
extern cRZString consLayoutKey_00640320;   // 0x00B46624
void __cdecl Destroy_00A7C490();
extern cRZString checkTypeKey_00640320;   // 0x00B46610
void __cdecl Destroy_00A7C470();
extern cRZString copyFromKey_00640320;   // 0x00B465FC
void __cdecl Destroy_00A7C450();
extern cRZString transposeKey_00640320;   // 0x00B465E8
void __cdecl Destroy_00A7C430();
extern cRZString rotateKey_00640320;   // 0x00B465D4
void __cdecl Destroy_00A7C410();
extern cRZString replacementIntersectionKey_00640320;   // 0x00B465C0
void __cdecl Destroy_00A7C3F0();
extern cRZString convertQueryIDKey_00640320;   // 0x00B465AC
void __cdecl Destroy_00A7C3D0();
extern cRZString placeQueryIDKey_00640320;   // 0x00B46598
void __cdecl Destroy_00A7C3B0();
extern cRZString handleOffsetKey_00640320;   // 0x00B46584
void __cdecl Destroy_00A7C390();
extern cRZString previewEffectKey_00640320;   // 0x00B46570
void __cdecl Destroy_00A7C370();
extern cRZString costsKey_00640320;   // 0x00B4655C
void __cdecl Destroy_00A7C350();
extern cRZString autoTileBaseKey_00640320;   // 0x00B46548
void __cdecl Destroy_00A7C330();
extern cRZString autoPathBaseKey_00640320;   // 0x00B46534
void __cdecl Destroy_00A7C310();
extern cRZString translateKey_00640320;   // 0x00B46520
void __cdecl Destroy_00A7C2F0();
extern cRZString autoPlaceKey_00640320;   // 0x00B4650C
void __cdecl Destroy_00A7C2D0();
extern cRZString oneWayDirKey_00640320;   // 0x00B464F8
void __cdecl Destroy_00A7C2B0();
#define INIT_STATIC_STRING(bit, string, text, destroy) \
	if (!(staticGuard_00640320 & bit)) \
	{ \
		staticGuard_00640320 |= bit; \
		string.cRZString::cRZString(text); \
		atexit(destroy); \
	}

#pragma code_seg(".text$00640320")
// Handles one "key = value" entry of an intersection rule section.
void __cdecl ReadIntersectionEntries(const cRZString &key, const cRZString &value, tIntersectionReadContext *context)
{
	tIntersectionRule *rule = context->rule;
	INIT_STATIC_STRING(0x1, pieceTypeKey_00640320, "PieceType", Destroy_00A7C250)
	INIT_STATIC_STRING(0x2, pieceKey_00640320, "Piece", Destroy_00A7C510)
	INIT_STATIC_STRING(0x4, resetPiecesKey_00640320, "ResetPieces", Destroy_00A7C4F0)
	INIT_STATIC_STRING(0x8, stepOffsetsKey_00640320, "StepOffsets", Destroy_00A7C4D0)
	INIT_STATIC_STRING(0x10, cellLayoutKey_00640320, "CellLayout", Destroy_00A7C4B0)
	INIT_STATIC_STRING(0x20, consLayoutKey_00640320, "ConsLayout", Destroy_00A7C490)
	INIT_STATIC_STRING(0x40, checkTypeKey_00640320, "CheckType", Destroy_00A7C470)
	INIT_STATIC_STRING(0x80, copyFromKey_00640320, "CopyFrom", Destroy_00A7C450)
	INIT_STATIC_STRING(0x100, transposeKey_00640320, "Transpose", Destroy_00A7C430)
	INIT_STATIC_STRING(0x200, rotateKey_00640320, "Rotate", Destroy_00A7C410)
	INIT_STATIC_STRING(0x400, replacementIntersectionKey_00640320, "ReplacementIntersection", Destroy_00A7C3F0)
	INIT_STATIC_STRING(0x800, convertQueryIDKey_00640320, "ConvertQueryID", Destroy_00A7C3D0)
	INIT_STATIC_STRING(0x1000, placeQueryIDKey_00640320, "PlaceQueryID", Destroy_00A7C3B0)
	INIT_STATIC_STRING(0x2000, handleOffsetKey_00640320, "HandleOffset", Destroy_00A7C390)
	INIT_STATIC_STRING(0x4000, previewEffectKey_00640320, "PreviewEffect", Destroy_00A7C370)
	INIT_STATIC_STRING(0x8000, costsKey_00640320, "Costs", Destroy_00A7C350)
	INIT_STATIC_STRING(0x10000, autoTileBaseKey_00640320, "AutoTileBase", Destroy_00A7C330)
	INIT_STATIC_STRING(0x20000, autoPathBaseKey_00640320, "AutoPathBase", Destroy_00A7C310)
	INIT_STATIC_STRING(0x40000, translateKey_00640320, "Translate", Destroy_00A7C2F0)
	INIT_STATIC_STRING(0x80000, autoPlaceKey_00640320, "AutoPlace", Destroy_00A7C2D0)
	INIT_STATIC_STRING(0x100000, oneWayDirKey_00640320, "OneWayDir", Destroy_00A7C2B0)

	if (key.IsEqual(&pieceKey_00640320, false))
	{
		const char *text = value.c_str();
		float x = RZStringToDouble(text);
		text = strchr(text, ',');
		if (!text)
			return;
		++text;
		float z = RZStringToDouble(text);
		if (!text)
			return;
		text = strchr(text, ',');
		if (!text)
			return;
		int rotation, mirrored;
		uint32_t pieceID;
		if (sscanf(text, ", %i , %i , 0x%x", &rotation, &mirrored, &pieceID) != 3)
			return;
		tIntersectionPiece piece;
		piece.pieceID = pieceID;
		piece.rotation = rotation;
		piece.mirrored = mirrored;
		piece.x = x;
		piece.z = z;
		rule->pieces.push_back(piece);
		return;
	}
	if (key.IsEqual(&stepOffsetsKey_00640320, false))
	{
		int x, z;
		if (sscanf(value.c_str(), " %d , %d", &x, &z) != 2)
			return;
		rule->stepOffsetX = x;
		rule->stepOffsetZ = z;
		return;
	}
	if (key.IsEqual(&cellLayoutKey_00640320, false))
	{
		context->cellLayout.push_back(value);
		return;
	}
	if (key.IsEqual(&consLayoutKey_00640320, false))
	{
		context->consLayout.push_back(value);
		return;
	}
	if (key.IsEqual(&autoTileBaseKey_00640320, false))
	{
		rule->autoTileBase = RZStringToULong(value.c_str());
		return;
	}
	if (key.IsEqual(&autoPathBaseKey_00640320, false))
	{
		rule->autoPathBase = RZStringToULong(value.c_str());
		return;
	}
	if (key.IsEqual(&checkTypeKey_00640320, false))
	{
		cCheckTypeParser parser(value);
		if (parser.ParseRule())
		{
			context->rule->checks[parser.mapTag] = parser.check;
			if (parser.check.networks[0] >= 0)
				context->rule->networkFlags |= networkFlagBits_00640320[parser.check.networks[0]];
			if (parser.check.networks[1] >= 0)
				context->rule->networkFlags |= networkFlagBits_00640320[parser.check.networks[1]];
		}
		return;
	}
	if (key.IsEqual(&copyFromKey_00640320, false))
	{
		std::hash_map<uint32_t, tIntersectionRule>::iterator it = context->rules->find(RZStringToULong(value.c_str()));
		if (it == context->rules->end())
			return;
		uint32_t ruleID = rule->ruleID;
		*rule = it->second;
		rule->ruleID = ruleID;
		rule->sourceRuleIDs[0] = ruleID;
		rule->sourceRuleIDs[1] = ruleID;
		rule->sourceRuleIDs[2] = ruleID;
		rule->sourceRuleIDs[3] = ruleID;
		return;
	}
	if (key.IsEqual(&transposeKey_00640320, false))
	{
		rule->Transpose();
		return;
	}
	if (key.IsEqual(&rotateKey_00640320, false))
	{
		rule->Rotate(RZStringToULong(value.c_str()));
		return;
	}
	if (key.IsEqual(&translateKey_00640320, false))
	{
		int x, z;
		sscanf(value.c_str(), " %d , %d", &x, &z);
		rule->Translate(x, z);
		return;
	}
	if (key.IsEqual(&replacementIntersectionKey_00640320, false))
	{
		int x, z;
		sscanf(value.c_str(), " %d , %d", &x, &z);
		rule->hasReplacement = true;
		rule->replacementX = x;
		rule->replacementZ = z;
		return;
	}
	if (key.IsEqual(&convertQueryIDKey_00640320, false))
	{
		rule->convertQueryID = RZStringToULong(value.c_str());
		return;
	}
	if (key.IsEqual(&placeQueryIDKey_00640320, false))
	{
		rule->placeQueryID = RZStringToULong(value.c_str());
		return;
	}
	if (key.IsEqual(&handleOffsetKey_00640320, false))
	{
		int x, z;
		if (sscanf(value.c_str(), " %d , %d", &x, &z) != 2)
			return;
		rule->handleOffsetX = x;
		rule->handleOffsetZ = z;
		return;
	}
	if (key.IsEqual(&previewEffectKey_00640320, false))
	{
		rule->previewEffect = value;
		return;
	}
	if (key.IsEqual(&costsKey_00640320, false))
	{
		sscanf(value.c_str(), " %d ", &rule->cost);
		return;
	}
	if (key.IsEqual(&autoPlaceKey_00640320, false))
	{
		rule->autoPlace = true;
		return;
	}
	if (key.IsEqual(&oneWayDirKey_00640320, false))
		rule->oneWayDirection = atoi(value.c_str());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
