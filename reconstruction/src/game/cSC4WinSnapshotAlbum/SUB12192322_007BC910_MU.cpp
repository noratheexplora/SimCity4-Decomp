#include <string.h>
#include <string>
#include <list>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
#include "cIGZString.h"
class __declspec(novtable) IStr_881_007BC910 : public cIGZUnknown {};
class cRZString_881_007BC910 : public IStr_881_007BC910, public std::string
{
public:
	cRZString_881_007BC910() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_881_007BC910(const cRZString_881_007BC910 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_881_007BC910(const char *src) : std::string(src), refCount(0) {}
	cRZString_881_007BC910(const char *src, uint32_t length);
	cRZString_881_007BC910(const cIGZString &src);
	cRZString_881_007BC910(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_881_007BC910(const std::string &src);
	__forceinline cRZString_881_007BC910(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	cRZString_881_007BC910 &operator=(const cRZString_881_007BC910 &src) { std::string::operator=(src); return *this; }
	void MakeLower();
	void Trim_007BC910();     // 0x0090E8A6
	void CopyCall_007BC910(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_881_007BC910 Right(uint32_t count) const;   // 0x0090F4B3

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

	virtual ~cRZString_881_007BC910() {}
protected:
	uint32_t refCount;
};
struct Cur881_007BC910 { int x; Cur881_007BC910(int); ~Cur881_007BC910(); };   // 0x891d9a / 0x891dca
typedef std::list<cRZString_881_007BC910> L881_007BC910;
struct Alb881_007BC910 {
    char pad_0x0[0x20]; int m20; char pad_0x24[0x74 - 0x24]; L881_007BC910 lst; cRZString_881_007BC910 cur;
    unsigned SaveDescriptionOfFile_007BC910();   // 0x7ba580
    unsigned char set_image_count_text_007BC910(int, int);   // 0x7b7230
    char GoToGraphic_007BC910(cRZString_881_007BC910 *);   // 0x7ba780
    char RefreshGraphicList_007BC910(int);   // 0x7bbd70
    void set_to_no_image_file_007BC910(int);   // 0x7b72d0
    char GoToNextGraphic();
};
#pragma code_seg(".text$007BC910")
char Alb881_007BC910::GoToNextGraphic()
{
    if (m20 != 0)
    {
        Cur881_007BC910 cc(0xf);
        int idx = 0;
        if (cur.empty() || lst.empty())
        {
            RefreshGraphicList_007BC910(0);
            if (lst.empty())
            {
                set_to_no_image_file_007BC910(1);
                return false;
            }
            cur = lst.front();
        }
        SaveDescriptionOfFile_007BC910();
        L881_007BC910::iterator it = lst.begin();
        L881_007BC910::iterator first = it;
        while (it != lst.end())
        {
            cRZString_881_007BC910 &s = *it;
            ++idx;
            if (cur == s)
            {
                ++it;
                break;
            }
            ++it;
        }
        if (it == lst.end())
        {
            if (!lst.empty())
            {
                it = first;
                idx = 0;
            }
        }
        if (it != lst.end())
        {
            cRZString_881_007BC910 *sel = &*it;
            set_image_count_text_007BC910(idx, lst.size());
            return GoToGraphic_007BC910(sel);
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
