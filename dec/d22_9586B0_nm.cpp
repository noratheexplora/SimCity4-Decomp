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
	cRZString *Assign(const cRZString &src);   // 0x00424380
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
static __declspec(noinline) bool SetCaptionString(cWinObj *win, const cRZString *text, uint32_t index)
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

// the 0x3AE8BAD2 interface: a multi-column list/tree control (names inferred; slots by offset)
class cTgtM
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;   // 2
	virtual void SetFlagBit(uint32_t mask, bool v) = 0;   // 3 (0xC)
	PAD PAD PAD   // 4..6
	virtual void SetRowHeight(uint32_t v) = 0;   // 7 (0x1C)
	PAD   // 8
	virtual void SetBackColor(uint32_t color, int which) = 0;   // 9 (0x24)
	PAD   // 10
	virtual void SetColumns(uint32_t v) = 0;   // 11 (0x2C)
	PAD   // 12
	virtual void SetSpacing(uint32_t v) = 0;   // 13 (0x34)
	PAD   // 14
	virtual void SetColorA(uint32_t color) = 0;   // 15 (0x3C)
	PAD   // 16
	virtual void SetColorB(uint32_t color) = 0;   // 17 (0x44)
	PAD PAD   // 18..19
	virtual int SetImage(cImgObj *img, int *rect) = 0;   // 20 (0x50)
	PAD PAD PAD   // 21..23
	virtual int AddItem(uint32_t parent, int pos, cRZString *text, int flags) = 0;   // 24 (0x60)
	PAD PAD PAD PAD PAD PAD PAD   // 25..31
	virtual void SetHeader(int col, cRZString *text) = 0;   // 32 (0x80)
	PAD PAD PAD   // 33..35
	virtual void SetItemInt(int item, int which, int value) = 0;   // 36 (0x90)
	PAD PAD   // 37..38
	virtual void SetItemText(int item, void *text) = 0;   // 39 (0x9C)
	PAD PAD PAD   // 40..42
	virtual void SetItemColor(int item, int which, uint32_t color) = 0;   // 43 (0xAC)
	PAD   // 44
	virtual void SetItemFlag(int item, bool v) = 0;   // 45 (0xB4)
	PAD PAD PAD PAD PAD PAD PAD PAD PAD PAD   // 46..55
	virtual void SetItemFlag2(int item, int v) = 0;   // 56 (0xE0)
};

// STL-ish containers built by the original (instantiation functions bound by address; names inferred)
struct cNameNode { uint8_t hdr[0x10]; uint8_t key[0x14]; uint32_t value; };   // map node: key +0x10, value +0x24
class cNameIdMap   // map<cRZString, int>
{
public:
	cNameNode *header;
	uint32_t count;
	uint32_t compare;
	cNameIdMap();   // 0x00939D41
	cNameNode *Find(const cRZString &key);   // 0x0094CA22
	void Insert(cNameNode **result, const void *keyValue);   // 0x0095811B
};
class cIdNameMap   // map<int, cRZString>
{
public:
	cNameNode *header;
	uint32_t count;
	uint32_t compare;
	cIdNameMap();   // 0x009561DC
	void Insert(cNameNode **result, const void *idAndName);   // 0x009581AC
};
class cNameIdMap2   // map<cRZString, int> with another comparator
{
public:
	cNameNode *header;
	uint32_t count;
	uint32_t compare;
	cNameIdMap2();   // 0x009561DC (folded with cIdNameMap's)
	void Insert(cNameNode **result, const void *nameAndId);   // 0x009582C1
};
class cNameImgMap   // map<cRZString, pair<uint, uint> >
{
public:
	cNameNode *header;
	uint32_t count;
	uint32_t compare;
	cNameImgMap();   // 0x0089508C
	void Insert(cNameNode **result, const void *nameAndPair);   // 0x00958230
};

// (an item description read from a 0x1102 entry)
struct sTreeRec
{
	cBrowserString name;     // -0xE4
	cBrowserString text;     // -0xD0
	cBrowserString parent;   // -0xBC
	int pos;                 // -0xA8: position, or -2 first, -3 last, -4 sorted
	int cols[4];             // -0xA4..-0x98: column indices
	uint32_t colors[4];      // -0x94..-0x88
	uint32_t textId;         // -0x84
	bool flagA;              // -0x80
	bool flagB;              // -0x7F
	uint8_t pad[0x42];
	uint32_t parentItem;     // -0x3C
	sTreeRec();                        // 0x0094D147
	sTreeRec(const sTreeRec &src);     // 0x009550C3
	~sTreeRec();                       // 0x0094D163
};
struct cRecNode { cRecNode *next; cRecNode *prev; sTreeRec rec; };
class cRecList   // list<sTreeRec>
{
public:
	cRecNode *head;
	uint32_t size_;
	cRecList(bool *alloc);   // 0x0094C975
	void PushBack(cRecNode **result, const sTreeRec &rec);   // 0x009561F5 (insert at end)
	void Erase(cRecNode **result, cRecNode *at);   // 0x0095409E
	~cRecList();   // 0x0095517A
};
struct cStrNode { cStrNode *next; cStrNode *prev; cBrowserString name; };
class cStrList   // list<cRZString>
{
public:
	cStrNode *head;
	uint32_t size_;
	cStrList(bool *alloc);   // 0x009C9DDB
	void PushFront(const cRZString &s);   // 0x009CAA5C / 0x009CAA9D
	void PopFront();   // 0x00955144
	~cStrList();   // 0x009D7712
};
struct cPairIdName { cBrowserString name; int id; };   // pair<cRZString, int>

bool HasEmptyRect(int *rect);   // 0x0094C49A (register-arg helper, declared only)
#define MCOLOR(id, which) \
	if (GetPropColor(bag, id, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb)) \
		t->SetItemColor(0, which, RZGetGfxSys()->MakeColor(cr, cg, cb));
#define MHEADER(id, which, dflt) \
	if (GetPropString(bag, (cRZString *)&text, id)) \
	{ \
		cNameNode *n = names->Find(*(cRZString *)&text); \
		t->SetItemInt(0, which, n == names->header ? dflt : n->value); \
	}
#define MTOKCOLOR(field) \
	cr = cg = cb = 0; \
	((cRZString *)&colorTok)->Assign(((cRZString *)&line)->SplitToken(":")); \
	sscanf(colorTok.Str().c_str(), "(%d,%d,%d)", &cr, &cg, &cb); \
	rec.field = RZGetGfxSys()->MakeColor(cr, cg, cb);
#define MFINDCOL(field, dflt) \
	{ \
		cNameNode *n = names->Find(((cRZString *)&line)->SplitToken(":")); \
		rec.field = (n == names->header) ? dflt : n->value; \
	}

#pragma code_seg(".text$009586B0")
void ApplyListTreeProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtM> t;
	if (win->QueryInterface(0x3AE8BAD2, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t v;
			if (GetPropUInt(bag, 0x1401, &v))
				t->SetFlagBit(2, v != 0);
			if (GetPropUInt(bag, 0x1402, &v))
				t->SetFlagBit(4, v != 0);
			if (GetPropUInt(bag, 0x1403, &v))
				t->SetFlagBit(8, v != 0);
			if (GetPropUInt(bag, 0x1404, &v))
				t->SetFlagBit(0x10, v != 0);
			if (GetPropUInt(bag, 0x1405, &v))
				t->SetRowHeight(v);
			if (GetPropUInt(bag, 0x1336, &v))
				t->SetColumns(v);
			if (GetPropUInt(bag, 0x1406, &v))
				t->SetSpacing(v);
			uint32_t cr, cg, cb;
			if (GetPropColor(bag, 0x133F, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
				t->SetColorA(RZGetGfxSys()->MakeColor(cr, cg, cb));
			if (GetPropColor(bag, 0x408, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
				t->SetColorB(RZGetGfxSys()->MakeColor(cr, cg, cb));
		}
		else
		{
			cBrowserString line;
			line.Construct();
			cNameIdMap *names = new cNameIdMap();
			cIdNameMap *idNames = new cIdNameMap();
			cNameImgMap *images = new cNameImgMap();

			// 0xF016 entries: "name:{group,instance}:(l,t,r,b)" image definitions
			uint32_t count = bag->end - bag->begin;
			for (uint32_t i = 0; i < count; i++)
			{
				if (bag->begin[i].id != 0xF016)
					continue;
				cPropVal *pv = bag->begin[i].value;
				if (!pv || pv->GetType() != 0x800E)
					continue;
				bag->begin[i].value->GetString((cRZString *)&line);
				cRZString imgName(((cRZString *)&line)->SplitToken(":"));
				cRZString imgIds(((cRZString *)&line)->SplitToken(":"));
				cRZString imgRest(*(cRZString *)&line);
				uint32_t gid = 0, inst = 0;
				cImgObj *img = 0;
				if (sscanf(imgIds.c_str(), "{%x,%x}", &gid, &inst) == 2)
					img = LoadImg(gid, inst);
				uint32_t pair[2];
				pair[0] = gid;
				pair[1] = inst;
				cNameNode *it;
				images->Insert(&it, 0);   // value_type(imgName, pair)
				int rect[4] = { 0, 0, 0, 0 };
				sscanf(imgRest.c_str(), "(%d,%d,%d,%d)", &rect[0], &rect[1], &rect[2], &rect[3]);
				if (img)
				{
					int id;
					if (HasEmptyRect(rect))
						id = t->SetImage(img, img->GetDefaultRect());
					else
						id = t->SetImage(img, rect);
					cNameNode *it2;
					names->Insert(&it2, 0);   // value_type(imgName, id)
					idNames->Insert(&it2, 0);   // value_type(id, imgName)
					img->Release();
				}
			}
			win->SetParam(0x46C207A5, new cVarUInt((uint32_t)names));
			win->SetParam(0xC6C207C8, new cVarUInt((uint32_t)idNames));
			win->SetParam(0x66C20802, new cVarUInt((uint32_t)images));

			// header texts and per-column indices
			cBrowserString text;
			text.Construct();
			if (GetPropString(bag, (cRZString *)&text, 0x1407))
				t->SetHeader(0, (cRZString *)&text);
			MHEADER(0x1408, 0, 0)
			MHEADER(0x1409, 1, 1)
			MHEADER(0x140A, 2, 2)
			MHEADER(0x140B, 3, 3)
			uint32_t v;
			uint32_t cr, cg, cb;
			MCOLOR(0x140C, 0)
			MCOLOR(0x140D, 1)
			MCOLOR(0x140E, 2)
			MCOLOR(0x140F, 3)
			cBrowserString caption;
			caption.Construct();
			if (GetPropUInt(bag, 0x1410, &v))
			{
				t->SetItemText(0, RZGetBtnSvc()->GetText(v));
				SetCaptionId(win, v, 0);
			}
			else if (GetPropString(bag, (cRZString *)&caption, 0x1410))
				SetCaptionString(win, (cRZString *)&caption, 0);
			if (GetPropUInt(bag, 0x1411, &v))
				t->SetItemFlag(0, v == 1);
			if (GetPropUInt(bag, 0x1412, &v) && v == 1)
				t->SetItemFlag2(0, 0);
			t->SetBackColor(RZGetGfxSys()->MakeColor(0, 0, 0), 1);

			cNameIdMap2 *itemIds = new cNameIdMap2();
			bool alloc1;
			cRecList recs(&alloc1);

			// 0x1102 entries: item definitions
			count = bag->end - bag->begin;
			for (uint32_t i = 0; i < count; i++)
			{
				if (bag->begin[i].id != 0x1102)
					continue;
				cPropVal *pv = bag->begin[i].value;
				if (!pv || pv->GetType() != 0x800E)
					continue;
				bag->begin[i].value->GetString((cRZString *)&line);
				sTreeRec rec;
				((cRZString *)&rec.name)->Assign(((cRZString *)&line)->SplitToken(":"));
				((cRZString *)&rec.text)->Assign(((cRZString *)&line)->SplitToken(":"));
				((cRZString *)&rec.parent)->Assign(((cRZString *)&line)->SplitToken(":"));
				cRZString posTok(((cRZString *)&line)->SplitToken(":"));
				bool match = (std::string &)posTok == (std::string &)cRZString("first");
				if (match)
					rec.pos = -2;
				match = (std::string &)posTok == (std::string &)cRZString("last");
				if (match)
					rec.pos = -3;
				match = (std::string &)posTok == (std::string &)cRZString("sorted");
				if (match)
					rec.pos = -4;
				MFINDCOL(cols[0], 0)
				MFINDCOL(cols[1], 1)
				MFINDCOL(cols[2], 2)
				MFINDCOL(cols[3], 3)
				cBrowserString colorTok;
				colorTok.Construct();
				MTOKCOLOR(colors[0])
				MTOKCOLOR(colors[1])
				MTOKCOLOR(colors[2])
				MTOKCOLOR(colors[3])
				cRZString textTok(((cRZString *)&line)->SplitToken(":"));
				uint32_t textId = RZGetBtnSvc()->FindId(textTok);
				rec.textId = (uint32_t)RZGetBtnSvc()->GetText(textId);
				cNameNode *it;
				itemIds->Insert(&it, 0);   // value_type(rec.name, textId)
				cRZString yes1("yes");
				rec.flagA = (std::string &)*(cRZString *)&line == (std::string &)yes1;
				cRZString yes2("yes");
				rec.flagB = (std::string &)posTok == (std::string &)yes2;
				cRecNode *at;
				recs.PushBack(&at, rec);
				colorTok.Destroy();
			}
			win->SetParam(0x86C21DA0, new cVarUInt((uint32_t)itemIds));

			// build the tree breadth-first from "Root"
			cNameIdMap *itemByName = new cNameIdMap();
			cIdNameMap *nameByItem = new cIdNameMap();
			bool alloc2;
			cStrList pending(&alloc2);
			cBrowserString rootName;
			rootName.Construct();
			pending.PushFront(cRZString("Root"));
			while (pending.head->next != pending.head)
			{
				cRZString key(*(cRZString *)&pending.head->prev->name);
				cRecNode *n = recs.head->next;
				for (; n != recs.head; n = n->next)
					if ((std::string &)*(cRZString *)&n->rec.parent == (std::string &)key)
						break;
				if (n != recs.head)
				{
					sTreeRec rec(n->rec);
					int item = t->AddItem(rec.parentItem, rec.pos, (cRZString *)&rec.text, 0);
					t->SetItemInt(item, 0, rec.cols[0]);
					t->SetItemInt(item, 1, rec.cols[1]);
					t->SetItemInt(item, 2, rec.cols[2]);
					t->SetItemInt(item, 3, rec.cols[3]);
					t->SetItemText(item, (void *)rec.textId);
					t->SetItemColor(item, 0, rec.colors[0]);
					t->SetItemColor(item, 1, rec.colors[1]);
					t->SetItemColor(item, 2, rec.colors[2]);
					t->SetItemColor(item, 3, rec.colors[3]);
					t->SetItemFlag(item, rec.flagA);
					if (rec.flagB)
						t->SetItemFlag2(item, 0);
					cNameNode *it;
					itemByName->Insert(&it, 0);   // value_type(rec.name, item)
					idNames->Insert(&it, 0);
					nameByItem->Insert(&it, 0);   // value_type(item, rec.name)
					pending.PushFront(*(cRZString *)&rec.name);
					cRecNode *next;
					recs.Erase(&next, n);
				}
				else
					pending.PopFront();
			}
			win->SetParam(0xE6C21D83, new cVarUInt((uint32_t)itemByName));
			win->SetParam(0x26C21E35, new cVarUInt((uint32_t)nameByItem));
			caption.Destroy();
			text.Destroy();
			line.Destroy();
		}
	}
}
#pragma code_seg()
