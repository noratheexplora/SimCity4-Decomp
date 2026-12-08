// flags: o1
// cBDD9D7A5Base (name inferred from f17_cellplayer): the second base of the
// cell player classes, vtable 0x00AD8FA4 (QI/AddRef/Release pure).
#include <stddef.h>
#include <string>
#include <ctype.h>
#include <stdlib.h>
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

unsigned long __cdecl RZHexToULong(const char *hex);   // 0x0090FCEF


class cBDD9D7A5Base
{
public:
	cBDD9D7A5Base();
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void Unknown03(cIGZString *name);
	virtual bool Unknown04(cIGZString *name, int32_t *out);
	virtual bool Unknown05(uint32_t);
	virtual void Unknown06(uint32_t);
	virtual ~cBDD9D7A5Base();
private:
	uint32_t value04;
	bool flag08;
	bool flag09;
	uint32_t value0C;
};

#pragma code_seg(".text$00979426")
cBDD9D7A5Base::~cBDD9D7A5Base()
{
}

#pragma code_seg(".text$0097942D")
void cBDD9D7A5Base::Unknown03(cIGZString *name)
{
	int32_t v[3];
	v[0] = 0;
	v[1] = 0;
	v[2] = 0;
	Unknown04(name, v);
}

#pragma code_seg(".text$0097996D")
cBDD9D7A5Base::cBDD9D7A5Base() : value04(0), flag08(true), flag09(false), value0C(0)
{
}

#pragma code_seg(".text$0097A1F8")
bool cBDD9D7A5Base::Unknown04(cIGZString *name, int32_t *out)
{
	uint32_t len = name->Strlen();
	uint32_t pos = name->RFind(".", 0, true);
	if (pos < len)
	{
		cRZString stem(name->Data(), pos);
		cRZString ext(name->Data() + pos + 1, pos);
		if (pos >= 8)
		{
			if (flag08)
			{
				const char *p = stem.ToChar();
				int limit = 16;
				if (pos < 16)
					limit = pos;
				int i = 0;
				while (i < limit)
				{
					if (!(isxdigit)(p[i]))
						break;
					i++;
				}
				if (i >= 8)
				{
					{
						cRZString t(p, 8);
						strtoul(t.ToChar(), 0, 16);
					}
					if (pos >= 16 && i >= 16)
					{
						cRZString t(p + 8, 8);
						strtoul(t.ToChar(), 0, 16);
					}
					return false;
				}
			}
			if (flag09)
			{
				int j = pos - 1;
				int stop = pos < 16 ? 0 : pos - 16;
				const char *p = stem.ToChar();
				while (j >= stop)
				{
					if (!(isxdigit)(p[j]))
						break;
					j--;
				}
				uint32_t count = pos - j - 1;
				if (count >= 8)
				{
					if (count >= 16)
					{
						cRZString a(p + pos - 8, 8);
						RZHexToULong(a.ToChar());
						cRZString b(p + pos - 16, 8);
						RZHexToULong(b.ToChar());
					}
					else
					{
						cRZString t(p + pos - 8, 8);
						RZHexToULong(t.ToChar());
					}
				}
			}
		}
	}
	return false;
}

#pragma code_seg()
