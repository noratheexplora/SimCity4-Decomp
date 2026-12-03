#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
class __declspec(novtable) IStr_43AFF0_0043AFF0 : public cIGZUnknown {};
class cRZString_43AFF0_0043AFF0 : public IStr_43AFF0_0043AFF0, public std::string
{
public:
	cRZString_43AFF0_0043AFF0() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_43AFF0_0043AFF0(const cRZString_43AFF0_0043AFF0 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_43AFF0_0043AFF0(const char *src) : std::string(src), refCount(0) {}
	cRZString_43AFF0_0043AFF0(const char *src, uint32_t length);
	cRZString_43AFF0_0043AFF0(const cIGZString &src);
	cRZString_43AFF0_0043AFF0(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_43AFF0_0043AFF0(const std::string &src);
	__forceinline cRZString_43AFF0_0043AFF0(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	void MakeLower();
	void Trim_0043AFF0();     // 0x0090E8A6
	void CopyCall_0043AFF0(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_43AFF0_0043AFF0 Right(uint32_t count) const;   // 0x0090F4B3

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
	virtual ~cRZString_43AFF0_0043AFF0() {}

protected:
	uint32_t refCount;
};
struct G991_SL_0043AFF0 : cRZString_43AFF0_0043AFF0 {
    G991_SL_0043AFF0(unsigned, const char*, int);
    int extra[3];
};
extern const char* g991_names_0043AFF0[12];
#pragma code_seg(".text$0043AFF0")
unsigned char G991_Zodiac_0043AFF0(cRZString_43AFF0_0043AFF0* name)
{
    for (int i = 0; i < 12; i++) {
        G991_SL_0043AFF0 s(0x6a231eaa, g991_names_0043AFF0[i], 1);
        s.MakeLower();
        const std::string *p = name;
        if (*p == s)
            return (unsigned char)i;
    }
    cRZString_43AFF0_0043AFF0 m;
    m.Sprintf("Unknown zodiac symbol \"%s\" encountered during import!\n\n", name->ToChar());
    return 0;
}
#pragma code_seg()
