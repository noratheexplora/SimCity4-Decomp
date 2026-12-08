// 007BC120 clean rewrite: real cRZString/std::list model; left: file string built without pre-zeroing and its dtor without vptr store (path keeps both), dir/name null-check branch forms
#include <string.h>
#include <string>
#include <list>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
#include "cIGZString.h"
class __declspec(novtable) IStr_bc1 : public cIGZUnknown {};
class cRZString_bc1 : public IStr_bc1, public std::string
{
public:
	cRZString_bc1() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_bc1(const cRZString_bc1 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_bc1(const char *src) : std::string(src), refCount(0) {}
	cRZString_bc1(const char *src, uint32_t length);
	cRZString_bc1(const cIGZString &src);
	cRZString_bc1(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_bc1(const std::string &src);
	__forceinline cRZString_bc1(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	cRZString_bc1 &operator=(const cRZString_bc1 &src);   // 0x424380
	void MakeLower();
	void Trim();     // 0x0090E8A6
	void CopyCall(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_bc1 Right(uint32_t count) const;   // 0x0090F4B3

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
typedef std::list<cRZString_bc1> Lbc1;
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx<N>); };
template<> struct Fill<0> { virtual void f(Idx<0>); };
struct IList : Fill<9> { virtual void Set(unsigned char a, unsigned char b); virtual void v11(); virtual int Cur(); };
struct Ent { char d[20]; };
char __cdecl FUN_00919e96(const cRZString_bc1 &s);
struct Album {
    char _0[0x24]; IList* lb; char _28[0x40 - 0x28];
    cRZString_bc1 dir;
    Ent* vb; Ent* ve; Ent* vc;
    cRZString_bc1 name;
    Lbc1 lst;
    cRZString_bc1 cur;
    char SetInitialFile();
    char RefreshGraphicList(int a);   // 0x7bbd70
    unsigned char set_image_count_text(int, int);   // 0x7b7230
    char GoToGraphic(cRZString_bc1 *s, int a);   // 0x7ba9d0
};
#pragma code_seg(".text$007BC120")
char Album::SetInitialFile()
{
    if (dir.empty() || vb == ve)
        return true;
    if (name.empty() && lb)
    {
        int i = lb->Cur();
        if (i < 0 || (unsigned)i >= (unsigned)(ve - vb))
            lb->Set(0, 1);
    }
    cRZString_bc1 path;
    cRZString_bc1 file;
    static_cast<std::string &>(path) = dir;
    path += name;
    path += cur;
    if (lst.empty() || cur.empty() || !FUN_00919e96(path))
    {
        RefreshGraphicList(0);
        if (lst.empty())
            return false;
        cur = lst.front();
    }
    file = cur;
    cur.clear();
    set_image_count_text(0, lst.size());
    return GoToGraphic(&file, 0);
}
#pragma code_seg()
// submitted: wave14-d; model claude-opus-5-5
// fixes-bug: best draft calls RefreshGraphicList(0) after the list-empty test (original calls it first) and never returns GoToGraphic's result (falls off the end of a char function)
// improves: 007BC120
