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
// Image blit through a driver's draw device, either immediately into a locked surface or as
// textured quads (names inferred; a method of the 113-slot graphics driver class at vtable
// 0x00ADA9F8, slot 13).
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct sSurfFmt { int format; int bits; };
struct sRectI
{
	int l, t, r, b;
	bool Intersect(const sRectI &a, const sRectI &b);   // 0x0079DD60
};
struct sVert { float x, y, z; uint8_t c[4]; float u, v; };   // 0x18 bytes
struct sBatchEntry { int x, y; uint32_t u, v; int w, h; };    // 0x18 bytes
template <class T> struct cBlitBuf   // small-buffer vector (constructors at 0x0098F020 / 0x0098F060)
{
	T *begin; T *end; T *cap; void *z;
	uint8_t inl[sizeof(T) == 2 ? 0xC0 : 0x5F0];
	cBlitBuf(uint32_t n);
	~cBlitBuf()
	{
		T *e = end;
		T *b = begin;
		if (e > b)
		{
			do
				e--;
			while (e > b);
			end = e;
		}
		operator delete(z);
	}
};
struct cGfxSysNew { cGfxSysNew(); char pad[0x68]; };   // ctor 0x009916E0
struct cDevPtr { cDevPtr(); ~cDevPtr(); void *p; };   // 0x00449720 / 0x004495C0 (smart pointer to a service)

class cGfxSys;
cGfxSys *NewGfxSys();   // new cGfxSys (0x68 bytes, ctor 0x009916E0)
class cBlitSurf; class cBlitDev; class cBlitBatch; class cBlitKey; class cBlitGfx; class cBlitOwner;

class cBlitDev
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0 (0x0)
	virtual uint32_t AddRef() = 0;   // 1 (0x4)
	virtual uint32_t Release() = 0;   // 2 (0x8)
	virtual void s3() = 0;   // 3..3
	virtual void DrawIndexed(int a, int count, int mode, void *indices) = 0;   // 4 (0x10)
	virtual void SetStream(int kind, int a, void *ptr) = 0;   // 5 (0x14)
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;   // 6..15
	virtual void SetState16(int v) = 0;   // 16 (0x40)
	virtual void SetState17(int v) = 0;   // 17 (0x44)
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0;   // 18..20
	virtual void SetState21(int a, int b) = 0;   // 21 (0x54)
	virtual void SetState22(int a, uint32_t b) = 0;   // 22 (0x58)
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0;   // 23..25
	virtual void SetBuffer(int a, uint32_t pitchPixels) = 0;   // 26 (0x68)
	virtual void s27() = 0;   // 27..27
	virtual void SetColorKey(int a, int b, int enable) = 0;   // 28 (0x70)
	virtual void SetTexFilter(int a, int stage, int mode) = 0;   // 29 (0x74)
	virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0;   // 30..43
	virtual void SetOpA(int v) = 0;   // 44 (0xB0)
	virtual void SetOpB(int v) = 0;   // 45 (0xB4)
	virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0; virtual void s49() = 0;   // 46..49
	virtual int GetStatus() = 0;   // 50 (0xC8)
	virtual void SetOpC(int v) = 0;   // 51 (0xCC)
	virtual void s52() = 0;   // 52..52
	virtual void SetOpD(int a, int b, int c, int d) = 0;   // 53 (0xD4)
	virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0;   // 54..57
	virtual void SetTexture(uint32_t tex, int a) = 0;   // 58 (0xE8)
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0; virtual void s64() = 0; virtual void s65() = 0; virtual void s66() = 0; virtual void s67() = 0;   // 59..67
	virtual void BlitA(int a1, int a2, int a3, int a4, int a5, int a6, int a7, bool a8, void *a9) = 0;   // 68 (0x110)
	virtual void BlitB(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, bool a10, void *a11) = 0;   // 69 (0x114)
	virtual void s70() = 0; virtual void s71() = 0;   // 70..71
	virtual void BlitC(int a1, int a2, int a3, int a4, int a5, int a6, int a7, bool a8, void *a9, int a10) = 0;   // 72 (0x120)
	virtual void BlitD(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, bool a10, void *a11, int a12) = 0;   // 73 (0x124)
	virtual void s74() = 0; virtual void s75() = 0; virtual void s76() = 0; virtual void s77() = 0; virtual void s78() = 0; virtual void s79() = 0; virtual void s80() = 0;   // 74..80
	virtual bool IsReady() = 0;   // 81 (0x144)
};
class cBlitBatch
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0 (0x0)
	virtual uint32_t AddRef() = 0;   // 1 (0x4)
	virtual uint32_t Release() = 0;   // 2 (0x8)
	virtual int GetBatchCount() = 0;   // 3 (0xC)
	virtual int GetQuadCapacity() = 0;   // 4 (0x10)
	virtual void GetBatch(int batch, uint32_t *tex, int *size, void **entries, uint32_t *count) = 0;   // 5 (0x14)
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;   // 6..9
	virtual void SetOwner(void *surf) = 0;   // 10 (0x28)
};
class cBlitSurf
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0 (0x0)
	virtual uint32_t AddRef() = 0;   // 1 (0x4)
	virtual uint32_t Release() = 0;   // 2 (0x8)
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;   // 3..14
	virtual sSurfFmt *GetFormat(sSurfFmt *fmt) = 0;   // 15 (0x3C)
	virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0;   // 16..23
	virtual bool HasClip() = 0;   // 24 (0x60)
	virtual void s25() = 0;   // 25..25
	virtual void GetClipOffset(int *ofs) = 0;   // 26 (0x68)
	virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0;   // 27..33
	virtual char *GetBits() = 0;   // 34 (0x88)
	virtual uint32_t GetPitch() = 0;   // 35 (0x8C)
};
class cBlitKey
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0 (0x0)
	virtual uint32_t AddRef() = 0;   // 1 (0x4)
	virtual uint32_t Release() = 0;   // 2 (0x8)
	virtual void s3() = 0;   // 3..3
	virtual bool GetColorKey(uint8_t *a, uint8_t *b, uint8_t *c, uint8_t *d) = 0;   // 4 (0x10)
};
class cBlitGfx
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0 (0x0)
	virtual uint32_t AddRef() = 0;   // 1 (0x4)
	virtual uint32_t Release() = 0;   // 2 (0x8)
	virtual void SetSurface(cBlitSurf *surf) = 0;   // 3 (0xC)
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;   // 4..9
	virtual void SetBuffer10(void *p) = 0;   // 10 (0x28)
};
class cBlitOwner
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;   // 0..9
	virtual uint32_t GetHandle() = 0;   // 10 (0x28)
};
class cGfxDriverBlit
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;   // 0..2
	virtual cBlitDev *GetDevice() = 0;   // 3 (0xC)
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;   // 4..12
	virtual bool Blit(cBlitSurf *surf, const sRectI *src, const sRectI *dst) = 0;   // 13 (0x34)
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0;   // 14..36
	virtual cBlitGfx *GetGfx() = 0;   // 37 (0x94)
	uint8_t pad0[0x7C];
	bool m_flag80;
	bool m_immediate;
	uint8_t pad1[0x6A];
	bool m_bEC;
	uint8_t pad2[3];
	uint32_t m_f0;
};
#pragma code_seg(".text$0098F110")
bool cGfxDriverBlit::Blit(cBlitSurf *surf, const sRectI *src, const sRectI *dst)
{
	cBlitDev *dev = GetDevice();   // slot 3
	if (!dev || !dev->IsReady())
		return false;

	cBlitBatch *batch = 0;
	uint8_t ck0, ck1, ck2, ck3;
	bool haveKey = false;
	if (surf->QueryInterface(0x86D72B57, (void **)&batch))
	{
		haveKey = ((cBlitKey *)batch)->GetColorKey(&ck2, &ck0, &ck3, &ck1);
		batch->Release();
		batch = 0;
	}
	sSurfFmt fmt;
	int bpp = 1;
	bool texFlag = true;
	int opA, opB;
	switch (surf->GetFormat(&fmt)->format)
	{
	case 4: texFlag = false;
	case 6: opA = 3; opB = 0xA; bpp = 2; break;
	case 7: opA = 3; opB = 0xD; bpp = 2; break;
	case 8: opB = bpp; opA = 2; bpp = 3; texFlag = false; break;
	case 9: opB = bpp; opA = 3; bpp = 4; break;
	case 2: opA = 5; opB = bpp; break;
	default:
		return false;
	}

	if (m_immediate)   // byte +0x81
	{
		uint32_t pitch = surf->GetPitch();
		bool hasClip = surf->HasClip();
		int clipOfs = 0;
		char *bits = surf->GetBits();
		if (hasClip)
			surf->GetClipOffset(&clipOfs);
		uint32_t dstPtr = src->t * pitch + (uint32_t)bits + src->l * bpp;
		uint32_t pitchPixels = pitch / bpp;
		dev->SetBuffer(0, pitchPixels);
		int dstL = dst->l;
		int dstT = dst->t;
		int w2 = dst->r - dstL;
		int h2 = dst->b - dstT;
		int sw = src->r - src->l;
		int sh = src->b - src->t;
		if (sw == w2 && sh == h2)
			haveKey = true;
		else
			haveKey = false;
		if (!texFlag)
		{
			if (haveKey)
			{
				dev->BlitA(dstL, dstT, w2, h2, opA, opB, dstPtr, hasClip, &clipOfs);
				return true;
			}
			if (m_flag80)   // byte +0x80
				dev->BlitB(dstL, dstT, w2, h2, sw, sh, opA, opB, dstPtr, hasClip, &clipOfs);
		}
		else
		{
			if (haveKey)
			{
				dev->BlitC(dstL, dstT, w2, h2, opA, opB, dstPtr, hasClip, &clipOfs, -1);
				return true;
			}
			if (m_flag80)
				dev->BlitD(dstL, dstT, w2, h2, sw, sh, opA, opB, dstPtr, hasClip, &clipOfs, -1);
		}
		return true;
	}

	cBlitGfx *gfx = GetGfx();   // slot 37
	if (!gfx)
	{
		gfx = (cBlitGfx *)new cGfxSysNew;
		gfx->SetSurface(surf);
	}
	batch = 0;
	if (gfx->QueryInterface(0xEB4D101F, (void **)&batch))
	{
		dev->SetOpC(1);
		dev->SetOpB(5);
		dev->SetOpC(0);
		dev->SetOpA(5);
		dev->SetOpD(0, 3, 2, 1);
		int w1 = src->r - src->l;
		int w2 = dst->r - dst->l;
		bool needsScale = w1 != w2 || (src->b - src->t) != (dst->b - dst->t);
		float scaleX = 1.0f;
		float scaleY = 1.0f;
		if (needsScale)
		{
			scaleX = (float)w2 / (float)w1;
			scaleY = (float)(dst->b - dst->t) / (float)(src->b - src->t);
		}
		surf->GetBits();
		surf->GetPitch();
		if (haveKey)
			dev->SetColorKey(0, 0, 1);
		else
			dev->SetColorKey(0, 0, 0);
		dev->SetState17(0);
		dev->SetState16(7);
		bool noMask = texFlag;
		if (noMask)
		{
			dev->SetOpA(0);
			dev->SetState22(4, m_f0);
		}
		else
			dev->SetOpB(0);
		if (!m_bEC && noMask)
		{
			dev->SetOpA(4);
			dev->SetState21(4, 5);
		}
		else
			dev->SetOpB(4);
		if (needsScale)
		{
			dev->SetTexFilter(0, 1, 1);
			dev->SetTexFilter(0, 0, 1);
		}
		else
		{
			dev->SetTexFilter(0, 1, 0);
			dev->SetTexFilter(0, 0, 0);
		}
		dev->SetTexFilter(0, 2, 2);
		dev->SetTexFilter(0, 3, 2);

		cDevPtr svc;
		uint32_t handle = 0;
		if (svc.p)
			handle = ((cBlitOwner *)svc.p)->GetHandle();
		gfx->SetBuffer10((void *)handle);   // slot 10

		int batches = batch->GetBatchCount();
		int quadCap = batch->GetQuadCapacity();
		cBlitBuf<sVert> verts(quadCap * 4);
		cBlitBuf<uint16_t> indices(quadCap * 6);
		dev->SetStream(0xA, 0, verts.begin);
		for (int i = 0; i < quadCap * 4; i++)
		{
			if (haveKey)
			{
				verts.begin[i].c[2] = ck2;
				verts.begin[i].c[1] = ck0;
				verts.begin[i].c[0] = ck3;
				verts.begin[i].c[3] = ck1;
			}
			else
			{
				verts.begin[i].c[2] = 0xFF;
				verts.begin[i].c[1] = 0xFF;
				verts.begin[i].c[0] = 0xFF;
				verts.begin[i].c[3] = 0xFF;
			}
			verts.begin[i].z = 0;
		}
		for (int q = 0; q < quadCap; q++)
		{
			indices.begin[q * 6 + 0] = (uint16_t)(q * 4);
			indices.begin[q * 6 + 1] = (uint16_t)(q * 4 + 1);
			indices.begin[q * 6 + 2] = (uint16_t)(q * 4 + 2);
			indices.begin[q * 6 + 3] = (uint16_t)(q * 4);
			indices.begin[q * 6 + 4] = (uint16_t)(q * 4 + 2);
			indices.begin[q * 6 + 5] = (uint16_t)(q * 4 + 3);
		}
		for (int b = 0; b < batches; b++)
		{
			uint32_t tex;
			int size[2];
			sBatchEntry *entries;
			uint32_t count;
			int quads = 0;
			batch->GetBatch(b, &tex, size, (void **)&entries, &count);
			dev->SetTexture(tex, 0);
			uint32_t entryOfs = 0, vertOfs = 0;
			for (uint32_t k = 0; k < count; k++)
			{
#define e ((sBatchEntry *)((char *)entries + entryOfs))
				sRectI er;
				er.l = e->x;
				er.t = e->y;
				er.r = e->x + e->w;
				er.b = e->y + e->h;
				sRectI clip;
				if (clip.Intersect(*src, er))
				{
					sVert *q = (sVert *)((char *)verts.begin + vertOfs);
					int dx = clip.l - e->x;
					int dy = clip.t - e->y;
					int cw = clip.r - clip.l;
					int ch = clip.b - clip.t;
					uint32_t eu = e->u;
					float u0 = (float)(uint32_t)(eu + dx);
					uint32_t ev = e->v;
					float v0 = (float)(uint32_t)(dy + ev);
					float u1 = (float)(uint32_t)(eu + cw + dx);
					float v1 = (float)(uint32_t)(ev + ch + dy);
					if (needsScale)
					{
						q[0].x = (float)(clip.l - src->l) * scaleX + (float)dst->l;
						q[0].y = (float)(clip.t - src->t) * scaleY + (float)dst->t;
						q[2].x = (float)(cw - src->l + clip.l) * scaleX + (float)dst->l;
						q[2].y = (float)(ch - src->t + clip.t) * scaleY + (float)dst->t;
						u0 += 0.5f;
						v0 += 0.5f;
						u1 -= 0.5f;
						v1 -= 0.5f;
					}
					else
					{
						q[0].x = (float)(dst->l - src->l + clip.l);
						q[0].y = (float)(clip.t - src->t + dst->t);
						q[2].x = (float)(cw - src->l + dst->l + clip.l);
						q[2].y = (float)(ch - src->t + clip.t + dst->t);
					}
					q[1].x = q[0].x;
					q[1].y = q[2].y;
					q[3].x = q[2].x;
					q[3].y = q[0].y;
					float invV = 1.0f / (float)size[1];
					float sv0 = invV * v0;
					q[0].v = sv0;
					q[3].v = sv0;
					float invU = 1.0f / (float)size[0];
					quads++;
					float su1 = invU * u1;
					float sv1 = invV * v1;
					q[0].u = invU * u0;
					q[1].u = q[0].u;
					q[2].u = su1;
					q[2].v = sv1;
					q[1].v = sv1;
					q[3].u = su1;
					vertOfs += 0x60;
				}
				entryOfs += 0x18;
#undef e
			}
			dev->DrawIndexed(0, quads * 6, 3, indices.begin);
		}
		dev->SetOpB(0);
		if (haveKey)
			dev->SetColorKey(0, 0, 0);
	}
	bool ok = dev->GetStatus() == 0;
	if (batch)
		batch->Release();
	return ok;
}
#pragma code_seg()




