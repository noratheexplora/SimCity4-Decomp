// flags: o1
// NM 00901222 cHtmlEntities::Lookup (class name inferred): fills the 100-entry ISO 8859-1 entity map on first use, then returns the character for an entity name; draft
#include <string.h>
#include <stdio.h>
#include <time.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"

// (cRZString as it will be in cRZString.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void LTrim();    // 0x0090E869 (the names of these four are from the Mac build)
	void RTrim();    // 0x0090E887
	void Trim();     // 0x0090E8A6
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

extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);
// (copies a plain string into a cRZString)
void RZCharStringToRZString(const std::string &text, cRZString &result);   // 0x0090FBE5
void RZBinaryToHex(const void *data, uint32_t size, char *hex);        // 0x0090FEF4
bool RZHexToBinary(const char *hex, uint32_t length, void *data);      // 0x0090FF33


class cTETmpStr : public cRZString
{
public:
	cTETmpStr(char c, uint32_t count);   // 0x004D7ED0
};
void RZWideToRZString(const void *chars, uint32_t count, uint32_t codePage, cRZString *result);   // 0x00911358 (name from the symbols)

// the red-black tree node of the entity map: STLport's _Rb_tree_node_base, then the key at +0x10 and the value at +0x24
struct cEntityNode
{
	int color;
	cEntityNode *parent, *left, *right;
	cRZString key;
	int value;
};
// (value_type: constructor 0x00662A20, out of line)
struct sEntityPair
{
	cRZString name;
	int code;
	sEntityPair(const cRZString &n, const int &c);   // 0x00662A20
};
// map<cRZString, int> at +8 of the entity table: header, count; the node members are game-code instantiations
class cEntityMap
{
public:
	void insert(cEntityNode **result, const sEntityPair &pair);     // 0x00662EF0 (insert_unique)
	void insertW(cEntityNode **result, const sEntityPair &pair);    // 0x009010FD (the map's insert, which calls 0x00662EF0)
	void find(cEntityNode **result, const cRZString &key);          // 0x00662A00
	cEntityNode *header;
	uint32_t count;
	void *compare;
};

// The HTML character entity table (ISO 8859-1 names): a lazily filled map from entity name to character
// code; Lookup returns the one-character string for the name, or "?" when unknown (class name inferred).
class cHtmlEntities
{
public:
	void *field00;
	void *field04;
	cEntityMap entities;   // +0x08 (count at +0x0C)
	cRZString Lookup(const cRZString &name);   // 0x00901222
};

#pragma code_seg(".text$00901222")
cRZString cHtmlEntities::Lookup(const cRZString &name)
{
	if (entities.count == 0)
	{
		int code;
		cEntityNode *result;
		code = 0x22;
		entities.insert(&result, sEntityPair(cRZString("quot"), code));
		code = 0x26;
		entities.insert(&result, sEntityPair(cRZString("amp"), code));
		code = 0x3C;
		entities.insert(&result, sEntityPair(cRZString("lt"), code));
		code = 0x3E;
		entities.insert(&result, sEntityPair(cRZString("gt"), code));
		code = 0xA0;
		entities.insert(&result, sEntityPair(cRZString("nbsp"), code));
		code = 0xA1;
		entities.insert(&result, sEntityPair(cRZString("iexcl"), code));
		code = 0xA2;
		entities.insert(&result, sEntityPair(cRZString("cent"), code));
		code = 0xA3;
		entities.insert(&result, sEntityPair(cRZString("pound"), code));
		code = 0xA4;
		entities.insert(&result, sEntityPair(cRZString("curren"), code));
		code = 0xA5;
		entities.insert(&result, sEntityPair(cRZString("yen"), code));
		code = 0xA6;
		entities.insert(&result, sEntityPair(cRZString("brvbar"), code));
		code = 0xA7;
		entities.insert(&result, sEntityPair(cRZString("sect"), code));
		code = 0xA8;
		entities.insert(&result, sEntityPair(cRZString("uml"), code));
		code = 0xA9;
		entities.insert(&result, sEntityPair(cRZString("copy"), code));
		code = 0xAA;
		entities.insert(&result, sEntityPair(cRZString("ordf"), code));
		code = 0xAB;
		entities.insert(&result, sEntityPair(cRZString("laquo"), code));
		code = 0xAC;
		entities.insert(&result, sEntityPair(cRZString("not"), code));
		code = 0xAD;
		entities.insert(&result, sEntityPair(cRZString("shy"), code));
		code = 0xAE;
		entities.insert(&result, sEntityPair(cRZString("reg"), code));
		code = 0xAF;
		entities.insert(&result, sEntityPair(cRZString("macr"), code));
		code = 0xB0;
		entities.insert(&result, sEntityPair(cRZString("deg"), code));
		code = 0xB1;
		entities.insert(&result, sEntityPair(cRZString("plusmn"), code));
		code = 0xB2;
		entities.insert(&result, sEntityPair(cRZString("sup2"), code));
		code = 0xB3;
		entities.insert(&result, sEntityPair(cRZString("sup3"), code));
		code = 0xB4;
		entities.insert(&result, sEntityPair(cRZString("acute"), code));
		code = 0xB5;
		entities.insert(&result, sEntityPair(cRZString("micro"), code));
		code = 0xB6;
		entities.insert(&result, sEntityPair(cRZString("para"), code));
		code = 0xB7;
		entities.insert(&result, sEntityPair(cRZString("middot"), code));
		code = 0xB8;
		entities.insert(&result, sEntityPair(cRZString("cedil"), code));
		code = 0xB9;
		entities.insert(&result, sEntityPair(cRZString("sup1"), code));
		code = 0xBA;
		entities.insert(&result, sEntityPair(cRZString("ordm"), code));
		code = 0xBB;
		entities.insert(&result, sEntityPair(cRZString("raquo"), code));
		code = 0xBC;
		entities.insert(&result, sEntityPair(cRZString("frac14"), code));
		code = 0xBD;
		entities.insertW(&result, sEntityPair(cRZString("frac12"), code));
		code = 0xBE;
		entities.insertW(&result, sEntityPair(cRZString("frac34"), code));
		code = 0xBF;
		entities.insertW(&result, sEntityPair(cRZString("iquest"), code));
		code = 0xC0;
		entities.insertW(&result, sEntityPair(cRZString("Agrave"), code));
		code = 0xC1;
		entities.insertW(&result, sEntityPair(cRZString("Aacute"), code));
		code = 0xC2;
		entities.insertW(&result, sEntityPair(cRZString("Acirc"), code));
		code = 0xC3;
		entities.insertW(&result, sEntityPair(cRZString("Atilde"), code));
		code = 0xC4;
		entities.insertW(&result, sEntityPair(cRZString("Auml"), code));
		code = 0xC5;
		entities.insertW(&result, sEntityPair(cRZString("Aring"), code));
		code = 0xC6;
		entities.insertW(&result, sEntityPair(cRZString("AElig"), code));
		code = 0xC7;
		entities.insertW(&result, sEntityPair(cRZString("Ccedil"), code));
		code = 0xC8;
		entities.insertW(&result, sEntityPair(cRZString("Egrave"), code));
		code = 0xC9;
		entities.insertW(&result, sEntityPair(cRZString("Eacute"), code));
		code = 0xCA;
		entities.insertW(&result, sEntityPair(cRZString("Ecirc"), code));
		code = 0xCB;
		entities.insertW(&result, sEntityPair(cRZString("Euml"), code));
		code = 0xCC;
		entities.insertW(&result, sEntityPair(cRZString("Igrave"), code));
		code = 0xCD;
		entities.insertW(&result, sEntityPair(cRZString("Iacute"), code));
		code = 0xCE;
		entities.insertW(&result, sEntityPair(cRZString("Icirc"), code));
		code = 0xCF;
		entities.insertW(&result, sEntityPair(cRZString("Iuml"), code));
		code = 0xD0;
		entities.insertW(&result, sEntityPair(cRZString("ETH"), code));
		code = 0xD1;
		entities.insertW(&result, sEntityPair(cRZString("Ntilde"), code));
		code = 0xD2;
		entities.insertW(&result, sEntityPair(cRZString("Ograve"), code));
		code = 0xD3;
		entities.insertW(&result, sEntityPair(cRZString("Oacute"), code));
		code = 0xD4;
		entities.insertW(&result, sEntityPair(cRZString("Ocirc"), code));
		code = 0xD5;
		entities.insertW(&result, sEntityPair(cRZString("Otilde"), code));
		code = 0xD6;
		entities.insertW(&result, sEntityPair(cRZString("Ouml"), code));
		code = 0xD7;
		entities.insertW(&result, sEntityPair(cRZString("times"), code));
		code = 0xD8;
		entities.insertW(&result, sEntityPair(cRZString("Oslash"), code));
		code = 0xD9;
		entities.insertW(&result, sEntityPair(cRZString("Ugrave"), code));
		code = 0xDA;
		entities.insertW(&result, sEntityPair(cRZString("Uacute"), code));
		code = 0xDB;
		entities.insertW(&result, sEntityPair(cRZString("Ucirc"), code));
		code = 0xDC;
		entities.insertW(&result, sEntityPair(cRZString("Uuml"), code));
		code = 0xDD;
		entities.insertW(&result, sEntityPair(cRZString("Yacute"), code));
		code = 0xDE;
		entities.insertW(&result, sEntityPair(cRZString("THORN"), code));
		code = 0xDF;
		entities.insertW(&result, sEntityPair(cRZString("szlig"), code));
		code = 0xE0;
		entities.insertW(&result, sEntityPair(cRZString("agrave"), code));
		code = 0xE1;
		entities.insertW(&result, sEntityPair(cRZString("aacute"), code));
		code = 0xE2;
		entities.insertW(&result, sEntityPair(cRZString("acirc"), code));
		code = 0xE3;
		entities.insertW(&result, sEntityPair(cRZString("atilde"), code));
		code = 0xE4;
		entities.insertW(&result, sEntityPair(cRZString("auml"), code));
		code = 0xE5;
		entities.insertW(&result, sEntityPair(cRZString("aring"), code));
		code = 0xE6;
		entities.insertW(&result, sEntityPair(cRZString("aelig"), code));
		code = 0xE7;
		entities.insertW(&result, sEntityPair(cRZString("ccedil"), code));
		code = 0xE8;
		entities.insertW(&result, sEntityPair(cRZString("egrave"), code));
		code = 0xE9;
		entities.insertW(&result, sEntityPair(cRZString("eacute"), code));
		code = 0xEA;
		entities.insertW(&result, sEntityPair(cRZString("ecirc"), code));
		code = 0xEB;
		entities.insertW(&result, sEntityPair(cRZString("euml"), code));
		code = 0xEC;
		entities.insertW(&result, sEntityPair(cRZString("igrave"), code));
		code = 0xED;
		entities.insertW(&result, sEntityPair(cRZString("iacute"), code));
		code = 0xEE;
		entities.insertW(&result, sEntityPair(cRZString("icirc"), code));
		code = 0xEF;
		entities.insertW(&result, sEntityPair(cRZString("iuml"), code));
		code = 0xF0;
		entities.insertW(&result, sEntityPair(cRZString("eth"), code));
		code = 0xF1;
		entities.insertW(&result, sEntityPair(cRZString("ntilde"), code));
		code = 0xF2;
		entities.insertW(&result, sEntityPair(cRZString("ograve"), code));
		code = 0xF3;
		entities.insertW(&result, sEntityPair(cRZString("oacute"), code));
		code = 0xF4;
		entities.insertW(&result, sEntityPair(cRZString("ocirc"), code));
		code = 0xF5;
		entities.insertW(&result, sEntityPair(cRZString("otilde"), code));
		code = 0xF6;
		entities.insertW(&result, sEntityPair(cRZString("ouml"), code));
		code = 0xF7;
		entities.insertW(&result, sEntityPair(cRZString("divide"), code));
		code = 0xF8;
		entities.insertW(&result, sEntityPair(cRZString("oslash"), code));
		code = 0xF9;
		entities.insertW(&result, sEntityPair(cRZString("ugrave"), code));
		code = 0xFA;
		entities.insertW(&result, sEntityPair(cRZString("uacute"), code));
		code = 0xFB;
		entities.insertW(&result, sEntityPair(cRZString("ucirc"), code));
		code = 0xFC;
		entities.insertW(&result, sEntityPair(cRZString("uuml"), code));
		code = 0xFD;
		entities.insertW(&result, sEntityPair(cRZString("yacute"), code));
		code = 0xFE;
		entities.insertW(&result, sEntityPair(cRZString("thorn"), code));
		code = 0xFF;
		entities.insertW(&result, sEntityPair(cRZString("yuml"), code));
	}
	cEntityNode *found;
	entities.find(&found, name);
	cRZString text;
	if (found != entities.header)
	{
		char character = (char)found->value;
		RZWideToRZString(&character, 1, 0x6FAF, &text);
	}
	else
		text = cTETmpStr('\x3F', 1);
	return text;
}
#pragma code_seg()
