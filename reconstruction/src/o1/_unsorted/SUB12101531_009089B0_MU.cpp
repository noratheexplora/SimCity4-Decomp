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
	void MakeUpper_009089B0();
	void Trim_009089B0();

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

bool F90A929_009089B0(const cRZString *s, unsigned idx);      // 0x0090A929
unsigned F90A947_009089B0(const cRZString *s, unsigned idx);  // 0x0090A947


#pragma code_seg(".text$009089B0")
void NormalizeWhitespace_009089B0(cRZString *s, bool pre)
{
	cRZString src(*s, 0, (uint32_t)-1);
	int len = (int)src.size();
	s->erase(0, (unsigned)-1);
	int start;
	int i;
	if (pre)
	{
		start = 0;
		i = 0;
		if (len > 0)
		{
			do
			{
				char c = src[i];
				if (c == '\r')
				{
					s->append(src, start, i - start);
					s->push_back('\n');
					i++;
					if (i < len && src[i] == '\n')
						i++;
					start = i;
				}
				else if (c == '\n')
				{
					s->append(src, start, i - start);
					s->push_back('\n');
					i++;
					start = i;
				}
				else
					i++;
			} while (i < len);
		}
		s->append(src, start, i - start);
	}
	else
	{
		i = 0;
		if (len > 0)
		{
			do
			{
				bool ws = F90A929_009089B0(&src, i);
				if (ws)
				{
					i = F90A947_009089B0(&src, i);
					while (i < len && F90A929_009089B0(&src, i))
						i = F90A947_009089B0(&src, i);
					s->push_back(' ');
				}
				else
				{
					start = i;
					i = F90A947_009089B0(&src, i);
					while (i < len && !F90A929_009089B0(&src, i))
						i = F90A947_009089B0(&src, i);
					s->append(src, start, i - start);
				}
			} while (i < len);
		}
	}
}
#pragma code_seg()
// submitted: e3-b; model claude-fable-5-2
