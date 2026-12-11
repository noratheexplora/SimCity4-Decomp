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
	cRZString(const char *src);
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
extern const char *gOptName1D5;   // 0x00B16E7C
extern const char *gOptName2D5;   // 0x00B16E80
bool StrEq(const std::string &a, const std::string &b);   // 0x0043AB70
struct cCmdBaseD5
{
	void Fn942D50(cRZString *out, const char **arg);   // 0x00942D50
};
struct cCmdD5
{
	char pad0[0xc];
	bool ready;             // +0xC
	cRZString opt1;         // +0x10
	cRZString opt2;         // +0x24
	char pad38[4];
	char *bufStart;         // +0x3C
	char *bufEnd;           // +0x40
	cCmdBaseD5 *Base() { return (cCmdBaseD5 *)((char *)this - 4); }
	bool B3(const char *a, const char **argv, int c, int d);
};
#pragma code_seg(".text$00942D87")
#define TAIL \
	const char **p = argv; \
	while (p && *p) \
	{ \
		cRZString k(*p); \
		p++; \
		cRZString v(*p); \
		p++; \
		if (cRZString(gOptName1D5).IsEqual(k, true)) \
			opt1.Copy(v); \
		else if (cRZString(gOptName2D5).IsEqual(k, true)) \
			opt2.Copy(v); \
	} \
	if (bufStart != bufEnd) \
	{ \
		*bufStart = 0; \
		bufEnd = bufStart; \
	} \
	return true;
bool cCmdD5::B3(const char *a, const char **argv, int c, int d)
{
	if (!ready)
	{
		cRZString s;
		Base()->Fn942D50(&s, &a);
		if (!StrEq(s, cRZString(a)))
			return false;
		ready = true;
		return true;
	}
	TAIL
}
#pragma code_seg()
// submitted: f1-b; model claude-fable-5-2
// fixes-bug: draft had the members 8 bytes too low (ready at +4 instead of +0xC) and missed the null-checked string temporary
// improves: 00942D87
