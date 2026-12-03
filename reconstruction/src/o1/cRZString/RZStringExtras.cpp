// flags: o1
// cRZString extras (BeginsWith ... SplitTokenSeparated, MakeLower/Upper).
// Names of LTrim/RTrim/Mid/Left/Strcat/SplitTokenDelimited are inferred (Scion).
#include <string.h>
#include <string>
#include <vector>
#include <algorithm>
#include "cIGZString.h"

extern "C" int __cdecl isupper(int);
extern "C" int __cdecl islower(int);
extern "C" int __cdecl tolower(int);
extern "C" int __cdecl toupper(int);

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
	void MakeUpper();
	bool BeginsWith(const char *needle, uint32_t len);
	bool EndsWith(const char *needle, uint32_t len);
	cRZString Left(uint32_t count) const;
	cRZString Mid(uint32_t position, uint32_t count) const;
	cRZString Right(uint32_t count) const;
	void Trim();
	void LTrim();
	void RTrim();
	cRZString SplitToken(const char *delimiter);
	bool SplitTokenDelimited(char delimiter);
	bool SplitTokenDelimited(char delimiter, cRZString &token);
	bool SplitTokenSeparated(char delimiter, cRZString &token);
	cRZString &Strcat(const char *str);
	cRZString &FromCharCall(const char *str, uint32_t count);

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

void RZSTLFree(void *p);  // 0x0090CF63
// std::vector<wchar_t> as used by the original (resize(n) is the game-code copy at 0x0049D0C0)
struct cWideBuf
{
	wchar_t *start;
	wchar_t *finish;
	wchar_t *end;
	cWideBuf() : start(0), finish(0), end(0) {}
	~cWideBuf()
	{
		if (start)
			RZSTLFree(start);
	}
	void resize(uint32_t n);
};

void RZStringToWide(const cIGZString &src, wchar_t *dest, uint32_t *length, uint32_t encoding);  // 0x009113EF
void RZWideToRZString(const wchar_t *src, uint32_t length, uint32_t encoding, cRZString *dest);  // 0x00911358

#pragma code_seg(".text$0090E443")
bool cRZString::BeginsWith(const char *needle, uint32_t len)
{
	if (len <= size())
	{
		for (uint32_t i = 0; i < len; i++)
		{
			if ((*this)[i] != needle[i])
				return false;
		}
		return true;
	}
	return false;
}

#pragma code_seg(".text$0090E478")
bool cRZString::EndsWith(const char *needle, uint32_t len)
{
	uint32_t sz = size();
	if (len <= sz)
	{
		for (uint32_t i = 1; i <= len; i++)
		{
			if (data()[sz - i] != needle[len - i])
				return false;
		}
		return true;
	}
	return false;
}

#pragma code_seg(".text$0090E5DC")
bool cRZString::SplitTokenDelimited(char delimiter)
{
	uint32_t pos = find(delimiter);
	if (pos == npos)
	{
		erase();
		return false;
	}
	erase(0, pos + 1);
	return true;
}

#pragma code_seg(".text$0090E869")
void cRZString::LTrim()
{
	erase(0, find_first_not_of(" \t", 0));
}

#pragma code_seg(".text$0090E887")
void cRZString::RTrim()
{
	erase(find_last_not_of(" \t", npos) + 1, npos);
}

#pragma code_seg(".text$0090E8A6")
void cRZString::Trim()
{
	LTrim();
	RTrim();
}

#pragma code_seg(".text$0090EA42")
cRZString &cRZString::Strcat(const char *str)
{
	append(str);
	return *this;
}

#pragma code_seg(".text$0090EA57")
cRZString cRZString::Mid(uint32_t position, uint32_t count) const
{
	if (position >= size())
		return cRZString();
	uint32_t remaining = size() - position;
	return cRZString(*this, position, (std::min)(remaining, count));
}

#pragma code_seg(".text$0090F45F")
cRZString cRZString::Left(uint32_t count) const
{
	if (count > size())
		return *this;
	return Mid(0, count);
}

#pragma code_seg(".text$0090F4B3")
cRZString cRZString::Right(uint32_t count) const
{
	if (count > size())
		return *this;
	return Mid(size() - count, count);
}

#pragma code_seg(".text$0090F335")
bool cRZString::SplitTokenDelimited(char delimiter, cRZString &token)
{
	uint32_t pos = find(delimiter);
	if (pos == npos)
	{
		token.erase();
		swap(token);
		return false;
	}
	token.assign(*this, 0, pos);
	erase(0, pos + 1);
	return true;
}

#pragma code_seg(".text$0090F39D")
bool cRZString::SplitTokenSeparated(char delimiter, cRZString &token)
{
	while (true)
	{
		uint32_t pos = find(delimiter);
		if (pos == npos)
		{
			if (empty())
				return false;
			token.erase(0, npos);
			token.swap(*this);
			return true;
		}
		uint32_t next = find_first_not_of(delimiter, pos);
		if (pos > 0)
		{
			token.assign(*this, 0, pos);
			erase(0, next);
			return true;
		}
		erase(0, next);
	}
}

#pragma code_seg()
