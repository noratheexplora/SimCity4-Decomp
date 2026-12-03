#include <string.h>
#include <string>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
#include "cIGZString.h"
class __declspec(novtable) IStr_818_00673A70 : public cIGZUnknown {};
class cRZString_818_00673A70 : public IStr_818_00673A70, public std::string
{
public:
	cRZString_818_00673A70() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_818_00673A70(const cRZString_818_00673A70 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_818_00673A70(const char *src) : std::string(src), refCount(0) {}
	cRZString_818_00673A70(const char *src, uint32_t length);
	cRZString_818_00673A70(const cIGZString &src);
	cRZString_818_00673A70(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_818_00673A70(const std::string &src);
	__forceinline cRZString_818_00673A70(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	cRZString_818_00673A70 &operator=(const cRZString_818_00673A70 &src) { std::string::operator=(src); return *this; }
	void MakeLower();
	void Trim_00673A70();     // 0x0090E8A6
	void CopyCall_00673A70(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_818_00673A70 Right(uint32_t count) const;   // 0x0090F4B3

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

	virtual ~cRZString_818_00673A70() {}
protected:
	uint32_t refCount;
};
extern "C" unsigned FUN_0090fe93_00673A70(const char *);
template<int N> struct Idx_00673A70 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_00673A70<N>); };
template<> struct Fill<0> { virtual void f(Idx_00673A70<0>); };
struct A818_00673A70 : Fill<4> { virtual const char *Get(); };
struct M2818_00673A70 { cRZString_818_00673A70 &Item(const unsigned char &id); };   // 0x671ea0
struct M1818_00673A70 { M2818_00673A70 &Get(const unsigned &key); };   // 0x673810
extern M1818_00673A70 DAT_00b468f4_00673A70;
cRZString_818_00673A70 __cdecl FUN_00670e10_00673A70(const cRZString_818_00673A70 &);
#pragma code_seg(".text$00673A70")
void Uint8Cb818_00673A70(A818_00673A70 *a, cRZString_818_00673A70 *b, unsigned c)
{
    unsigned key = c;
    cRZString_818_00673A70 sec_00673A70(*b);
    cRZString_818_00673A70 val;
    unsigned v = FUN_0090fe93_00673A70(a->Get());
    unsigned char id = (unsigned char)(v < 0x100 ? v : 0);
    M2818_00673A70 &m = DAT_00b468f4_00673A70.Get(key);
    val = FUN_00670e10_00673A70(sec_00673A70);
    m.Item(id) = val;
}
#pragma code_seg()
