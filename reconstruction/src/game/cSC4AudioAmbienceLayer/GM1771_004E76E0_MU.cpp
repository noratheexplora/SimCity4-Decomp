#include <string.h>
#include <string>
#include <list>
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
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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
extern "C" void FUN_0090cf63_004E76E0(void *);
struct U_4E7_004E76E0 { virtual bool QueryInterface(unsigned, void **) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; };
struct R_4E7_004E76E0 { U_4E7_004E76E0 *p; ~R_4E7_004E76E0() { if (p) p->Release(); } };
struct V_4E7_004E76E0 { void *b, *e, *c; ~V_4E7_004E76E0() { if (b) FUN_0090cf63_004E76E0(b); } };
struct E_4E7_004E76E0 { ~E_4E7_004E76E0(); };   // 0x407990
struct Q_4E7_004E76E0 { int x; ~Q_4E7_004E76E0(); };   // 0x5650a0
struct L_4E7_004E76E0 { void *node; void clear(); ~L_4E7_004E76E0() { clear(); if (node) FUN_0090cf63_004E76E0(node); } };   // clear 0x4e6300
struct S_4E7_004E76E0 { void *vt; void *b, *e, *c; int rc; ~S_4E7_004E76E0() { vt = (void *)0xa80810; if (b) FUN_0090cf63_004E76E0(b); } };
struct T_4E7_004E76E0 {
    virtual ~T_4E7_004E76E0();
    char p4[0x24];
    R_4E7_004E76E0 m28;
    R_4E7_004E76E0 m2c;
    R_4E7_004E76E0 m30;
    char p34[0xb4];
    E_4E7_004E76E0 me8;
    char pe9[0x5b];
    V_4E7_004E76E0 m144;
    char p150[0x8];
    V_4E7_004E76E0 m158;
    char p164[0x8];
    V_4E7_004E76E0 m16c;
    char p178[0x8];
    L_4E7_004E76E0 m180;
    Q_4E7_004E76E0 m184;
    cRZString m188;
    char p19c[0x4];
    V_4E7_004E76E0 m1a0;
    char p1ac[0x4];
    V_4E7_004E76E0 m1b0;
    char p1bc[0x4];
    V_4E7_004E76E0 m1c0;
    char p1cc[0x8];
    V_4E7_004E76E0 m1d4;
    char p1e0[0x28];
    V_4E7_004E76E0 m208;
    V_4E7_004E76E0 m214;
    char p220[0x4];
    V_4E7_004E76E0 m224;
    V_4E7_004E76E0 m230;
    char p23c[0x4];
    V_4E7_004E76E0 m240;
    V_4E7_004E76E0 m24c;
};
#pragma code_seg(".text$004E76E0")
T_4E7_004E76E0::~T_4E7_004E76E0()
{
}
#pragma code_seg()
