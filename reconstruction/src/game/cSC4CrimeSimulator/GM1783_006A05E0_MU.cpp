#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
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
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : std::string(std::allocator<char>()), refCount(0) {}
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
#include <new>
void RZSTLFree_006A05E0(void *);
void *RZSTLAlloc_006A05E0(uint32_t);
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

struct IS_006A05E0 {
    V4 V1 V1 V1
    virtual void R7(unsigned short&);
    virtual void R8(int&);
    virtual void R9(unsigned long&);
    V1 V1
    virtual void R12(float&);
    V1 V1
    virtual void R15(cRZString&);
    V1 V1
    virtual bool R18();
};
struct IUnk_006A05E0 { V1 V1 virtual void Release(); };
struct AR_006A05E0 { IUnk_006A05E0 *p; AR_006A05E0() : p(0) {} void Reset() { if (p) { IUnk_006A05E0 *t = p; p = 0; t->Release(); } } };
bool __cdecl SC4ReadGZSerializable_006A05E0(IS_006A05E0*, unsigned long, void*, int);
void __cdecl ReadStr_006A05E0(IS_006A05E0*, void*);
struct V3p_006A05E0;
void __cdecl ReadVec_006A05E0(IS_006A05E0*, V3p_006A05E0 *);
struct V3p_006A05E0 { unsigned *a, *b, *c; V3p_006A05E0() : a(0), b(0), c(0) {} };
struct Entry_006A05E0 {
    AR_006A05E0 p; unsigned long f4; cRZString s; V3p_006A05E0 v; bool f28;
};
struct Crime_006A05E0 {
    char pad0[5]; bool f5; char pad6[6];
    char fc[0x44];
    int f50, f54; unsigned long f58, f5c; float f60; std::vector<unsigned> v64;
    unsigned long f70; int f74, f78, f7c; float f80;
    bool Read(IS_006A05E0* s);
};
#pragma code_seg(".text$006A05E0")
bool Crime_006A05E0::Read(IS_006A05E0* s)
{
    unsigned short ver;
    s->R7(ver);
    if (ver != 6)
        return false;
    SC4ReadGZSerializable_006A05E0(s, 0xc9bd939a, &f50, 0);
    SC4ReadGZSerializable_006A05E0(s, 0xc9bd939a, &f54, 0);
    ReadStr_006A05E0(s, fc);
    s->R9(f58);
    s->R9(f5c);
    s->R12(f60);
    s->R12(f80);
    s->R9(f70);
    s->R8(f74);
    s->R8(f78);
    s->R8(f7c);
    int n;
    s->R8(n);
    for (int i = 0; i < n; i++)
    {
        Entry_006A05E0 *e = new Entry_006A05E0;
        e->p.Reset();
        SC4ReadGZSerializable_006A05E0(s, 0xe818fced, &e->p, 0);
        s->R9(e->f4);
        s->R15(e->s);
        ReadVec_006A05E0(s, &e->v);
        e->f28 = false;
        v64.push_back((unsigned &)e);
    }
    f5 = true;
    return !s->R18();
}
#pragma code_seg()
