// flags: o1
// std::sort<cRZString*, cFileTimeCompare> and vector<cGZPlayListEntry> template instances of the
// playlist shuffler (0x8D50B2-0x8D5E50). Needs noinline definitions of the cRZString members the
// original calls out of line (cl uses their bodies for dead-store elimination).
#include <string.h>
#include <string>
#include <list>
#include <vector>
#include <algorithm>
#include <new>
#include <stdlib.h>
#include "gzcom.h"
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	__declspec(noinline) cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}   // 0x00408BE0
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	__declspec(noinline) cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void Trim();     // 0x0090E8A6
	const char *ToCharCall() const;   // 0x009D7E63 (ToChar's code, called directly)
	uint32_t StrlenCall() const;      // 0x0090E4B6 (Strlen's code, called directly)
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	bool EndsWith(const char *suffix, uint32_t length);     // 0x0090E478
	void FromCharCall(const char *src, uint32_t length);    // 0x0090F430
	cRZString SplitToken(const char *delimiters);           // 0x0090E98C
	cRZString &AppendText(const char *text);                // 0x00410F00 (std::string::append(const char *))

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

int RZGetFileTime(const cRZString &path, int kind);   // 0x00918CB1 (cdecl)
int RZGetFileTime(const cRZString &path, int kind);
class cFileTimeCompare
{
public:
	__declspec(noinline) cFileTimeCompare(const cRZString &d) : dir(d) {}   // 0x008D3BE2
	__declspec(noinline) bool operator()(const cRZString &a, const cRZString &b) const   // 0x008D3C67
	{
		cRZString sa(dir + a);
		cRZString sb(dir + b);
		return RZGetFileTime(sa, 2) > RZGetFileTime(sb, 2);
	}
	cRZString dir;
};
class cGZPlayListEntry
{
public:
	cGZPlayListEntry(const cGZPlayListEntry &o);                          // 0x008D3C38
	cGZPlayListEntry(uint32_t length, const cIGZString &title, const cIGZString &path);   // 0x008D6171
	cGZPlayListEntry &operator=(const cGZPlayListEntry &o);               // 0x008D50DB
	~cGZPlayListEntry();                                                  // 0x0091C947
	cRZString title;
	cRZString path;
	uint32_t length;
};

template <int N> struct cAnchor
{
	void Run(cRZString &dir, std::list<cRZString> &items, int strategy)
	{
		if (items.begin() != items.end())
		{
			std::vector<cRZString> v;
			for (std::list<cRZString>::iterator it = items.begin(); it != items.end(); ++it)
				v.push_back(*it);
			if (strategy == 1)
				std::sort(v.begin(), v.end(), cFileTimeCompare(dir));
			else
				std::random_shuffle(v.begin(), v.end());
			items.clear();
			for (int i = 0; i < (int)v.size(); ++i)
				items.push_back(v[i]);
		}
	}
	void Run2(std::vector<cGZPlayListEntry> &e, const cGZPlayListEntry &x)
	{
		e.push_back(x);
		e.reserve(5);
	}
};
template struct cAnchor<0>;
// @place 008D50B2 ??$__uninitialized_copy@PAVcGZPlayListEntry@@PAV1@@_STL@@YAPAVcGZPlayListEntry@@PAV1@00ABU__false_type@0@@Z
// @place 008D6230 ??$__uninitialized_fill_n@PAVcGZPlayListEntry@@IV1@@_STL@@YAPAVcGZPlayListEntry@@PAV1@IABV1@ABU__false_type@0@@Z
// @place 008D64AB ?push_back@?$vector@VcGZPlayListEntry@@V?$allocator@VcGZPlayListEntry@@@_STL@@@_STL@@QAEXABVcGZPlayListEntry@@@Z
// @place 008D5102 ??$__unguarded_linear_insert@PAVcRZString@@V1@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@V1@VcFileTimeCompare@@@Z
// @place 008D5158 ??$__push_heap@PAVcRZString@@HV1@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@HHV1@VcFileTimeCompare@@@Z
// @place 008D52DF ??$__unguarded_insertion_sort_aux@PAVcRZString@@V1@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@00VcFileTimeCompare@@@Z
// @place 008D5355 ??$__adjust_heap@PAVcRZString@@HV1@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@HHV1@VcFileTimeCompare@@@Z
// @place 008D5515 ??$__pop_heap@PAVcRZString@@V1@VcFileTimeCompare@@H@_STL@@YAXPAVcRZString@@00V1@VcFileTimeCompare@@PAH@Z
// @place 008D5580 ??$__make_heap@PAVcRZString@@VcFileTimeCompare@@V1@H@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@0PAH@Z
// @place 008D562B ??$__pop_heap_aux@PAVcRZString@@V1@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@00VcFileTimeCompare@@@Z
// @place 008D57B9 ??$make_heap@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@@Z
// @place 008D5A7D ??$__linear_insert@PAVcRZString@@V1@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0V1@VcFileTimeCompare@@@Z
// @place 008D5B03 ??$sort_heap@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@@Z
// @place 008D5B62 ??$__insertion_sort@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@@Z
// @place 008D5BBA ??$__partial_sort@PAVcRZString@@V1@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@000VcFileTimeCompare@@@Z
// @place 008D5C8F ??$__final_insertion_sort@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@@Z
// @place 008D5D06 ??$partial_sort@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@00VcFileTimeCompare@@@Z
// @place 008D5D3F ??$__introsort_loop@PAVcRZString@@V1@HVcFileTimeCompare@@@_STL@@YAXPAVcRZString@@00HVcFileTimeCompare@@@Z
// @place 008D5E50 ??$sort@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@@Z
// @place 008D54DF ??$__unguarded_insertion_sort@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@@Z
// @place 008D57F1 ??$pop_heap@PAVcRZString@@VcFileTimeCompare@@@_STL@@YAXPAVcRZString@@0VcFileTimeCompare@@@Z
