// NM 005EFF60 Init: orig 333 B, ours 333 B, 2 instrs differ (was 21 diff lines in co_005EFF60_1, now 6 incl. int3 pad): the vec->size 3-float copy interleaves load/store, orig does 3 loads then 3 stores; clean rewrite (vector<float>, private cRZString, V3 size)
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include <vector>
class __declspec(novtable) IStr_5EFF60 : public cIGZUnknown {};
class cRZString_5EFF60 : public IStr_5EFF60, public std::string
{
public:
	cRZString_5EFF60() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_5EFF60(const cRZString_5EFF60 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_5EFF60(const char *src) : std::string(src), refCount(0) {}
	cRZString_5EFF60(const char *src, uint32_t length);
	cRZString_5EFF60(const cIGZString &src);
	cRZString_5EFF60(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_5EFF60(const std::string &src);
	__forceinline cRZString_5EFF60(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	void MakeLower();
	void Trim();     // 0x0090E8A6
	void CopyCall(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_5EFF60 Right(uint32_t count) const;   // 0x0090F4B3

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
	virtual ~cRZString_5EFF60() {}

protected:
	uint32_t refCount;
};
#define V1 virtual void VP(vslot,__COUNTER__)();
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define F(T,o) (*(T*)((char*)this+(o)))
struct V3_5EF { float x, y, z; };
char FUN_005ffcc0(void*, unsigned, std::vector<float>*);
char FUN_005fd570(void*, unsigned, cRZString_5EFF60*);
struct Occ { void FUN_005ed220(V3_5EF*); };
struct Sub { V4 V1 virtual void v14(const char*); };
struct Eff { V16 V1 V1 virtual void v48(int); };
struct cSC4PropOccupantAutomataController {
  V4 V1 virtual char v14(); virtual void* v18();
  char FUN_005e8c90();
  char Init();
};
#pragma code_seg(".text$005EFF60")
char cSC4PropOccupantAutomataController::Init()
{
    if (!v14())
    {
        void* props = v18();
        std::vector<float> vec;
        V3_5EF size;
        size.x = 16.0f;
        size.y = 16.0f;
        size.z = 16.0f;
        if (FUN_005ffcc0(props, 0x27812810, &vec))
        {
            size.x = vec[0];
            size.y = vec[1];
            size.z = vec[2];
        }
        ((Occ*)((char*)this - 8))->FUN_005ed220(&size);
        cRZString_5EFF60 name;
        if (!FUN_005fd570(props, 0xc98204b8, &name))
            FUN_005fd570(props, 0x20, &name);
        if (!name.empty())
        {
            ((Sub*)((char*)this - 0xc))->v14(name.c_str());
            F(char,0x78) = 1;
        }
        if (!v14())
            FUN_005e8c90();
        if (F(char,0x78) != 0)
        {
            Eff* e = F(Eff*,0x60);
            if (e != 0 && (F(unsigned char,0x2f) & 2) != 0)
                e->v48(1);
        }
    }

    return 1;
}
#pragma code_seg()
