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

bool NameOfImage(uint32_t group, uint32_t instance, cRZString *out);   // 0x0094C58D (register-arg helper, declared only)
struct sStrF
{
	uint8_t data[0x14];
	uint32_t Length();            // 0x0090E4B6
	const char *CStr();           // 0x009D7E63
	void Destroy();               // 0x00414250
	uint32_t Size() { return *(uint32_t *)(data + 8) - *(uint32_t *)(data + 4); }
};
sStrF *__cdecl SprintfF(sStrF *out, const char *fmt, ...);   // 0x0090F574
bool GetPropSInt(PropBag *bag, uint32_t id, int *out);   // 0x0094C6C7 (register-arg helper, declared only)

// a cell-format record (slot 85 of the grid interface)
struct sCellStyle
{
	uint32_t textId;      // -0x78
	uint32_t extra;       // -0x74
	uint8_t pad[0x14];
	uint8_t b5C;          // -0x5C (1 or 0xFF)
	uint8_t b5B;          // -0x5B
	uint8_t b5A;          // -0x5A
	uint8_t b59;          // -0x59
	uint32_t f58;         // -0x58
	sCellStyle();         // 0x009A5BF2
};
struct sCellImg { uint32_t group; uint32_t instance; };
struct sCellRec : sCellImg { uint32_t flags; sStrF text; sCellRec(); };   // 0x0094D490

// the grid matrix object created on demand (0x24 bytes)
class cGridMatrixA
{
public:
	cGridMatrixA();   // 0x009ABB63
	void SetCell(int col, int row, sCellImg *img, int flags);          // 0x0095A0F3
	void SetColumn(int a, int b, int *c, int d);                        // 0x009583C5
	void SetRow(int a, int b, int *c, int d);                           // 0x009584E0
};
// (small ref-counted holders that hand the matrix to the window as a parameter; one vtable each)
template <int N> class cMatrixHolder
{
public:
	cMatrixHolder(cGridMatrixA *m) : matrix(m), pad(0), owns(m != 0) {}
	virtual void Destroy() {}
	virtual void AddRef() {}
	virtual void Release() {}
	cGridMatrixA *matrix; uint32_t pad; bool owns;
};

class cGridStyle; class cTgtN; class cVarIf; class cVarEmpty2;
class cTgtN;
bool ParseCell(cRZString *text, int *col, int *row, uint32_t *flags, cRZString *name, uint32_t *a, uint32_t *b, uint32_t *c, uint32_t *d, uint32_t *e, uint32_t *f);   // 0x00956464 (register-arg helper, declared only)
class cGridStyle
{
public:
	virtual void s0() = 0;   // 0 (0x0)
	virtual uint32_t AddRef() = 0;   // 1 (0x4)
	virtual uint32_t Release() = 0;   // 2 (0x8)
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0; virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0; virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0; virtual void s64() = 0; virtual void s65() = 0; virtual void s66() = 0; virtual void s67() = 0; virtual void s68() = 0; virtual void s69() = 0; virtual void s70() = 0; virtual void s71() = 0; virtual void s72() = 0; virtual void s73() = 0; virtual void s74() = 0; virtual void s75() = 0; virtual void s76() = 0; virtual void s77() = 0; virtual void s78() = 0; virtual void s79() = 0; virtual void s80() = 0; virtual void s81() = 0; virtual void s82() = 0; virtual void s83() = 0; virtual void s84() = 0; virtual void s85() = 0; virtual void s86() = 0; virtual void s87() = 0; virtual void s88() = 0; virtual void s89() = 0; virtual void s90() = 0; virtual void s91() = 0;   // 3..91
	virtual void ResetFont() = 0;   // 92 (0x170)
	virtual void s93() = 0; virtual void s94() = 0; virtual void s95() = 0; virtual void s96() = 0; virtual void s97() = 0; virtual void s98() = 0; virtual void s99() = 0; virtual void s100() = 0; virtual void s101() = 0; virtual void s102() = 0; virtual void s103() = 0; virtual void s104() = 0; virtual void s105() = 0; virtual void s106() = 0; virtual void s107() = 0;   // 93..107
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b, uint32_t a) = 0;   // 108 (0x1B0)
};
class cTgtN
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0 (0x0)
	virtual uint32_t AddRef() = 0;   // 1 (0x4)
	virtual uint32_t Release() = 0;   // 2 (0x8)
	virtual void s3() = 0; virtual void s4() = 0;   // 3..4
	virtual cGridStyle *GetStyle() = 0;   // 5 (0x14)
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;   // 6..9
	virtual void SetFlags(uint32_t mask) = 0;   // 10 (0x28)
	virtual void s11() = 0;   // 11..11
	virtual void ClearFlags(uint32_t mask) = 0;   // 12 (0x30)
	virtual void s13() = 0; virtual void s14() = 0;   // 13..14
	virtual void SetText(void *text) = 0;   // 15 (0x3C)
	virtual void s16() = 0;   // 16..16
	virtual void SetFontColor(uint32_t color) = 0;   // 17 (0x44)
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0;   // 18..20
	virtual void SetTextWrap(bool v) = 0;   // 21 (0x54)
	virtual void s22() = 0; virtual void s23() = 0;   // 22..23
	virtual void SetGutters(int a, int b, int c, int d) = 0;   // 24 (0x60)
	virtual void s25() = 0; virtual void s26() = 0;   // 25..26
	virtual void SetOutline(bool v, uint32_t color) = 0;   // 27 (0x6C)
	virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0;   // 28..38
	virtual void SetSelRule(int rule, int maxCount) = 0;   // 39 (0x9C)
	virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0; virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0;   // 40..57
	virtual void SetGridColors(uint32_t a, uint32_t b) = 0;   // 58 (0xE8)
	virtual void s59() = 0;   // 59..59
	virtual void SetValue(int v) = 0;   // 60 (0xF0)
	virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0;   // 61..63
	virtual void SetDefColWidth(int w) = 0;   // 64 (0x100)
	virtual void SetColWidth(int col, int span, int w) = 0;   // 65 (0x104)
	virtual void SetDefRowHeight(int h) = 0;   // 66 (0x108)
	virtual void SetRowHeight(int row, int span, int h) = 0;   // 67 (0x10C)
	virtual void s68() = 0; virtual void s69() = 0; virtual void s70() = 0; virtual void s71() = 0; virtual void s72() = 0; virtual void s73() = 0;   // 68..73
	virtual void SetHeaderFlags(int a, int b) = 0;   // 74 (0x128)
	virtual void s75() = 0;   // 75..75
	virtual void SetHeaderSizes(int a, int b) = 0;   // 76 (0x130)
	virtual void s77() = 0; virtual void s78() = 0; virtual void s79() = 0; virtual void s80() = 0; virtual void s81() = 0; virtual void s82() = 0; virtual void s83() = 0; virtual void s84() = 0;   // 77..84
	virtual void SetCellStyle(int col, int row, sCellStyle *style) = 0;   // 85 (0x154)
	virtual void s86() = 0; virtual void s87() = 0; virtual void s88() = 0; virtual void s89() = 0; virtual void s90() = 0; virtual void s91() = 0; virtual void s92() = 0; virtual void s93() = 0; virtual void s94() = 0; virtual void s95() = 0; virtual void s96() = 0; virtual void s97() = 0; virtual void s98() = 0; virtual void s99() = 0; virtual void s100() = 0; virtual void s101() = 0; virtual void s102() = 0; virtual void s103() = 0; virtual void s104() = 0; virtual void s105() = 0; virtual void s106() = 0; virtual void s107() = 0; virtual void s108() = 0; virtual void s109() = 0; virtual void s110() = 0; virtual void s111() = 0;   // 86..111
	virtual void SetCellText(int col, int row, const char *text, int len, int a, int flag) = 0;   // 112 (0x1C0)
	virtual void s113() = 0;   // 113..113
	virtual void SetCellImage(int col, int row, cImgObj *img, int a) = 0;   // 114 (0x1C8)
};
class cVarIf
{
public:
	virtual void s0() {}   // 0 (0x0)
	virtual uint32_t AddRef() { return 0; }   // 1 (0x4)
	virtual uint32_t Release() { return 0; }   // 2 (0x8)
	virtual void s3() {} virtual void s4() {} virtual void s5() {} virtual void s6() {} virtual void s7() {} virtual void s8() {} virtual void s9() {} virtual void s10() {} virtual void s11() {} virtual void s12() {} virtual void s13() {} virtual void s14() {} virtual void s15() {} virtual void s16() {} virtual void s17() {} virtual void s18() {} virtual void s19() {} virtual void s20() {} virtual void s21() {} virtual void s22() {} virtual void s23() {} virtual void s24() {} virtual void s25() {} virtual void s26() {} virtual void s27() {} virtual void s28() {} virtual void s29() {} virtual void s30() {} virtual void s31() {} virtual void s32() {} virtual void s33() {} virtual void s34() {} virtual void s35() {} virtual void s36() {} virtual void s37() {} virtual void s38() {} virtual void s39() {} virtual void s40() {} virtual void s41() {} virtual void s42() {} virtual void s43() {} virtual void s44() {} virtual void s45() {} virtual void s46() {} virtual void s47() {} virtual void s48() {} virtual void s49() {} virtual void s50() {} virtual void s51() {} virtual void s52() {} virtual void s53() {} virtual void s54() {} virtual void s55() {} virtual void s56() {} virtual void s57() {} virtual void s58() {} virtual void s59() {} virtual void s60() {}   // 3..60
	virtual void SetHolder(void *holder) {}   // 61 (0xF4)
};
class cVarEmpty2 : public cVarIf { public: cVarEmpty2(); };   // 0x009166D4

#define GCOLORFLAG(id, mask) \
	if (GetPropSInt(bag, id, &flagVal)) \
	{ \
		if (flagVal) t->SetFlags(mask); \
		else t->ClearFlags(mask); \
	}
#define MAKE_MATRIX(N, key) \
	if (!matrix) \
	{ \
		matrix = new cGridMatrixA(); \
		cMatrixHolder<N> *holder = new cMatrixHolder<N>(matrix); \
		holder->AddRef(); \
		cVarEmpty2 *var = new cVarEmpty2(); \
		var->SetHolder(holder); \
		win->SetParam(key, var); \
		holder->Release(); \
	}

#pragma code_seg(".text$0095A250")
void ApplyGridProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtN> t;
	if (win->QueryInterface(0xDAA6B9BE, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t cr, cg, cb;
			uint32_t v;
			int sv;
			int flagVal = 0;
			if (GetPropColor(bag, 0x1601, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb))
				t->SetFontColor(t->GetStyle()->MakeColor(cr, cg, cb, 0));
			cBrowserString caption;
			caption.Construct();
			if (GetPropUInt(bag, 0xF000, &v))
			{
				t->SetText(RZGetBtnSvc()->GetText(v));
				SetCaptionId(win, v, 0);
			}
			else if (GetPropString(bag, (cRZString *)&caption, 0xF000))
				SetCaptionString(win, (cRZString *)&caption, 0);
			else
				t->SetText(RZGetBtnSvc()->GetText(0x68963C4C));
			if (GetPropSInt(bag, 0x1602, &sv))
				t->SetValue(sv);
			v = 0;
			if (GetPropUInt(bag, 0x1603, &v) && v != 0)
				t->SetTextWrap(1);
			else
				t->SetTextWrap(0);
			int gutter[4];
			if (GetPropInt4(bag, 0xF004, gutter))
				t->SetGutters(gutter[0], gutter[1], gutter[2], gutter[3]);
			else
				t->SetGutters(0, 0, 0, 0);
			int selRule = 2;
			GetPropSInt(bag, 0x1605, &selRule);
			int maxSel = 1;
			GetPropSInt(bag, 0x1606, &maxSel);
			t->SetSelRule(selRule, maxSel);
			uint32_t outlineMode = 0;
			GetPropUInt(bag, 0x1616, &outlineMode);
			cr = cg = cb = 0;
			GetPropColor(bag, 0x1604, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb);
			t->SetOutline(outlineMode == 1, t->GetStyle()->MakeColor(cr, cg, cb, 0));
			int colWidth = 0x64;
			int rowHeight = 0x14;
			GetPropSInt(bag, 0x1607, &colWidth);
			t->SetDefColWidth(colWidth);
			GetPropSInt(bag, 0x1608, &rowHeight);
			t->SetDefRowHeight(rowHeight);
			GetPropUInt(bag, 0x1609, &v);
			switch (v)
			{
			case 0: t->SetHeaderFlags(1, 1); break;
			case 1: t->SetHeaderFlags(1, 0); break;
			case 2: t->SetHeaderFlags(0, 1); break;
			default: t->SetHeaderFlags(0, 0); break;
			}
			int hdrCol = 0, hdrRow = 0;
			GetPropSInt(bag, 0x160A, &hdrCol);
			GetPropSInt(bag, 0x160B, &hdrRow);
			t->SetHeaderSizes(hdrCol, hdrRow);
			GCOLORFLAG(0x160C, 0)
			GCOLORFLAG(0x160D, 1)
			GCOLORFLAG(0x160E, 2)
			if (GetPropSInt(bag, 0x160F, &flagVal))
			{
				if (flagVal)
					t->SetFlags(4);
				else
				{
					t->ClearFlags(4);
					t->GetStyle()->ResetFont();
				}
			}
			GCOLORFLAG(0x1610, 0x8)
			GCOLORFLAG(0x1611, 0x10)
			GCOLORFLAG(0x1612, 0x20)
			GCOLORFLAG(0x1613, 0x40)
			GCOLORFLAG(0x1614, 0x80)
			GCOLORFLAG(0x1615, 0x100)
			GCOLORFLAG(0x1616, 0x200)
			GCOLORFLAG(0x1617, 0x400)
			GCOLORFLAG(0x1618, 0x800)
			GCOLORFLAG(0x1619, 0x1000)
			GCOLORFLAG(0x161A, 0x2000)
			GCOLORFLAG(0x161B, 0x4000)
			GCOLORFLAG(0x161C, 0x8000)
			GCOLORFLAG(0x161D, 0x10000)
			GCOLORFLAG(0x161E, 0x20000)
			GCOLORFLAG(0x161F, 0x40000)
			GCOLORFLAG(0x1620, 0x80000)
			GCOLORFLAG(0x1621, 0x19BFF)
			GCOLORFLAG(0x1622, -1)

			cBrowserString cellText;
			cellText.Construct();
			cBrowserString cellName;
			cellName.Construct();
			cBrowserString scratch;
			scratch.Construct();
			cGridMatrixA *matrix = 0;
			uint32_t count = bag->end - bag->begin;
			for (uint32_t i = 0; i < count; i++)
			{
				if (bag->begin[i].id != 0x1625)
					continue;
				if (bag->begin[i].value->GetType() != 0x800E)
					continue;
				bag->begin[i].value->GetString((cRZString *)&cellText);
				sCellRec rec;
				int col, row;
				uint32_t cellFlags;
				uint32_t ga, gi;
				uint32_t sx[6];
				if (ParseCell((cRZString *)&cellText, &col, &row, &cellFlags, (cRZString *)&cellName, &sx[0], &sx[1], &sx[2], &sx[3], &sx[4], &sx[5]))
				{
					if (!(flagVal & 0x40000))
						sscanf(((sStrF *)&cellName)->CStr(), "%08x,%08x", &ga, &gi);
					MAKE_MATRIX(0, 0x287A7136)
					rec.flags = cellFlags;
					if (cellFlags & 0x40000)
					{
						SprintfF(&rec.text, "%s", ((cRZString *)&cellName)->c_str());
						t->SetCellText(col, row, rec.text.CStr(), rec.text.Size(), 1, (cellFlags & 0x80000) ? 1 : 0);
					}
					else
					{
						rec.group = ga;
						rec.instance = gi;
						if (cellFlags & 0x2000)
						{
							cImgObj *img = LoadImg(rec.group, rec.instance);
							if (img)
							{
								t->SetCellImage(col, row, img, 1);
								img->Release();
							}
						}
						else if (cellFlags & 0x10000)
						{
							cBrowserString imgName;
							imgName.Construct();
							if (NameOfImage(rec.group, rec.instance, (cRZString *)&imgName))
								t->SetCellText(col, row, ((sStrF *)&imgName)->CStr(), ((sStrF *)&imgName)->Length(), 1, (cellFlags & 0x80000) ? 1 : 0);
							imgName.Destroy();
						}
					}
					if (rec.flags & 0x1000)
					{
						sCellStyle style;
						if (sx[0])
							style.textId = (uint32_t)RZGetBtnSvc()->GetText(sx[0]);
						style.extra = sx[1];
						style.b5B = (uint8_t)sx[2];
						style.b5A = (uint8_t)sx[3];
						style.b5C = (rec.flags & 0x100000) ? 1 : -1;
						style.b59 = (uint8_t)sx[4];
						style.f58 = sx[5];
						t->SetCellStyle(col, row, &style);
					}
					matrix->SetCell(col, row, &rec, 0);
				}
				rec.text.Destroy();
			}

			// 0x1626: column widths "col,span?,width"
			count = bag->end - bag->begin;
			matrix = 0;
			for (uint32_t i = 0; i < count; i++)
			{
				if (bag->begin[i].id != 0x1626)
					continue;
				if (bag->begin[i].value->GetType() != 0x800E)
					continue;
				bag->begin[i].value->GetString((cRZString *)&cellText);
				int a = 0xDEADBEEF, b = 0xDEADBEEF, c = 0;
				if (sscanf(((cRZString *)&cellText)->c_str(), "%d,%d,%d", &a, &b, &c) == 3)
				{
					MAKE_MATRIX(1, 0xC88CCB6D)
					matrix->SetColumn(a, 0, &a, 0);
					t->SetColWidth(a, 1, c);
				}
			}
			// 0x1627: row heights "row,row,height"
			count = bag->end - bag->begin;
			matrix = 0;
			for (uint32_t i = 0; i < count; i++)
			{
				if (bag->begin[i].id != 0x1627)
					continue;
				if (bag->begin[i].value->GetType() != 0x800E)
					continue;
				bag->begin[i].value->GetString((cRZString *)&cellText);
				int a = 0xDEADBEEF, b = 0xDEADBEEF, c = 0;
				if (sscanf(((cRZString *)&cellText)->c_str(), "%d,%d,%d", &a, &b, &c) == 3)
				{
					MAKE_MATRIX(2, 0xC88CCB6E)
					matrix->SetRow(0, a, &a, 0);
					t->SetRowHeight(a, b - a + 1, c);
				}
			}
			scratch.Destroy();
			cellName.Destroy();
			cellText.Destroy();
			caption.Destroy();
		}
		else
		{
			uint32_t cr, cg, cb;
			cr = cg = cb = 0;
			GetPropColor(bag, 0x1623, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb);
			uint32_t colorA = t->GetStyle()->MakeColor(cr, cg, cb, 0);
			cr = cg = cb = 0;
			GetPropColor(bag, 0x1624, (uint8_t *)&cr, (uint8_t *)&cg, (uint8_t *)&cb);
			uint32_t colorB = t->GetStyle()->MakeColor(cr, cg, cb, 0);
			t->SetGridColors(colorA, colorB);
		}
	}
}
#pragma code_seg()


