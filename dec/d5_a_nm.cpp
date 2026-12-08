// flags: o1
// NM 00917D1A: orig 354 B, ours 359 B; locals/regs slightly differ
// NM 0091977C: orig 375 B, ours 398 B; ebx npos/loop reg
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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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

bool RZIsPathSeparator(int c);   // 0x005F8FE0
bool Fn9180D4(char c, int flag);   // 0x009180D4
extern const char *g_reservedNames[23];   // 0x00B16938

#pragma code_seg(".text$00917D1A")
bool RZSplitPath(const char *path, char (*parts)[260], int *pCount)
{
	int len = strlen(path);
	if (len > 0)
	{
		int n = 0;
		int end = len - 1;
		int i = end;
		int off = 0;
		int idx = 1;
		if (RZIsPathSeparator((unsigned char)path[i]))
			i--;
		if (i >= 0)
		{
			do
			{
				if (*pCount <= idx)
					break;
				if (!RZIsPathSeparator(path[i]))
				{
					if (i != 0)
						goto next;
					strncpy((char *)parts + off, path, end);
					end &= i;
				}
				else
				{
					len = end - i;
					strncpy((char *)parts + off, path + i + 1, len);
					end = i;
				}
				if (len <= 0 || len >= 0xff)
					goto fail;
				{
					char *p = (char *)parts + off + len;
					if (RZIsPathSeparator((unsigned char)p[-1]))
						*p = 0;
					else
					{
						*p = '\\';
						p[1] = 0;
					}
				}
				n++;
				idx++;
				off += 0x104;
				len = end;
			next:
				i--;
			} while (i >= 0);
		}
		if (len > 0 && *pCount > n)
		{
			if (len >= 0xff)
				goto fail;
			strncpy((char *)parts + n * 0x104, path, end);
			char *p = (char *)parts + n * 0x104 + end;
			if (RZIsPathSeparator((unsigned char)p[-1]))
				*p = 0;
			else
			{
				*p = '\\';
				p[1] = 0;
			}
			n++;
		}
		*pCount = n;
		return true;
	}
fail:
	*pCount = 0;
	return false;
}

#pragma code_seg(".text$0091977C")
bool RZIsValidFileName(cRZString *name, cRZString *fsName)
{
	cRZString fs;
	if (fsName == 0)
		fs = cRZString("FAT");
	std::string &s = *name;
	if (s.size() <= 0x100)
	{
		unsigned n = s.size();
		unsigned i = 0;
		if (n != 0)
		{
			do
			{
				if (!Fn9180D4(name->Data()[i], 0))
					return false;
				i++;
			} while (i < n);
		}
		if (fs == "FAT" || fs == "HPFS" || fs == "NTFS")
		{
			cRZString tmp(*name, 0, (uint32_t)-1);
			tmp.MakeLower();
			uint32_t pos = tmp.find('.', 0);
			if (pos != (uint32_t)-1)
				tmp.erase(pos, (uint32_t)-1);
			for (int k = 0; k < 23; k++)
				if (tmp == g_reservedNames[k])
					return false;
		}
		if (s.find_first_not_of(". ", 0) == (uint32_t)-1)
			return false;
	}
	return true;
}
#pragma code_seg()
