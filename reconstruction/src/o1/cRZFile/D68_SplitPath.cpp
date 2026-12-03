// flags: o1
// File time, temp path, volume name, wildcard string match.
#include <list>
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
	cRZString(const char *src);   // 0x00408480
	cRZString &operator=(const cRZString &src);   // 0x00424380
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


void *newSvc(unsigned int size);   // 0x005E55E0
void RZFree(void *p);              // 0x005E5620
bool RZSplitPath(const char *path, char (*parts)[260], int *count);   // 0x00917D1A

// (the parts of a path into an array of strings; surplus parts are inserted
// into the last string)
#pragma code_seg(".text$0091958B")
bool RZSplitPathStrings(const cRZString *path, cRZString *out, int *count)
{
	char *base = (char *)newSvc(0x2080);
	int n;
	char *p;
	bool r;
	const char *ps = path->c_str();
	n = 32;
	r = false;
	if (RZSplitPath(ps, (char (*)[260])base, &n))
	{
		if (*count > n)
			*count = n;
		p = base;
		int &i = (int &)path;
		i = 0;
		if (*count > 0) {
			cRZString *o = out;
			do {
				{
					cRZString t(p);
					*o = t;
				}
				i++;
				o++;
				p += 260;
			} while (*(volatile int *)&i < *count);
		}
		if (i < n)
		{
			p = base + i * 260;
			i = n - i;
			do {
				out[*count - 1].insert((size_t)0, p);
				p += 260;
			} while (--i);
		}
		r = true;
	}
	else
		*count = 0;
	RZFree(base);
	return r;
}
#pragma code_seg()
