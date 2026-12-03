// flags: o1
// File time, temp path, volume name, wildcard string match.
#include <windows.h>
#include <time.h>
#include <sys/stat.h>
#include <vector>
#include <list>
#include <map>
#include <utility>
#include <deque>
#include <string.h>
#include <string>
#include "cIGZString.h"

// (as cRZString.h, but with the const char * constructor and the copy
// assignment inline (not expanded), as in the original: the compiler then
// knows they leave the vptr alone and drops the store the destructor makes
// on objects built with that constructor)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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



// (a string the original destroys without touching the vptr)
struct sStrP
{
	void *vp;
	std::string s;
	uint32_t rc;
	sStrP(const cIGZString &src);          // 0x0040AE00
	sStrP(const char *p);                  // 0x00408480
	sStrP &operator=(const sStrP &o);      // 0x00424380
};
__forceinline void SetP(cRZString &d, const char *p)
{
	sStrP t(p);
	*(sStrP *)&d = t;
}
__forceinline void SetP(sStrP &d, const char *p)
{
	sStrP t(p);
	d = t;
}

void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext);   // 0x00917BCB

#pragma code_seg(".text$0091A847")
bool __cdecl RZPathDirectory(const cIGZString &path, cIGZString &out)
{
	char drive[3] = {0};
	char dir[256] = {0};
	char name[256] = {0};
	char ext[256] = {0};
	cRZString s;
	RZSplitFileName(path.ToChar(), drive, dir, name, ext);
	SetP(s, drive);
	s.append(dir);
	out.FromChar(s.c_str(), s.size());
	return s.size() != 0;
}

#pragma code_seg(".text$0091A93D")
bool __cdecl RZPathStem(const cIGZString &path, cIGZString &out, bool withExt)
{
	char drive[3] = {0};
	char dir[256] = {0};
	char name[256] = {0};
	char ext[256] = {0};
	cRZString s;
	RZSplitFileName(path.ToChar(), drive, dir, name, ext);
	SetP(s, name);
	if (withExt)
		s.append(ext);
	out.FromChar(s.c_str(), s.size());
	return s.size() != 0;
}
#pragma code_seg()
