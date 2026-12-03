// flags: o1
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"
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

extern "C" long __cdecl time(long *t);

bool F90A929(const cRZString *s, unsigned idx);      // 0x0090A929
unsigned F90A947(const cRZString *s, unsigned idx);  // 0x0090A947

// reference counted byte buffer of the browser cache (names inferred)
struct sCacheBuf
{
	char *data;
	unsigned size;
	unsigned short refs;
	unsigned Release();   // 0x008FC3C3
};

#pragma code_seg(".text$008FC3C3")
unsigned sCacheBuf::Release()
{
	if (refs > 1)
		return --refs;
	delete[] data;
	delete this;
	return 0;
}

#pragma code_seg(".text$008FC447")
long CurrentTime()
{
	return time(0);
}

struct sCharSum
{
	int operator()(const cRZString &s) const;   // 0x008FE87E
};

#pragma code_seg(".text$008FE5B5")
bool IsAlphaChar(char c)
{
	return (unsigned)(c - 'A') < 26 || (unsigned)(c - 'a') < 26;
}

#pragma code_seg(".text$008FE87E")
int sCharSum::operator()(const cRZString &s) const
{
	int sum = 0;
	const char *p = s.begin();
	for (int n = s.size(); n > 0; --n)
		sum += *p++;
	return sum;
}

#pragma code_seg(".text$008FE8D6")
int ParseHAlign(cRZString *s)
{
	s->MakeUpper();
	const std::string &str = *s;
	if (str == "LEFT")
		return 0;
	if (str == "RIGHT")
		return 2;
	return str == "CENTER" ? 1 : 0;
}

#pragma code_seg(".text$008FE92B")
int ParseVAlign(cRZString *s)
{
	s->MakeUpper();
	const std::string &str = *s;
	if (str == "LEFT")
		return 0;
	if (str == "RIGHT")
		return 1;
	if (str == "TOP")
		return 2;
	if (str == "BOTTOM")
		return 4;
	return (str == "MIDDLE") ? 3 : 4;
}

#pragma code_seg(".text$008FEB74")
void TrimString(cRZString *s)
{
	unsigned len = s->size();
	if (len)
	{
		unsigned i = 0;
		if (len > 0)
		{
			do
			{
				if (!F90A929(s, i))
					break;
				i = F90A947(s, i);
			} while (i < len);
		}
		if (i > 0)
			s->erase(0, i);
		len = s->size();
		if (len)
		{
			unsigned k = len - 1;
			do
			{
				if (!F90A929(s, k))
					break;
				s->erase(k, 1);
				--len;
				--k;
			} while (len);
		}
	}
}
#pragma code_seg()
