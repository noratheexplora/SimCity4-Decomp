#include <string>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src);
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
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
	virtual ~cRZString() {}
protected:
	uint32_t refCount;
};
#include <new>
void* FUN_0090cf54_00818210(unsigned n);
extern const char* DAT_00b0ee4c_00818210;
extern char PTR_FUN_00abfca8_00818210;
struct VB818_00818210 { void* vt; VB818_00818210() { vt = &PTR_FUN_00abfca8_00818210; } };
struct Thr818_00818210 { int a, b; Thr818_00818210(); };
struct CS818_00818210 { int a, b; CS818_00818210(); };
struct Addr818_00818210 { int a[4]; Addr818_00818210(int, int); };
struct LN818_00818210 { LN818_00818210* next; LN818_00818210* prev; char v[0x20]; };
struct L818_00818210 { LN818_00818210* h; L818_00818210() { h = 0; LN818_00818210* n = (LN818_00818210*)FUN_0090cf54_00818210(sizeof(LN818_00818210)); n->next = n; n->prev = n; h = n; } };
struct X818_00818210 { char p[0x24]; X818_00818210(); };
struct T818_00818210 : VB818_00818210 {
    unsigned char f4_00818210; int f8_00818210, fc_00818210, f10;
    cRZString s14; cRZString s28; int f3c_00818210; cRZString s40;
    cRZString str54_00818210; unsigned char f68_00818210;
    cRZString s6c; cRZString s80; int f94_00818210, f98_00818210;
    Thr818_00818210 thr9c; CS818_00818210 csa4; int fac_00818210; L818_00818210 lst; X818_00818210* fb4_00818210; Addr818_00818210 addrb8_00818210;
    cRZString sc8; unsigned short fdc_00818210; int fe0_00818210, fe4_00818210, fe8_00818210;
    T818_00818210();
};
#pragma code_seg(".text$00818210")
T818_00818210::T818_00818210()
    : f4_00818210(0), f8_00818210(0), fc_00818210(0), f10(0), f3c_00818210(0), str54_00818210(DAT_00b0ee4c_00818210), f68_00818210(0), f94_00818210(0), f98_00818210(0), fac_00818210(0), fb4_00818210(0),
      addrb8_00818210(0, 0), fdc_00818210(0), fe0_00818210(0xf), fe4_00818210(0), fe8_00818210(0)
{
    fb4_00818210 = new X818_00818210;
}
#pragma code_seg()
