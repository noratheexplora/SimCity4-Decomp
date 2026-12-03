// flags: o1
// Path string helpers over cRZString.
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


bool RZIsFullPath(const char *path);                                                        // 0x00918080
char *RZFullPath(char *dest, const char *path, int maxLength);                              // 0x009185C4
char *RZJoinPath(char *dest, const char *path, int maxLength, const char *base);            // 0x00917E7C
bool RZSplitPath(const char *path, char (*parts)[0x104], unsigned *count);                   // 0x00917D1A (near miss)
void RZSplitFileName(const char *path, char *drive, char *dir, char *name, char *ext);      // 0x00917BCB

#pragma code_seg(".text$009186E7")
bool RZIsFullPathString(const cRZString *path)
{
	return RZIsFullPath(path->c_str());
}

#pragma code_seg(".text$009194A0")
void RZSplitPathString(const cRZString *path, cRZString *drive, cRZString *dir, cRZString *name, cRZString *ext)
{
	char dirBuf[0x100];
	char nameBuf[0x100];
	char extBuf[0x100];
	RZSplitFileName(path->c_str(), (char *)&path, dirBuf, nameBuf, extBuf);
	if (drive)
	{
		cRZString tmp((char *)&path);
		*drive = tmp;
	}
	if (dir)
	{
		cRZString tmp(dirBuf);
		*dir = tmp;
	}
	if (name)
	{
		cRZString tmp(nameBuf);
		*name = tmp;
	}
	if (ext)
	{
		cRZString tmp(extBuf);
		*ext = tmp;
	}
}

#pragma code_seg(".text$00919672")
bool RZGetFullPath(cRZString *out, const cRZString *path)
{
	char buf[0x209];
	if (RZFullPath(buf, path->c_str(), 0x208))
	{
		cRZString tmp(buf);
		*out = tmp;
		return true;
	}
	return false;
}

#pragma code_seg(".text$009196CC")
bool RZCombinePaths(cRZString *out, const cRZString *path, const cRZString *base)
{
	char buf[0x209];
	if (RZJoinPath(buf, path->c_str(), 0x208, base ? base->c_str() : ""))
	{
		cRZString tmp(buf);
		*out = tmp;
		return true;
	}
	return false;
}

#pragma code_seg(".text$00919738")
bool RZMakeFullPath(cRZString *out, const cRZString *path, const cRZString *base)
{
	if (RZIsFullPathString(path))
	{
		*out = *path;
		return true;
	}
	if (base)
		return RZCombinePaths(out, path, base);
	return RZGetFullPath(out, path);
}

#pragma code_seg()
