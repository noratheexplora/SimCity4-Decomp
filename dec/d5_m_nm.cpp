// flags: o1
// NM 00942D87: orig 413 B, ours 408 B; option parse
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();   // 0x0090E8A6
	cRZString SplitToken(const char *delim, int a, int b);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5 { virtual void V0(); std::string s; uint32_t rc; sStrCD5(const char *p); };

#include <vector>
extern const char *gOptName1D5;   // 0x00B16E7C
extern const char *gOptName2D5;   // 0x00B16E80

struct cCmdBaseD5
{
	void Fn942D50(cRZString *out, const char **arg);   // 0x00942D50
};

struct cCmdD5
{
	char pad0[4];
	bool ready;             // +0xC (relative to the second base at +4)
	cRZString opt1;         // +0x10
	cRZString opt2;         // +0x24
	char pad38[8];
	char *bufStart;         // +0x3C
	char *bufEnd;           // +0x40
	cCmdBaseD5 *Base() { return (cCmdBaseD5 *)((char *)this - 4); }
	bool B3(const char *a, const char **argv, int c, int d);
};

struct sStrCD5c { virtual void V0(); std::string s; uint32_t rc; sStrCD5c(const char *p); };

#pragma code_seg(".text$00942D87")
bool cCmdD5::B3(const char *a, const char **argv, int c, int d)
{
	if (!ready)
	{
		cRZString s;
		Base()->Fn942D50(&s, &a);
		sStrCD5c t(a);
		bool bad = !((std::string &)s == (std::string &)t);
		if (bad)
			return false;
		ready = true;
		return true;
	}
	const char **p = argv;
	if (p)
	{
		while (*p)
		{
			sStrCD5c k(*p);
			p++;
			sStrCD5c v(*p);
			p += 1;
			bool flag;
			{
				sStrCD5c lit1(gOptName1D5);
				flag = ((cRZString *)&lit1)->IsEqual(*(cRZString *)&k, true);
			}
			cRZString *target = 0;
			if (flag)
				target = &opt1;
			else
			{
				sStrCD5c lit2(gOptName2D5);
				flag = ((cRZString *)&lit2)->IsEqual(*(cRZString *)&k, true);
				if (flag)
					target = &opt2;
			}
			if (target)
				target->Copy(*(cRZString *)&v);
			p++;
		}
	}
	if (bufStart != bufEnd)
	{
		*bufStart = 0;
		bufEnd = bufStart;
	}
	return true;
}
#pragma code_seg()
