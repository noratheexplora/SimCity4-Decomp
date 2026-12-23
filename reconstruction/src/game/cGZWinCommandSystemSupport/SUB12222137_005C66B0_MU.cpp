// cRZString: copy of models/RZString.h plus Trim().
// Shared class model: cIGZString (GZCOM string interface, Scion order, overload groups reversed)
// and cRZString (cIGZString + std::string + refcount; ctors/dtor bound by address).
#include <string>
#include "gzcom.h"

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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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

#include <stdlib.h>

extern "C" int __cdecl isalnum(int c);                          // 0x009EF70A
extern "C" int __cdecl isdigit(int c);                          // 0x009EF61D
unsigned long RZHexToULong_005C66B0(const char *text);                   // 0x0090FCEF

#pragma code_seg(".text$005C66B0")
// Converts the name of a key to its virtual key code (0 when unknown).
int __stdcall ConvertKeyStringToValue_005C66B0(cRZString &key)
{
	int value = 0;
	key.Trim();
	key.MakeLower();
	if (key.size() == 1 && isalnum(key[0]))
		value = key[0] - 0x20;
	else if (key.find("0x") == 0)
		value = RZHexToULong_005C66B0(key.c_str());
	else if (key.find_first_not_of("0123456789") == cRZString::npos)
		value = atoi(key.c_str());
	else if (key.find("numlock") != cRZString::npos)
		value = 0x90;
	else if (key.find("capslock") != cRZString::npos)
		value = 0x14;
	else if (key.find("scrolllock") != cRZString::npos)
		value = 0x91;
	else if (key.find("back") != cRZString::npos)
		value = 0x08;
	else if (key.find("tab") != cRZString::npos)
		value = 0x09;
	else if (key.find("return") != cRZString::npos || key.find("enter") != cRZString::npos)
		value = 0x0d;
	else if (key.find("pause") != cRZString::npos)
		value = 0x13;
	else if (key.find("break") != cRZString::npos || key.find("cancel") != cRZString::npos)
		value = 0x03;
	else if (key.find("esc") != cRZString::npos)
		value = 0x1b;
	else if (key.find("space") != cRZString::npos)
		value = 0x20;
	else if (key.find("pageup") != cRZString::npos)
		value = 0x21;
	else if (key.find("pagedown") != cRZString::npos)
		value = 0x22;
	else if (key.find("end") != cRZString::npos)
		value = 0x23;
	else if (key.find("home") != cRZString::npos)
		value = 0x24;
	else if (key.find("left") != cRZString::npos)
		value = 0x25;
	else if (key.find("up") != cRZString::npos)
		value = 0x26;
	else if (key.find("right") != cRZString::npos)
		value = 0x27;
	else if (key.find("down") != cRZString::npos)
		value = 0x28;
	else if (key.find("printscreen") != cRZString::npos)
		value = 0x2c;
	else if (key.find("insert") != cRZString::npos)
		value = 0x2d;
	else if (key.find("delete") != cRZString::npos)
		value = 0x2e;
	else if (key.find("help") != cRZString::npos)
		value = 0x2f;
	else if (key.find("`") == 0 || key.find("~") == 0)
		value = 0xc0;
	else if (key.find("-") == 0 || key.find("_") == 0)
		value = 0xbd;
	else if (key.find("=") == 0 || key.find("+") == 0)
		value = 0xbb;
	else if (key.find("[") == 0 || key.find("{") == 0)
		value = 0xdb;
	else if (key.find("]") == 0 || key.find("}") == 0)
		value = 0xdd;
	else if (key.find("\\") == 0 || key.find("|") == 0)
		value = 0xdc;
	else if (key.find(";") == 0 || key.find(":") == 0)
		value = 0xba;
	else if (key.find("'") == 0 || key.find("\"") == 0)
		value = 0xde;
	else if (key.find(",") == 0 || key.find("<") == 0)
		value = 0xbc;
	else if (key.find(".") == 0 || key.find(">") == 0)
		value = 0xbe;
	else if (key.find("/") == 0 || key.find("?") == 0)
		value = 0xbf;
	else if (key.find("f") == 0 && key.size() >= 2 && isdigit(key[1]))
	{
		key.erase(0, 1);
		key.Trim();
		value = atoi(key.c_str()) + 0x6f;
	}
	else if (key.find("numpad") != cRZString::npos)
	{
		key.erase(0, 6);
		key.Trim();
		if (key.size() != 0)
		{
			if (isdigit(key[0]))
				value = atoi(key.c_str());
			else if (key.find("*") != cRZString::npos)
				value = 0x6a;
			else if (key.find("+") != cRZString::npos)
				value = 0x6b;
			else if (key.find("-") != cRZString::npos)
				value = 0x6d;
			else if (key.find(".") != cRZString::npos)
				value = 0x6e;
			else if (key.find("/") != cRZString::npos)
				value = 0x6f;
		}
	}
	return value;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
