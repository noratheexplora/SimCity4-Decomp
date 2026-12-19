//@@block 006ADBC0
#include <string>
#include <vector>
// The game's STLport copies char* ranges with a __copy byte loop, not memmove.
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include "gzcom.h"


#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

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

#define V1(n) virtual void n();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
struct R5 { V16(a) V4(b) V4(c) V1(d) V1(e) virtual unsigned GetDayNumber(); };
struct R4 { V4(a) V1(b) V1(c) V1(d) virtual R5 *GetDate(); };
struct R3 { V16(a) V16(b) V16(c) V1(d) V1(e) virtual R4 *GetSimulator(); };
struct FW { float v; };
struct FireRisk { char pad_0x0[0x1c]; FW value; FireRisk() { value.v = 0; } };
struct RiskMap { V16(a) V16(b) V16(c) V1(d) V1(e) V1(f) virtual bool GetRisk(void *holder, void *key, FireRisk *out); };
struct Occupant { V4(a) V1(b) V1(c) virtual void *AsPropertyHolder(); };
struct NewsMgr {
  V4(a) V4(b) V1(c) V1(d)
  virtual void PostBegin(cRZString *, Occupant *, int);
  V1(e)
  virtual void PostEnd(cRZString *, Occupant *);
};
struct View { V16(a) V16(b) V4(c) V4(d) V4(e) V1(h) V1(i) V1(j) virtual NewsMgr *GetNews(); };
struct Rng { float Uniform(double lo, double hi); };
struct Curve { float Eval(float x); };
extern FW DAT_00b0d28c;
extern const char *DAT_00b0d288;
extern View *DAT_00b43cec;
extern bool __cdecl FUN_005fd480(void *, unsigned, unsigned *);
extern void __cdecl FUN_005fe3c0(void *, unsigned, unsigned);
struct Sim {
  char pad_0x0[0x18];
  Rng rng;
  char pad_0x19[0x6c - 0x19];
  R3 *app;
  int pad_0x70;
  RiskMap *risks;
  char pad_0x78[0xb0 - 0x78];
  void *riskKey;
  char pad_0xb4[0xec - 0xb4];
  float minRisk;
  Curve curve;
  char pad_0xf1[0x104 - 0xf1];
  unsigned maxAge;
  bool Update(Occupant *occ);
  __forceinline float GetRisk(Occupant *occ)
  {
    FW risk = DAT_00b0d28c;
    FireRisk r;
    if (risks->GetRisk(occ->AsPropertyHolder(), riskKey, &r))
      risk = r.value;
    return risk.v;
  }
};
#pragma code_seg(".text$006ADBC0")
bool Sim::Update(Occupant *occ)
{
    unsigned now = app->GetSimulator()->GetDate()->GetDayNumber();
    unsigned last = 0;
    FUN_005fd480(occ->AsPropertyHolder(), 0xeaa69f83, &last);
    unsigned value = last;
    if (last != 0)
    {
        if (now - last > maxAge)
            value = 0;
        else if (GetRisk(occ) >= minRisk)
            value = 0;
    }
    else
    {
        float chance = curve.Eval(GetRisk(occ) * 100.0f);
        if (chance > rng.Uniform(0.0, 100.0))
            value = now;
    }
    if (value != last)
    {
        FUN_005fe3c0(occ->AsPropertyHolder(), 0xeaa69f83, value);
        NewsMgr *news = DAT_00b43cec->GetNews();
        if (news)
        {
            cRZString text(DAT_00b0d288);
            if (value != 0)
                news->PostBegin(&text, occ, 0);
            else
                news->PostEnd(&text, occ);
        }
        return true;
    }
    return false;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006ADBC0
