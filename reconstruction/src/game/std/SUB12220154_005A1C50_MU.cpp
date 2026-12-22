#include <map>
#include <vector>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include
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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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
	cRZString(const std::string &src);   // 0x00408B90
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
struct cParseError_005A1C50
{
	cParseError_005A1C50(const char *format, ...);   // 0x67A250
	int words[7];
};
__declspec(noreturn) void __stdcall ThrowException_005A1C50(void *object, const void *throwInfo);   // 0x9EF84F
extern const char gParseErrorThrowInfo_005A1C50[];   // 0xB024F4
typedef std::vector<cRZString> TokenVector_005A1C50;
typedef std::vector<unsigned long> IdVector_005A1C50;
// codegen-only: explicit specialisations declared without a body, because the original calls these instantiations out of line.
namespace std
{
template <> vector<unsigned long>::vector(const allocator<unsigned long> &allocator);                        // 0x45BB10
template <> unsigned long *vector<unsigned long>::erase(unsigned long *first, unsigned long *last);           // 0x40E490
}
namespace std
{
template <> bool operator< <char, char_traits<char>, allocator<char> >(const string &left, const string &right);   // 0x4B5CA0
}
typedef std::map<std::string, unsigned long> ModelMap_005A1C50;
struct cEffectParseState_005A1C50
{
	char pad_0x000[0xb8];
	ModelMap_005A1C50 models;             // +0x0B8
	char pad_0x0c4[0x2f8 - 0xc4];
	cRZString particleName;      // +0x2F8
	char pad_0x30c[0x33c - 0x30c];
	unsigned long modelId;       // +0x33C
	IdVector_005A1C50 modelIds;           // +0x340
};
extern IdVector_005A1C50 gArguments_005A1C50;      // 0xB22D2C
int FindArguments_005A1C50(IdVector_005A1C50 *arguments, const TokenVector_005A1C50 *tokens, const char *name);   // 0x67A660
class cParticleModelCommand_005A1C50
{
public:
	virtual void vfn_0x00_005A1C50(); virtual void vfn_0x04_005A1C50(); virtual void vfn_0x08_005A1C50();
	virtual void Parse(const TokenVector_005A1C50 &tokens, cEffectParseState_005A1C50 &state);   // +0xC
};
#pragma code_seg(".text$005A1C50")
void cParticleModelCommand_005A1C50::Parse(const TokenVector_005A1C50 &tokens, cEffectParseState_005A1C50 &state)
{
	if (static_cast<const std::string &>(state.particleName) == "")
	{
		cParseError_005A1C50 error("Not in dynamic particle block");
		ThrowException_005A1C50(&error, gParseErrorThrowInfo_005A1C50);
	}
	if (FindArguments_005A1C50(&gArguments_005A1C50, &tokens, 0) > 0)
	{
		IdVector_005A1C50 ids;
		for (unsigned i = 0; i < gArguments_005A1C50.size(); ++i)
		{
			std::string name(tokens[gArguments_005A1C50[i]]);
			for (std::string::iterator c = name.begin(), last = name.end(); c != last; ++c)
				*c = (char)tolower(*c);
			ModelMap_005A1C50::iterator found = state.models.find(name);
			if (found == state.models.end())
			{
				cParseError_005A1C50 error("No such model: '%s'", tokens[gArguments_005A1C50[i]].c_str());
				ThrowException_005A1C50(&error, gParseErrorThrowInfo_005A1C50);
			}
			ids.push_back(state.models[name]);
		}
		if (ids.size() == 1)
		{
			state.modelId = ids[0];
			state.modelIds.clear();
		}
		else
			state.modelIds = ids;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
