// flags: o1
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cRZString SplitToken(const char *delims);   // 0x0090E98C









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

struct cBrowserString
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	void Destroy() { reinterpret_cast<cRZString *>(this)->cRZString::~cRZString(); }
	std::string &Str() { return *reinterpret_cast<std::string *>(data + 4); }
};

#include <stdio.h>
#include "cRZAutoRefCount.h"
struct cResKey3 { uint32_t type; uint32_t group; uint32_t instance; };
class cPropVal;
class cWinObj;
class cIGZBtnSvc;
class cIGZGfxSys;
class cImgObj;
class cImgHolder;
class cIGZImgCache;
class cIGZImgSvc;
class cIGZResMan3;
class cTgtA;
class cTgtB;
class cTgtD;
class cTgtE;
class cTgtF;
class cTgtG;
class cTgtH;
class cTgtI;
class cTgtJ;
class cTgtC;
class cPropVal
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual void Release() = 0;   // 2
	virtual uint32_t GetType() = 0;   // 3
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0;
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0;
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0;
	virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0;
	virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0;
	virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0;
	virtual void s54() = 0;
	virtual bool GetString(cRZString *out) = 0;   // 55
	virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0; virtual void s59() = 0; virtual void s60() = 0;
	virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0; virtual void s64() = 0; virtual void s65() = 0;
	virtual void s66() = 0; virtual void s67() = 0; virtual void s68() = 0; virtual void s69() = 0; virtual void s70() = 0;
	virtual void s71() = 0; virtual void s72() = 0;
	virtual uint32_t *GetUIntPtr() = 0;   // 73
	virtual void s74() = 0;
	virtual int *GetSIntPtr() = 0;   // 75
};

class cWinObj
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0;
	virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0;
	virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0;
	virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0;
	virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0;
	virtual void SetSize(uint32_t w, uint32_t h) = 0;   // 53
	virtual void SetRect(int *r) = 0; virtual void s55() = 0; virtual void SetPos(int a, int b) = 0; virtual void s57() = 0; virtual void s58() = 0;
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0;
	virtual void SetXX(uint32_t v) = 0; virtual void s65() = 0; virtual void s66() = 0; virtual void s67() = 0;
	virtual void SetFlagBit(uint32_t mask, bool v) = 0;   // 68
	virtual void s69() = 0; virtual void s70() = 0; virtual void s71() = 0; virtual void s72() = 0; virtual void s73() = 0;
	virtual void SetName(cRZString *s) = 0; virtual void s75() = 0; virtual void s76() = 0; virtual void s77() = 0; virtual void s78() = 0;
	virtual void s79() = 0; virtual void s80() = 0; virtual void s81() = 0; virtual void s82() = 0; virtual void s83() = 0;
	virtual void s84() = 0; virtual void s85() = 0; virtual void s86() = 0; virtual void s87() = 0; virtual void s88() = 0;
	virtual void s89() = 0; virtual void s90() = 0; virtual void s91() = 0; virtual void s92() = 0; virtual void s93() = 0;
	virtual void s94() = 0; virtual void s95() = 0; virtual void s96() = 0; virtual void s97() = 0; virtual void s98() = 0;
	virtual void s99() = 0; virtual void s100() = 0; virtual void s101() = 0; virtual void s102() = 0; virtual void s103() = 0;
	virtual void s104() = 0; virtual void s105() = 0; virtual void s106() = 0; virtual void SetRGB(uint32_t r, uint32_t g, uint32_t b) = 0; virtual void s108() = 0;
	virtual void s109() = 0; virtual void s110() = 0; virtual void s111() = 0; virtual void s112() = 0;
	virtual bool GetParam(uint32_t key, void **variant) = 0;   // 113
	virtual bool SetParam(uint32_t key, void *variant) = 0;   // 114
};

class cIGZBtnSvc
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void *GetText(uint32_t id) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0;
	virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0;
	virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0;
	virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void *GetItem(uint32_t id) = 0;   // 37
	virtual uint32_t FindId(const cRZString &name) = 0;   // 38
};

class cIGZGfxSys
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;
	virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0;
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0;
	virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0;
	virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b) = 0;   // 34
};

class cImgObj
{
public:
	virtual void s0() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0;
	virtual uint32_t GetW() = 0;   // 9
	virtual uint32_t GetH() = 0;   // 10
	virtual void s11() = 0;
	virtual int *GetDefaultRect() = 0;   // 12
};

class cImgHolder
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual cImgObj *Get() = 0;   // 3
};

class cIGZImgCache
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual cImgObj *Find(const cResKey3 *key) = 0;   // 3
};

class cIGZImgSvc
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual cIGZImgCache *GetCache() = 0;   // 9
};

class cIGZResMan3
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool GetResource(const cResKey3 *key, uint32_t iid, void **out, uint32_t a, uint32_t b) = 0;   // 3
};

class cTgtA
{
public:
	virtual void s0() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void SetCaption(void *text) = 0;   // 7
	virtual void SetX(uint32_t v) = 0;   // 8
	virtual void SetY(uint32_t v) = 0;   // 9
	virtual void SetText(void *t) = 0;   // 10
};

class cTgtB
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void SetBitmap(cRZString *path, uint32_t b, uint32_t a, uint32_t c, uint32_t d) = 0;   // 3
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void SetCaption(void *text) = 0;   // 7
	virtual void SetX(uint32_t v) = 0;   // 8
	virtual void SetY(uint32_t v) = 0;   // 9
};

class cTgtD
{
public:
	virtual void s0() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0;
	virtual void SetColor(uint32_t which, uint32_t r, uint32_t g, uint32_t b) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetMask(uint32_t mask) = 0;   // 12
};

class cTgtE
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void Reset(uint32_t a, uint32_t b) = 0;   // 5
	virtual void s6() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 7
	virtual void s8() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 9
	virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void SetTextId(uint32_t id) = 0;   // 19
	virtual void s20() = 0;
	virtual void SetMode(uint32_t m) = 0;   // 21
	virtual void s22() = 0;
	virtual void SetRange(int a, int b) = 0;   // 23
	virtual void s24() = 0;
	virtual void SetRange2(int a, int b) = 0;   // 25
};

class cTgtF
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void SetMask(uint32_t m) = 0;   // 3
	virtual void s4() = 0;
	virtual void SetColor(uint32_t which, uint32_t r, uint32_t g, uint32_t b) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0; virtual void s12() = 0;
	virtual void SetPairs(uint32_t n, int *p, uint32_t a, uint32_t b) = 0;   // 13
};

class cTgtG
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void SetImage(cImgObj *img) = 0;   // 4
	virtual void s5() = 0;
	virtual void SetAlpha(uint32_t which, float a) = 0;   // 6
	virtual void s7() = 0;
	virtual void SetRect(int *r) = 0;   // 8
	virtual void s9() = 0; virtual void s10() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 11
};

class cTgtH
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void SetPage(int v) = 0;   // 5
	virtual void SetMin(int v) = 0;   // 6
	virtual void s7() = 0;
	virtual void SetMax(int v) = 0;   // 8
	virtual void s9() = 0;
	virtual void SetOrientation(uint32_t v) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetImage(cImgObj *img, int *rect) = 0;   // 12
};

class cTgtI
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void SetMode(int v) = 0;   // 5
	virtual void s6() = 0;
	virtual void SetRange(int lo, int hi) = 0;   // 7
	virtual void s8() = 0;
	virtual void SetOrientation(uint32_t v) = 0;   // 9
	virtual void s10() = 0;
	virtual void SetLine(uint32_t v) = 0;   // 11
	virtual void s12() = 0;
	virtual void SetPage(uint32_t v) = 0;   // 13
	virtual void s14() = 0;
	virtual void SetThumb(int a, int b) = 0;   // 15
	virtual void s16() = 0;
	virtual void SetImage(int *rect, cImgObj *img, uint32_t flags) = 0;   // 17
};

class cTgtJ
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void SetText(void *text) = 0;   // 4
	virtual void SetColorA(uint32_t which, uint32_t color) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual void SetFlagA(bool v) = 0;   // 9
	virtual void s10() = 0;
	virtual void SetStyle(uint32_t v) = 0;   // 11
	virtual void s12() = 0; virtual void s13() = 0;
	virtual void SetColorB(uint32_t which, uint32_t color) = 0;   // 14
	virtual void s15() = 0; virtual void s16() = 0;
	virtual void SetColorC(uint32_t color) = 0;   // 17
	virtual void s18() = 0;
	virtual void SetAlpha(float a) = 0;   // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0;
	virtual void SetX(uint32_t v) = 0;   // 25
	virtual void s26() = 0; virtual void s27() = 0;
	virtual void SetFlagB(bool v) = 0;   // 28
	virtual void SetY(uint32_t v) = 0;   // 29
	virtual void s30() = 0;
	virtual void SetSpan(int a, int b) = 0;   // 31
	virtual void s32() = 0;
	virtual void SetInsets(int a, int b, int c, int d) = 0;   // 33
};

class cTgtC
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void AddText(cRZString *text, uint32_t flags) = 0;   // 4
	virtual void s5() = 0; virtual void s6() = 0;
	virtual void Clear() = 0;   // 7
	virtual void s8() = 0; virtual void s9() = 0;
	virtual void SetText(void *t) = 0;   // 10
	virtual void SetImage(cImgObj *img) = 0;   // 11
};


struct PropEntry { uint32_t id; cPropVal *value; };
struct PropBag { PropEntry *begin; PropEntry *end; };
// (variant objects of 0x14 bytes, by what they hold; constructors only called)
struct cVarUInt { uint8_t data[0x14]; cVarUInt(uint32_t value); };                                  // 0x00915D6D
struct cVarBool { uint8_t data[0x14]; cVarBool(bool value); };   // 0x00915E8E
struct cVarString { uint8_t data[0x14]; cVarString(const cRZString *text); };                        // 0x00915CDE
struct cVarData { uint8_t data[0x14]; cVarData(const void *data, uint32_t size, uint32_t flags); };  // 0x00915E53
cIGZBtnSvc *RZGetBtnSvc();   // 0x00913C72
cIGZGfxSys *RZGetGfxSys();   // 0x00913C1A
class cImgSvcPtr { public: cImgSvcPtr(); ~cImgSvcPtr(); operator cIGZImgSvc *() const { return p; } private: cIGZImgSvc *p; };   // 0x00449750
class cResMan3Ptr { public: cResMan3Ptr(); ~cResMan3Ptr(); cIGZResMan3 *operator->() const { return p; } private: cIGZResMan3 *p; };   // 0x004496C0
struct cBrowserStringN { uint8_t data[0x14]; cBrowserStringN(); };   // 0x00578390


#pragma code_seg(".text$0094C222")
static __declspec(noinline) bool SetCaptionId(cWinObj *win, uint32_t id, uint32_t index)
{
	win->SetParam(index + 0xFAA3BE85, new cVarUInt(id));
	return true;
}
#pragma code_seg(".text$0094C255")
static __declspec(noinline) short SetCaptionString(cWinObj *win, const cRZString *text, uint32_t index)
{
	win->SetParam(index + 0xFAA3BE85, new cVarString(text));
	return true;
}
#pragma code_seg(".text$0094C4E0")
static __declspec(noinline) cImgObj *LoadImg(uint32_t group, uint32_t instance)
{
	cResKey3 key;
	key.type = 0x856DDBAC;
	key.group = group;
	key.instance = instance;
	cImgSvcPtr svcPtr;
	cIGZImgSvc *svc = svcPtr;
	cIGZImgCache *cache = svc ? svc->GetCache() : 0;
	if (cache)
		return cache->Find(&key);
	cRZAutoRefCount<cImgHolder> holder;
	cResMan3Ptr resMan;
	cImgObj *result = 0;
	if (resMan->GetResource(&key, 0x06F1568E, holder.AsPPVoid(), 0, 0))
		result = holder->Get();
	return result;
}
#pragma code_seg()

#pragma code_seg(".text$0094C675")
static __declspec(noinline) bool GetPropUInt(PropBag *bag, uint32_t id, uint32_t *out)
{
	for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
	{
		if (bag->begin[i].id == id)
		{
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 6)
			{
				*out = *bag->begin[i].value->GetUIntPtr();
				return true;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$0094CCD9")
static __declspec(noinline) bool GetPropString(PropBag *bag, cRZString *out, uint32_t id)
{
	out->clear();
	for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
	{
		if (bag->begin[i].id == id)
		{
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 0x800E)
				return bag->begin[i].value->GetString(out);
		}
	}
	return false;
}

#pragma code_seg(".text$0094D4CD")
static __declspec(noinline) bool GetPropColor(PropBag *bag, uint32_t id, uint8_t *a, uint8_t *b, uint8_t *c)
{
	cBrowserString text;
	text.Construct();
	if (GetPropString(bag, (cRZString *)&text, id))
	{
		int x, y, z;
		if (sscanf(text.Str().c_str(), "(%d,%d,%d)", &x, &y, &z) == 3)
		{
			*a = (uint8_t)x;
			*b = (uint8_t)y;
			*c = (uint8_t)z;
			text.Destroy();
			return true;
		}
	}
	text.Destroy();
	return false;
}

#pragma code_seg(".text$0094D55A")
static __declspec(noinline) bool GetPropInt2(PropBag *bag, uint32_t id, int *a, int *b)
{
	cBrowserString text;
	text.Construct();
	if (GetPropString(bag, (cRZString *)&text, id))
	{
		bool ok = sscanf(text.Str().c_str(), "(%d,%d)", a, b) == 2;
		text.Destroy();
		return ok;
	}
	text.Destroy();
	return false;
}

#pragma code_seg(".text$0094D5CA")
static __declspec(noinline) bool GetPropInt4(PropBag *bag, uint32_t id, int *out)
{
	cBrowserString text;
	text.Construct();
	if (GetPropString(bag, (cRZString *)&text, id))
	{
		bool ok = sscanf(text.Str().c_str(), "(%d,%d,%d,%d)", out, out + 1, out + 2, out + 3) == 4;
		text.Destroy();
		return ok;
	}
	text.Destroy();
	return false;
}
#pragma code_seg()
#pragma code_seg(".text$0094C64E")
static __declspec(noinline) bool HasProp(PropBag *bag, uint32_t id)
{
	PropEntry *p = bag->begin;
	uint32_t i = 0;
	uint32_t count = bag->end - p;
	for (; i < count; i++, p++)
	{
		if (p->id == id)
			return true;
	}
	return false;
}
#pragma code_seg(".text$0094C1A4")
static __declspec(noinline) void SetParamKey(cWinObj *win, uint32_t key, const cResKey3 *data)
{
	if (win)
		win->SetParam(key, new cVarData(data, 12, 0x8000));
}
#pragma code_seg(".text$0094C1DA")
static __declspec(noinline) bool SetParamPair(cWinObj *win, uint32_t a, uint32_t b, uint32_t index)
{
	uint32_t pair[2];
	pair[0] = a;
	pair[1] = b;
	win->SetParam(index + 0xDAA3B860, new cVarData(pair, 8, 0x8000));
	return true;
}
#pragma code_seg()

#define CATX(a, b) CATX2(a, b)
#define CATX2(a, b) a##b
#define PAD virtual void CATX(pad, __COUNTER__)() = 0;

// the 0x3AA52E64 interface of a multi-state text control (names inferred; slots by offset)
class cTgtK
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;   // 2
	PAD PAD PAD PAD PAD PAD PAD PAD PAD PAD PAD PAD   // 3..14
	virtual void SetTitle(cRZString *s) = 0;   // 15 (0x3C)
	PAD PAD PAD PAD PAD   // 16..20
	virtual void SetImageEntry(cRZString *name, cImgObj *img, int slot, int flags) = 0;   // 21 (0x54)
	PAD PAD PAD PAD PAD PAD   // 22..27
	virtual void SetLabels(int mode, cRZString *a, cRZString *b) = 0;   // 28 (0x70)
	PAD PAD PAD PAD PAD   // 29..33
	virtual void GetPadding(int *a, int *b) = 0;   // 34 (0x88)
	virtual void SetPadding(int a, int b) = 0;   // 35 (0x8C)
	PAD   // 36
	virtual void SetAlign(int a) = 0;   // 37 (0x94)
	virtual void GetMargins(int *a, int *b, int *c) = 0;   // 38 (0x98)
	PAD   // 39
	virtual void SetMargins(int a, int b, int c) = 0;   // 40 (0xA0)
	PAD PAD PAD PAD   // 41..44
	virtual void SetTextA(void *text) = 0;   // 45 (0xB4)
	virtual void SetColorA(int index, uint32_t color) = 0;   // 46 (0xB8)
	virtual void SetStyleA(int style) = 0;   // 47 (0xBC)
	PAD PAD PAD   // 48..50
	virtual void SetTextB(void *text) = 0;   // 51 (0xCC)
	virtual void SetColorB(int index, uint32_t color) = 0;   // 52 (0xD0)
	virtual void SetStyleB(int style) = 0;   // 53 (0xD4)
	PAD PAD PAD   // 54..56
	virtual void SetTextC(void *text) = 0;   // 57 (0xE4)
	virtual void SetColorC(int index, uint32_t color) = 0;   // 58 (0xE8)
	virtual void SetStyleC(int style) = 0;   // 59 (0xEC)
	PAD   // 60
	virtual void SetValue1(uint32_t v) = 0;   // 61 (0xF4)
	PAD   // 62
	virtual void SetValue2(uint32_t v) = 0;   // 63 (0xFC)
	PAD   // 64
	virtual void SetValue3(uint32_t v) = 0;   // 65 (0x104)
	virtual void GetFlagColor1(bool *flag, uint32_t *color) = 0;   // 66 (0x108)
	virtual void SetFlagColor1(bool flag, uint32_t color) = 0;   // 67 (0x10C)
	virtual void GetFlagColor2(bool *flag, uint32_t *color) = 0;   // 68 (0x110)
	virtual void SetFlagColor2(bool flag, uint32_t color) = 0;   // 69 (0x114)
	virtual void GetColors(uint32_t *a, uint32_t *b) = 0;   // 70 (0x118)
	virtual void SetColors(uint32_t a, uint32_t b) = 0;   // 71 (0x11C)
	PAD PAD PAD PAD PAD   // 72..76
	virtual void SetTooltip(cRZString *s) = 0;   // 77 (0x134)
	PAD   // 78
	virtual void SetFlagX(bool v) = 0;   // 79 (0x13C)
	PAD   // 80
	virtual void SetValue4(uint32_t v) = 0;   // 81 (0x144)
	PAD   // 82
	virtual void SetColorD(uint32_t color) = 0;   // 83 (0x14C)
	PAD   // 84
	virtual void SetImage(cImgObj *img) = 0;   // 85 (0x154)
	PAD   // 86
	virtual void SetFlagY(bool v) = 0;   // 87 (0x15C)
};

#define KCOLOR(id, setter, idx) \
	if (GetPropColor(bag, id, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb)) \
		t->setter(idx, RZGetGfxSys()->MakeColor(cr, cg, cb));
#define KENUM5(id, setter) \
	if (GetPropUInt(bag, id, &v)) \
	{ \
		switch (v) \
		{ \
		case 0x1317: t->setter(0); break; \
		case 0x1318: t->setter(1); break; \
		case 0xF006: t->setter(2); break; \
		case 0xF007: t->setter(3); break; \
		case 0xF008: t->setter(4); break; \
		} \
	}
#define KTEXT(id, setter, idx) \
	if (GetPropUInt(bag, id, &v)) \
	{ \
		t->setter(RZGetBtnSvc()->GetText(v)); \
		SetCaptionId(win, v, idx); \
	} \
	else if (GetPropString(bag, (cRZString *)&cap, id)) \
		SetCaptionString(win, (cRZString *)&cap, idx);
#define KPAD4(id, var) \
	if (GetPropUInt(bag, id, &v)) \
	{ \
		switch (v) \
		{ \
		case 0x1308: var = 0; break; \
		case 0x1309: var = 1; break; \
		case 0x130A: var = 2; break; \
		case 0x130B: var = 3; break; \
		} \
	}
#define KMARGIN(id, var) \
	if (GetPropUInt(bag, id, &v)) \
	{ \
		switch (v) \
		{ \
		case 0x1313: var = 0; break; \
		case 0x1314: var = 1; break; \
		case 0x1315: var = 2; break; \
		case 0x1316: var = 5; break; \
		} \
	}

#pragma code_seg(".text$00954212")
void ApplyMultiTextProps(cWinObj *win, PropBag *bag, bool apply)
{
    cRZAutoRefCount<cTgtK> t;
    if (win->QueryInterface(0x3AA52E64, t.AsPPVoid()) && apply)
    {
        cBrowserString title;
        title.Construct();
        if (GetPropString(bag, (cRZString *)&title, 0x1301))
        {
            t->SetTitle((cRZString *)&title);
        }
        cBrowserString labelA;
        labelA.Construct();
        cBrowserString labelB;
        labelB.Construct();
        GetPropString(bag, (cRZString *)&labelA, 0x1306);
        GetPropString(bag, (cRZString *)&labelB, 0x1307);
        uint32_t v;
        uint32_t * a_1 = &v;
        if (GetPropUInt(bag, 0x1305, a_1))
        {
            switch (v)
            {
                case 0x1302:
                t->SetLabels(0, (cRZString *)&labelA, (cRZString *)&labelB);
                break;
                case 0x1303:
                t->SetLabels(1, (cRZString *)&labelA, (cRZString *)&labelB);
                break;
                case 0x1304:
                t->SetLabels(2, (cRZString *)&labelA, (cRZString *)&labelB);
                break;
            }
        }
        int pad0, pad1;
        t->GetPadding(&pad0, &pad1);
        KPAD4(0x130C, pad0)
		KPAD4(0x130D, pad1)
		t->SetPadding(pad0, pad1);
        if (GetPropUInt(bag, 0x1312, &v))
        {
            switch (v)
            {
                case 0x130E:
                t->SetAlign(0);
                break;
                case 0x130F:
                t->SetAlign(1);
                break;
                case 0x1310:
                t->SetAlign(2);
                t->SetAlign(3);
                break;
                case 0x1311:
                break;
            }
        }
        int m0, m1, m2;
        t->GetMargins(&m0, &m1, &m2);
        KMARGIN(0x1319, m0)
		KMARGIN(0x131A, m1)
		KMARGIN(0x131B, m2)
		t->SetMargins(m0, m1, m2);
        cBrowserString cap;
        cap.Construct();
        uint32_t cr, cg, cb;
        KTEXT(0x131C, SetTextA, 0)
		KCOLOR(0x131D, SetColorA, 0)
		KCOLOR(0x131E, SetColorA, 1)
		KCOLOR(0x131F, SetColorA, 2)
		KCOLOR(0x1320, SetColorA, 3)
		KCOLOR(0x1321, SetColorA, 4)
		KCOLOR(0x1322, SetColorA, 5)
		KENUM5(0x1323, SetStyleA)
		KTEXT(0x1324, SetTextB, 1)
		KCOLOR(0x1325, SetColorB, 0)
		KCOLOR(0x1326, SetColorB, 1)
		KCOLOR(0x1327, SetColorB, 2)
		KCOLOR(0x1328, SetColorB, 3)
		KCOLOR(0x1329, SetColorB, 4)
		KCOLOR(0x132A, SetColorB, 5)
		KENUM5(0x132B, SetStyleB)
		KTEXT(0x132C, SetTextC, 2)
		KCOLOR(0x132D, SetColorC, 0)
		KCOLOR(0x132E, SetColorC, 1)
		KCOLOR(0x132F, SetColorC, 2)
		KCOLOR(0x1330, SetColorC, 3)
		KCOLOR(0x1331, SetColorC, 4)
		KCOLOR(0x1332, SetColorC, 5)
		KENUM5(0x1333, SetStyleC)
		if (GetPropUInt(bag, 0x1334, &v))
			t->SetValue1(v);
        if (GetPropUInt(bag, 0x1335, &v))
        {
            t->SetValue2(v);
        }
        if (GetPropUInt(bag, 0x1336, &v))
        {
            t->SetValue3(v);
        }
        bool flag;
        uint32_t color, color2;
        t->GetFlagColor1(&flag, &color);
        if (GetPropUInt(bag, 0x1337, &v))
        {
            flag = v != 0;
        }
        if (GetPropColor(bag, 0x1338, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
        {
            color = RZGetGfxSys()->MakeColor(cr, cg, cb);
        }
        t->SetFlagColor1(flag, color);
        t->GetFlagColor2(&flag, &color);
        uint32_t * a_19 = &v;
        if (GetPropUInt(bag, 0x1339, a_19))
        {
            flag = v != 0;
        }
        if (GetPropColor(bag, 0x133A, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
        {
            color = RZGetGfxSys()->MakeColor(cr, cg, cb);
        }
        t->SetFlagColor2(flag, color);
        t->GetColors(&color, &color2);
        if (GetPropColor(bag, 0x133B, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
        {
            color = RZGetGfxSys()->MakeColor(cr, cg, cb);
        }
        if (GetPropColor(bag, 0x133C, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
        {
            color2 = RZGetGfxSys()->MakeColor(cr, cg, cb);
        }
        t->SetColors(color, color2);
        if (GetPropString(bag, (cRZString *)&title, 0x133D))
        {
            t->SetTooltip((cRZString *)&title);
        }
        if (GetPropUInt(bag, 0x133E, &v))
        {
            t->SetValue4(v);
        }
        if (GetPropColor(bag, 0x133F, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
        {
            t->SetColorD(RZGetGfxSys()->MakeColor(cr, cg, cb));
        }
        if (GetPropUInt(bag, 0x1341, &v))
        {
            t->SetFlagY(v != 0);
        }
        if (GetPropUInt(bag, 0xF019, &v))
        {
            t->SetFlagX(v != 0);
        }
        if (GetPropString(bag, (cRZString *)&title, 0x1340))
        {
            uint32_t group, instance;
            if (sscanf(title.Str().c_str(), "{%x,%x}", &group, &instance) == 2)
            {
                cImgObj *img = LoadImg(group, instance);
                if (img)
                {
                    t->SetImage(img);
                }
                SetParamPair(win, group, instance, 0);
                if (img)
                {
                    img->Release();
                }
            }
            uint32_t count = bag->end - bag->begin;
            {
                uint32_t i = 0;
                uint32_t c_38 = count;
                if (c_38 > i)
                {
                    do
                    {
                        if (bag->begin[i].id != 0x1342)
                        {
                            continue;
                        }
                        {
                            uint32_t c_69 = i;
                            cPropVal *pv = bag->begin[c_69].value;
                            if (!pv || pv->GetType() != 0x800E)
                            {
                                continue;
                            }
                            bag->begin[c_69].value->GetString((cRZString *)&title);
                            cRZString name(((cRZString *)&title)->SplitToken(":"));
                            cRZString index(((cRZString *)&title)->SplitToken(":"));
                            {
                                int slot = 0;
                                sscanf(index.c_str(), "%d", &slot);
                                {
                                    cImgObj *img2 = 0;
                                    uint32_t g2, i2;
                                    if (sscanf(title.Str().c_str(), "{%x,%x}", &g2, &i2) == 2)
                                    {
                                        img2 = LoadImg(g2, i2);
                                        SetParamPair(win, g2, i2, c_69 + 1);
                                    }
                                    t->SetImageEntry(&name, img2, slot, 0);
                                    if (img2)
                                    {
                                        img2->Release();
                                    }
                                }
                            }
                        }
                        ++i;
                    }
                    while (c_38 > i);
                }
            }
        }
        cap.Destroy();
        labelB.Destroy();
        labelA.Destroy();
        title.Destroy();
    }
}



#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
#pragma code_seg()
