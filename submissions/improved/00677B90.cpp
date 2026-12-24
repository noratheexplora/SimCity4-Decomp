#include <string>
#include <ctype.h>
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
// codegen-only: byte-wise string range copy and novtable string interfaces, as in 0x00678000 (novtable tested: needed; the trait was not tested alone)
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include "gzcom.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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

class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);   // 0x00596740
	virtual void vfn_0x00();
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase   // vtable 0x00AA0328
{
public:
	cParseError(const char *format, ...);     // 0x0067A250
	cParseError(const cParseError &other);    // 0x0059BD70
	~cParseError();                           // 0x005998C0
	int code;            // 0x04
	cRZString message;   // 0x08
};
}
using nSCRes::cParseError;

struct cParserUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cParserInterface
{
	virtual void vfn_0x00();
	virtual void Clear();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetVariable(const char *name, const char *value);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual const char *GetVariable(const char *name);               // 0x30
};
// class declaration as in the destructor at 0x00679AB0
class cCommandParser : public virtual cParserUnknown, public virtual cParserInterface
{
public:
	virtual ~cCommandParser();
	virtual void vfn_0x04();
	void ExpandVariables(cRZString &text);
};

extern cRZString DAT_00b469a0;   // characters that start a variable reference
extern cRZString DAT_00b46970;   // characters between which a value is put in parentheses

#pragma code_seg(".text$00677B90")
// Replaces every "$name" or "${name}" in the text with the value of the variable.
void cCommandParser::ExpandVariables(cRZString &text)
{
	cRZString result;
	uint32_t pos = 0;
	while (pos < text.size())
	{
		uint32_t start = text.find_first_of(DAT_00b469a0, pos);
		result.append(text, pos, start - pos);
		if (start == std::string::npos)
			break;
		pos = start + 1;
		if (pos < text.size() && text[pos] == '{')
			start = pos++;
		while (pos < text.size())
		{
			char c = text[pos];
			if (!isalpha(c) && !isdigit(c) && c != '_' && c != ':')
				break;
			++pos;
		}
		cRZString name(text, start + 1, pos - start - 1);
		const char *value = GetVariable(name.c_str());
		if (!value)
			throw cParseError("Unknown variable: '%s'", name.c_str());

		// a value next to other text is put in parentheses when it stands between separators
		const bool wrap = (start != 0 || pos != text.size())
			&& (start == 0 || DAT_00b46970.find(text[start - 1]) != std::string::npos)
			&& (pos == text.size() || DAT_00b46970.find(text[pos]) != std::string::npos);
		if (wrap)
			result += "(";
		result += value;
		if (wrap)
			result += ")";

		if (pos < text.size() && text[pos] == '}')
			++pos;
	}
	text = result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00677B90
