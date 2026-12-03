#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include <vector>
class __declspec(novtable) IStr_47DC20_0047DC20 : public cIGZUnknown {};
class cRZString_47DC20_0047DC20 : public IStr_47DC20_0047DC20, public std::string
{
public:
	cRZString_47DC20_0047DC20() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_47DC20_0047DC20(const cRZString_47DC20_0047DC20 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_47DC20_0047DC20(const char *src) : std::string(src), refCount(0) {}
	cRZString_47DC20_0047DC20(const char *src, uint32_t length);
	cRZString_47DC20_0047DC20(const cIGZString &src);
	cRZString_47DC20_0047DC20(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_47DC20_0047DC20(const std::string &src);
	__forceinline cRZString_47DC20_0047DC20(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	void MakeLower();
	void Trim_0047DC20();     // 0x0090E8A6
	void CopyCall_0047DC20(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_47DC20_0047DC20 Right(uint32_t count) const;   // 0x0090F4B3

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
	virtual ~cRZString_47DC20_0047DC20() {}

protected:
	uint32_t refCount;
};
extern "C" void FUN_0090cf63_0047DC20(void *);
extern char PTR_FUN_00a8d888[], PTR_FUN_00a8d808[], PTR_FUN_00a8d7f4[], PTR_FUN_00a80810_0047DC20[];
struct U47_0047DC20 { virtual void a0_0047DC20(); virtual void a1_0047DC20(); virtual void Release(); };
struct Ref47_0047DC20 { U47_0047DC20 *p; ~Ref47_0047DC20() { if (p) p->Release(); } };
struct Buf47_0047DC20 { void *b, *e, *c; ~Buf47_0047DC20() { if (b) FUN_0090cf63_0047DC20(b); } };
struct Str47_0047DC20 { void *vt; void *b, *e, *c; int rc; ~Str47_0047DC20() { vt = PTR_FUN_00a80810_0047DC20; if (b) FUN_0090cf63_0047DC20(b); } };
struct B47_0047DC20 { char pad[0x134]; ~B47_0047DC20(); };
struct D47_0047DC20 : B47_0047DC20 {
    Ref47_0047DC20 r134, r138, r13c, r140, r144, r148, r14c, r150, r154, r158, r15c, r160;
    char p164[0x174 - 0x164];
    cRZString_47DC20_0047DC20 s;
    char p188[0x190 - 0x188];
    Ref47_0047DC20 r190;
    char p194[0x1a0 - 0x194];
    Buf47_0047DC20 v1a0;
    char p1ac[0x1c4 - 0x1ac];
    Buf47_0047DC20 v1c4;
    Buf47_0047DC20 v1d0;
    ~D47_0047DC20();
};
#pragma code_seg(".text$0047DC20")
D47_0047DC20::~D47_0047DC20()
{
    *(void **)this = PTR_FUN_00a8d888;
    *(void **)((char *)this + 0xd8) = PTR_FUN_00a8d808;
    *(void **)((char *)this + 0x128) = PTR_FUN_00a8d7f4;
}
#pragma code_seg()
