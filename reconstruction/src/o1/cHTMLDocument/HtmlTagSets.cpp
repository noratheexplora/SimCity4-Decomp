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
#include <set>

extern std::set<int> gTagSet00B624B8;   // 0x00B624B8
extern std::set<int> gTagSet00B624C4;   // 0x00B624C4
extern std::set<int> gTagSet00B624D0;   // 0x00B624D0
extern std::set<int> gTagSet00B624DC;   // 0x00B624DC
extern std::set<int> gTagSet00B624E8;   // 0x00B624E8
extern std::set<int> gTagSet00B624F4;   // 0x00B624F4
extern std::set<int> gTagSet00B62500;   // 0x00B62500
extern std::set<int> gTagSet00B6250C;   // 0x00B6250C
extern std::set<int> gTagSet00B62518;   // 0x00B62518

bool InIntSet(int key, const std::set<int> &s);   // 0x008FEE4A (defined below)

struct cHtmlParserView
{
	char pad[0xe8];
	int tag;                   // +0xE8
	bool F907CCA(int arg);     // 0x00907CCA
	bool F907135(int arg);     // 0x00907135
	bool F8FEEFA(int arg);     // 0x008FEEFA
};

#pragma code_seg(".text$008FEE4A")
bool InIntSet(int key, const std::set<int> &s)
{
	return s.find(key) != s.end();
}

#pragma code_seg(".text$008FEEFA")
bool cHtmlParserView::F8FEEFA(int arg)
{
	int t = tag;
	if (InIntSet(t, gTagSet00B624E8))
		return F907CCA(arg);
	if (InIntSet(t, gTagSet00B6250C))
		return F907135(arg);
	return false;
}


void MergeIntSet(std::set<int> *dst, const std::set<int> *src);   // 0x008FF187
void InitHtmlTagSets();                                          // 0x008FF1B9

#pragma code_seg(".text$008FF187")
void MergeIntSet(std::set<int> *dst, const std::set<int> *src)
{
	std::set<int>::const_iterator end = src->end();
	for (std::set<int>::const_iterator it = src->begin(); it != end; ++it)
		dst->insert(*it);
}

#pragma code_seg(".text$008FF1B9")
void InitHtmlTagSets()
{
	gTagSet00B624B8.insert(0x12);
	gTagSet00B624B8.insert(0x14);
	gTagSet00B624B8.insert(0x16);
	gTagSet00B624B8.insert(0x18);
	gTagSet00B624B8.insert(0x1A);
	gTagSet00B624B8.insert(0x1C);
	gTagSet00B624B8.insert(0x20);
	gTagSet00B624B8.insert(0x1E);
	gTagSet00B624C4.insert(0x22);
	gTagSet00B624C4.insert(0x24);
	gTagSet00B624C4.insert(0x26);
	gTagSet00B624C4.insert(0x28);
	gTagSet00B624C4.insert(0x2A);
	gTagSet00B624C4.insert(0x2C);
	gTagSet00B624C4.insert(0x2E);
	gTagSet00B624C4.insert(0x30);
	gTagSet00B624C4.insert(0x32);
	gTagSet00B624C4.insert(0x34);
	gTagSet00B624D0.insert(0x36);
	gTagSet00B624D0.insert(0x38);
	gTagSet00B624D0.insert(0x39);
	gTagSet00B624D0.insert(0x3B);
	gTagSet00B624D0.insert(0x3C);
	gTagSet00B624D0.insert(0x3E);
	gTagSet00B624D0.insert(0x40);
	gTagSet00B624D0.insert(0x42);
	gTagSet00B624D0.insert(0x44);
	gTagSet00B624D0.insert(0x46);
	gTagSet00B624D0.insert(0x48);
	gTagSet00B624D0.insert(0x4A);
	gTagSet00B624DC.insert(0x4C);
	gTagSet00B624DC.insert(0x4D);
	gTagSet00B624DC.insert(0x53);
	gTagSet00B624DC.insert(0x55);
	gTagSet00B624DC.insert(0x57);
	gTagSet00B624E8.insert(0x3);
	MergeIntSet(&gTagSet00B624E8, &gTagSet00B624B8);
	MergeIntSet(&gTagSet00B624E8, &gTagSet00B624C4);
	MergeIntSet(&gTagSet00B624E8, &gTagSet00B624D0);
	MergeIntSet(&gTagSet00B624E8, &gTagSet00B624DC);
	gTagSet00B624F4.insert(0x59);
	gTagSet00B624F4.insert(0x5B);
	gTagSet00B624F4.insert(0x5D);
	gTagSet00B624F4.insert(0x5F);
	gTagSet00B624F4.insert(0x61);
	gTagSet00B624F4.insert(0x63);
	gTagSet00B62500.insert(0x69);
	gTagSet00B62500.insert(0x6B);
	gTagSet00B6250C.insert(0x65);
	MergeIntSet(&gTagSet00B6250C, &gTagSet00B624F4);
	MergeIntSet(&gTagSet00B6250C, &gTagSet00B62500);
	gTagSet00B6250C.insert(0x67);
	gTagSet00B6250C.insert(0x6D);
	gTagSet00B6250C.insert(0x6F);
	gTagSet00B6250C.insert(0x71);
	gTagSet00B6250C.insert(0x73);
	gTagSet00B6250C.insert(0x75);
	gTagSet00B6250C.insert(0x77);
	gTagSet00B6250C.insert(0x78);
	gTagSet00B6250C.insert(0x7A);
	gTagSet00B6250C.insert(0x7C);
	gTagSet00B6250C.insert(0x7E);
	MergeIntSet(&gTagSet00B62518, &gTagSet00B624E8);
	MergeIntSet(&gTagSet00B62518, &gTagSet00B6250C);
}

