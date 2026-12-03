// flags: o1
// cHW-area helpers: a cRZString-derived entry with an XH member at +0x14 and
// three owned cRZString copies at +0x28/+0x2C/+0x30 (names inferred).
#include <string>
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

struct XH { char b[0x14]; XH() {} XH(const XH &o); };   // 0x8FEF6A (defined in another file)

class cH7Ent
{
public:
	cH7Ent(const cRZString &src, const XH &x);   // 0x8FFD2D
	void SetP28(const cRZString *src);   // 0x8FFE8F
	void SetP2C(const cRZString *src);   // 0x8FFEB8
	void SetP30(const cRZString *src);   // 0x8FFEE1
	cRZString base;
	XH xh;
	cRZString *p28, *p2c, *p30;
};

#pragma code_seg(".text$008FFD2D")
cH7Ent::cH7Ent(const cRZString &src, const XH &x) : base(src, 0, (uint32_t)-1), xh(x)
{
}

#pragma code_seg(".text$008FFE8F")
void cH7Ent::SetP28(const cRZString *src)
{
	p28 = new cRZString(*src, 0, (uint32_t)-1);
}

#pragma code_seg(".text$008FFEB8")
void cH7Ent::SetP2C(const cRZString *src)
{
	p2c = new cRZString(*src, 0, (uint32_t)-1);
}

#pragma code_seg(".text$008FFEE1")
void cH7Ent::SetP30(const cRZString *src)
{
	p30 = new cRZString(*src, 0, (uint32_t)-1);
}
#pragma code_seg()
