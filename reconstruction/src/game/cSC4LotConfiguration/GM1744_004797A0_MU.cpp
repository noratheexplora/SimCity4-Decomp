#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include <vector>
class __declspec(novtable) IStr_4797A0_004797A0 : public cIGZUnknown {};
class cRZString_4797A0_004797A0 : public IStr_4797A0_004797A0, public std::string
{
public:
	cRZString_4797A0_004797A0() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_4797A0_004797A0(const cRZString_4797A0_004797A0 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_4797A0_004797A0(const char *src) : std::string(src), refCount(0) {}
	cRZString_4797A0_004797A0(const char *src, uint32_t length);
	cRZString_4797A0_004797A0(const cIGZString &src);
	cRZString_4797A0_004797A0(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_4797A0_004797A0(const std::string &src);
	__forceinline cRZString_4797A0_004797A0(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	void MakeLower();
	void Trim_004797A0();     // 0x0090E8A6
	void CopyCall_004797A0(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_4797A0_004797A0 Right(uint32_t count) const;   // 0x0090F4B3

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
	virtual ~cRZString_4797A0_004797A0() {}

protected:
	uint32_t refCount;
};
extern char G310_a8ceb8_004797A0[];
struct G310_R_004797A0 {
    void *vt_004797A0; int f4_004797A0, f8_004797A0; cRZString_4797A0_004797A0 s;
    char b20_004797A0, b21_004797A0; int f24, f28, f2c_004797A0; float f30; int f34; float f38;
    char b3c_004797A0; short s3e_004797A0; short s40_004797A0; char b42_004797A0;
    std::vector<bool> q0, q1, q2;
    std::vector<int> v80; char b8c_004797A0, b8d_004797A0, b8e_004797A0; std::vector<int> v90, v9c, va8, vb4;
    G310_R_004797A0();
};
#pragma code_seg(".text$004797A0")
G310_R_004797A0::G310_R_004797A0()
    : vt_004797A0(G310_a8ceb8_004797A0), f4_004797A0(0), f8_004797A0(0), b20_004797A0(0), b21_004797A0(0), f24(0), f28(0), f2c_004797A0(0), f30(90.0f), f34(0), f38(90.0f),
      b3c_004797A0(1), s3e_004797A0(-1), s40_004797A0(0), b42_004797A0(0), b8c_004797A0(0), b8d_004797A0(0), b8e_004797A0(8)
{
    q0.resize(0x10, false);
    q1.resize(4, false);
    q2.resize(9, false);
}
#pragma code_seg()
