#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
class __declspec(novtable) IStr_67FD80_0067FD80 : public cIGZUnknown {};
class cRZString_67FD80_0067FD80 : public IStr_67FD80_0067FD80, public std::string
{
public:
	cRZString_67FD80_0067FD80() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_67FD80_0067FD80(const cRZString_67FD80_0067FD80 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_67FD80_0067FD80(const char *src) : std::string(src), refCount(0) {}
	cRZString_67FD80_0067FD80(const char *src, uint32_t length);
	cRZString_67FD80_0067FD80(const cIGZString &src);
	cRZString_67FD80_0067FD80(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_67FD80_0067FD80(const std::string &src);
	__forceinline cRZString_67FD80_0067FD80(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	void MakeLower();
	void Trim_0067FD80();     // 0x0090E8A6
	void CopyCall_0067FD80(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_67FD80_0067FD80 Right(uint32_t count) const;   // 0x0090F4B3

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
int __cdecl FUN_0090fe93_0067FD80(int p);
struct K_67FD80_0067FD80 { int a; int id; int GetID() const { return id; } };
struct R_67FD80_0067FD80 { int a, b; };
struct G_67FD80_0067FD80 { void FUN_006706d0(R_67FD80_0067FD80 *o, const std::pair<int, cRZString_67FD80_0067FD80> &v); };
extern G_67FD80_0067FD80 DAT_00b47a94_0067FD80;
#pragma code_seg(".text$0067FD80")
void __cdecl F_67FD80_0067FD80(K_67FD80_0067FD80 *p1, cRZString_67FD80_0067FD80 *p2)
{
    int v = FUN_0090fe93_0067FD80(p1->GetID());
    if (v) {
        R_67FD80_0067FD80 out;
        DAT_00b47a94_0067FD80.FUN_006706d0(&out, std::pair<int, cRZString_67FD80_0067FD80>(v, *p2));
    }
}
#pragma code_seg()
