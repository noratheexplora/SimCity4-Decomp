// flags: o1
// GZWin script-property readers (names inferred): one per window class, each applies a property bag (id -> value) to the window; they share file-static helpers that take the bag in edi and the output string in ebx (register arguments).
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
#pragma code_seg(".text$0094E33B")
void ApplyColorProps(cWinObj *obj, PropBag *bag, bool apply)
{
	cTgtD *target = 0;
	if (obj->QueryInterface(0xC2AFA76F, (void **)&target) && apply)
	{
		uint8_t mask = 0;
		for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
		{
			if (bag->begin[i].id != 0xF005)
				continue;
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 6)
			{
				switch (*bag->begin[i].value->GetUIntPtr())
				{
				case 0xF006: mask |= 1; break;
				case 0x204: mask |= 2; break;
				case 0x205: mask |= 8; break;
				case 0x206: mask |= 0xF; break;
				case 0x207: mask |= 0xD; break;
				case 0x208: mask |= 0xE; break;
				case 0xF007: mask |= 4; break;
				case 0xF00B: mask |= 0x20; break;
				case 0xF00C: mask |= 0x10; break;
				case 0xF00E: mask |= 0x40; break;
				}
			}
		}
		target->SetMask(mask);
		uint32_t r, g, b;
		if (GetPropColor(bag, 0x200, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
			target->SetColor(0, r, g, b);
		if (GetPropColor(bag, 0x201, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
			target->SetColor(1, r, g, b);
		if (GetPropColor(bag, 0x202, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
			target->SetColor(2, r, g, b);
		if (GetPropColor(bag, 0x203, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
			target->SetColor(3, r, g, b);
	}
	if (target)
		target->Release();
}
#pragma code_seg()

#pragma code_seg(".text$0094D17E")
void ApplyButtonProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtC> t;
	if (win->QueryInterface(0xA13351B8, t.AsPPVoid()))
	{
		if (apply)
		{
			cBrowserString caption;
			caption.Construct();
			uint32_t id;
			if (GetPropUInt(bag, 0xF000, &id))
			{
				t->SetText(RZGetBtnSvc()->GetText(id));
				SetCaptionId(win, id, 0);
			}
			else if (GetPropString(bag, (cRZString *)&caption, 0xF000))
				SetCaptionString(win, (cRZString *)&caption, 0);
			cBrowserString imageText;
			imageText.Construct();
			if (GetPropString(bag, (cRZString *)&imageText, 0xF016))
			{
				uint32_t instance;
				sscanf(imageText.Str().c_str(), "{%x,%x}", &id, &instance);
				cImgObj *img = LoadImg(id, instance);
				if (img)
					t->SetImage(img);
				uint32_t pair[2];
				pair[0] = id;
				pair[1] = instance;
				win->SetParam(0xDAA3B860, new cVarData(pair, 8, 0x8000));
				if (img)
					img->Release();
			}
			imageText.Destroy();
			caption.Destroy();
		}
		else
		{
			t->Clear();
			cBrowserString text;
			text.Construct();
			for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0x502 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString((cRZString *)&text);
					t->AddText((cRZString *)&text, 0);
				}
			}
			text.Destroy();
		}
	}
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
#pragma code_seg()

#pragma code_seg(".text$0094E516")
void ApplyTextProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtE> t;
	if (win->QueryInterface(0x212CDC1F, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t c = 0;
			if (GetPropUInt(bag, 0xF003, &c))
				t->SetFlag(1, c != 0);
			if (GetPropUInt(bag, 0x300, &c))
				t->SetFlag(2, c != 0);
			if (GetPropUInt(bag, 0x301, &c))
			{
				t->SetFlag(4, c != 0);
				if (c == 0)
					win->SetFlagBit(0x20000, true);
			}
			cBrowserString text;
			text.Construct();
			{
				uint32_t w;
				if (GetPropUInt(bag, 0xF000, &w))
				{
					t->SetTextId(w);
					SetCaptionId(win, w, 0);
				}
				else if (GetPropString(bag, (cRZString *)&text, 0xF000))
					SetCaptionString(win, (cRZString *)&text, 0);
			}
			uint32_t a;
			uint32_t b;
			if (GetPropColor(bag, 0xF002, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(0, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF001, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(1, RZGetGfxSys()->MakeColor(a, b, c));
			int i1;
			int i2;
			if (GetPropInt2(bag, 0xF004, &i1, &i2))
				t->SetRange(i1, i2);
			else
				t->SetRange(0, 0);
			if (GetPropInt2(bag, 0x305, &i1, &i2))
				t->SetRange2(i1, i2);
			text.Destroy();
		}
		else
		{
			uint32_t mode;
			if (GetPropUInt(bag, 0xF015, &mode))
			{
				if (mode == 0xF008)
					t->SetMode(4);
				else
					t->SetMode(mode);
			}
		}
		if (HasProp(bag, 0x304))
		{
			win->SetParam(0xDACF8F9C, new cVarBool(true));
			t->Reset(0, 0);
		}
		else
			win->SetParam(0xDACF8F9C, new cVarBool(false));
	}
}
#pragma code_seg()

#pragma code_seg(".text$00951084")
void ApplyBarProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtF> t;
	if (win->QueryInterface(0xE303E5AE, t.AsPPVoid()) && apply)
	{
		uint32_t mask = 0;
		for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
		{
			if (bag->begin[i].id != 0xF005)
				continue;
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 6)
			{
				switch (*bag->begin[i].value->GetUIntPtr())
				{
				case 0xF009: mask |= 1; break;
				case 0xF00B: mask |= 2; break;
				case 0xF00C: mask |= 4; break;
				case 0xF00D: mask |= 0x20; break;
				}
			}
		}
		if (mask)
			t->SetMask(mask);
		uint32_t r, g, c;
		if (GetPropColor(bag, 0x1100, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&c))
			t->SetColor(1, r, g, c);
		if (GetPropColor(bag, 0x1101, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&c))
			t->SetColor(2, r, g, c);
		int pairs[32][2];
		uint32_t n = 0;
		for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
		{
			if (n >= 32)
				break;
			if (bag->begin[i].id == 0x1102)
			{
				cPropVal *value = bag->begin[i].value;
				if (value && value->GetType() == 0x800E)
				{
					cBrowserString text;
					text.Construct();
					bag->begin[i].value->GetString((cRZString *)&text);
					int a, b;
					sscanf(text.Str().c_str(), "(%d,%d)", &a, &b);
					pairs[n][0] = a;
					pairs[n][1] = b;
					n++;
					text.Destroy();
				}
			}
		}
		if (n)
			t->SetPairs(n, &pairs[0][0], 1, 1);
	}
}
#pragma code_seg()

__forceinline uint32_t ClampU32(uint32_t a, uint32_t b) { return a <= b ? a : b; }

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
#pragma code_seg(".text$0095002C")
void ApplyImageProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtG> t;
	if (win->QueryInterface(0xC12CEA13, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t a;
			{
				uint32_t v;
				if (GetPropUInt(bag, 0xB00, &v))
				{
					uint32_t m = v;
					if (m > 0xFF)
						m = 0xFF;
					v = m;
					t->SetAlpha(1, (float)v * (1.0f / 255.0f));
				}
			}
			{
				uint32_t v;
				if (GetPropUInt(bag, 0xF003, &v))
					t->SetFlag(1, v != 0);
			}
			{
				uint32_t v = 0;
				if (GetPropUInt(bag, 0xB01, &v))
					t->SetFlag(2, v != 0);
			}
			{
				uint32_t v = 0;
				if (GetPropUInt(bag, 0xB02, &v))
					t->SetFlag(8, v != 0);
			}
			cBrowserString text;
			text.Construct();
			if (GetPropString(bag, (cRZString *)&text, 0xF016))
			{
				uint32_t v;
				sscanf(text.Str().c_str(), "{%x,%x}", &a, &v);
				cImgObj *img = LoadImg(a, v);
				if (img)
				{
					t->SetImage(img);
					win->SetSize(img->GetW(), img->GetH());
				}
				cResKey3 key;
				key.type = 0x856DDBAC;
				key.group = a;
				key.instance = v;
				SetParamKey(win, 0xAB428C5D, &key);
				SetParamPair(win, a, v, 0);
				if (img)
					img->Release();
			}
			text.Destroy();
		}
		else
		{
			int rect[4];
			if (GetPropInt4(bag, 0xF018, rect))
			{
				t->SetRect(rect);
				t->SetFlag(0x10, true);
			}
			else
				t->SetFlag(0x10, false);
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0094C6C7")
static __declspec(noinline) bool GetPropSInt(PropBag *bag, uint32_t id, int *out)
{
	for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
	{
		if (bag->begin[i].id == id)
		{
			cPropVal *value = bag->begin[i].value;
			if (value && value->GetType() == 6)
			{
				*out = *bag->begin[i].value->GetSIntPtr();
				return true;
			}
		}
	}
	return false;
}
#pragma code_seg(".text$00950218")
void ApplySliderProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtH> t;
	if (win->QueryInterface(0x21325207, t.AsPPVoid()))
	{
		if (apply)
		{
			int lo;
			int hi;
			if (GetPropInt2(bag, 0xC00, &lo, &hi))
			{
				if (lo > hi)
				{
					int swap = hi;
					hi = lo;
					lo = swap;
				}
				t->SetMax(hi);
				t->SetMin(lo);
			}
			uint32_t kind;
			if (GetPropUInt(bag, 0xC01, &kind))
			{
				if (kind == 0xC03)
					t->SetOrientation(2);
				else
					t->SetOrientation(1);
			}
			cBrowserString text;
			text.Construct();
			if (GetPropString(bag, (cRZString *)&text, 0xF016))
			{
				uint32_t a;
				uint32_t b;
				if (sscanf(text.Str().c_str(), "{%x,%x}", &a, &b) == 2)
				{
					cResKey3 key;
					int rect[4];
					cImgObj *img = LoadImg(a, b);
					if (img)
					{
						if (GetPropInt4(bag, 0xF018, rect))
							t->SetImage(img, rect);
						else
							t->SetImage(img, 0);
					}
					key.type = 0x856DDBAC;
					key.group = a;
					key.instance = b;
					SetParamKey(win, 0x6B4BCBD4, &key);
					SetParamPair(win, a, b, 0);
					if (img)
						img->Release();
				}
			}
			text.Destroy();
		}
		else
		{
			int mode;
			if (GetPropSInt(bag, 0x40A, &mode))
				t->SetPage(mode);
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$009503AB")
void ApplyScrollProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtI> t;
	if (win->QueryInterface(0x61325A2D, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t v;
			int lo;
			int hi;
			if (GetPropInt2(bag, 0xC00, &lo, &hi))
			{
				if (lo > hi)
				{
					int swap = hi;
					hi = lo;
					lo = swap;
				}
				t->SetRange(lo, hi);
			}
			if (GetPropUInt(bag, 0xC01, &v))
			{
				if (v == 0xC03)
					t->SetOrientation(2);
				else
					t->SetOrientation(1);
			}
			if (GetPropUInt(bag, 0xD00, &v))
				t->SetLine(v);
			if (GetPropUInt(bag, 0xD01, &v))
				t->SetPage(v);
			int c;
			int d;
			if (GetPropInt2(bag, 0xD02, &c, &d))
				t->SetThumb(c, d);
			cBrowserString text;
			text.Construct();
			if (GetPropString(bag, (cRZString *)&text, 0xF016))
			{
				uint32_t a;
				if (sscanf(text.Str().c_str(), "{%x,%x}", &a, &v) == 2)
				{
					cResKey3 key;
					int rect[4];
					cImgObj *img = LoadImg(a, v);
					if (img)
					{
						if (GetPropInt4(bag, 0xF018, rect))
							t->SetImage(rect, img, 0);
						else
							t->SetImage(img->GetDefaultRect(), img, 0);
					}
					key.type = 0x856DDBAC;
					key.group = a;
					key.instance = v;
					SetParamKey(win, 0x6B4BCBD4, &key);
					SetParamPair(win, a, v, 0);
					if (img)
						img->Release();
				}
			}
			text.Destroy();
		}
		else
		{
			int mode;
			if (GetPropSInt(bag, 0x40A, &mode))
				t->SetMode(mode);
		}
	}
}
#pragma code_seg()
class cTgtK
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0;
	virtual void SetTextId(uint32_t id) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 12
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void SetA(uint32_t v) = 0;   // 18
	virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void SetB(uint32_t v) = 0;   // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0;
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void SetC(uint32_t v) = 0;   // 33
	virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0;
	virtual void SetD(bool f, uint32_t color) = 0;   // 37
	virtual void s38() = 0; virtual void s39() = 0;
	virtual void SetE(int v) = 0;   // 40
	virtual void s41() = 0;
	virtual void SetF(int v) = 0;   // 42
	virtual void Reset() = 0;   // 43
	virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0;
	virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0;
	virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0;
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0;
	virtual void SetG(bool v) = 0;   // 64
	virtual void s65() = 0;
	virtual void SetH(uint32_t v) = 0;   // 66
	virtual void s67() = 0;
	virtual void SetI(int a, int b) = 0;   // 68
	virtual void s69() = 0; virtual void s70() = 0; virtual void s71() = 0;
	virtual void SetJ(uint32_t v) = 0;   // 72
	virtual void s73() = 0; virtual void s74() = 0; virtual void s75() = 0; virtual void s76() = 0;
	virtual void SetFlags(uint32_t v) = 0;   // 77
	virtual void s78() = 0; virtual void s79() = 0;
	virtual uint32_t GetFlags() = 0;   // 80
	virtual void SetK(uint32_t v) = 0;   // 81
	virtual void s82() = 0; virtual void s83() = 0; virtual void s84() = 0; virtual void s85() = 0; virtual void s86() = 0;
	virtual void SetImage2(cImgObj *img, const int *rect) = 0;   // 87
	virtual void SetImage1(cImgObj *img, const int *rect) = 0;   // 88
};

class cTgtL
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void AddText(cRZString *text, int a, int b) = 0;   // 7
	virtual void s8() = 0;
	virtual void Fn9() = 0;   // 9
	virtual void SetA(uint32_t v, bool f) = 0;   // 10
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void Fn14() = 0;   // 14
	virtual void s15() = 0;
	virtual void Fn16() = 0;   // 16
	virtual void SetB(bool v) = 0;   // 17
	virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void SetC(uint32_t v) = 0;   // 27
	virtual void s28() = 0;
	virtual void SetD(uint32_t v) = 0;   // 29
	virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0;
	virtual void SetE(bool a, bool b) = 0;   // 35
	virtual void s36() = 0; virtual void s37() = 0;
	virtual void SetCaption(void *text) = 0;   // 38
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 39
	virtual void s40() = 0; virtual void s41() = 0;
	virtual void SetF(uint32_t color) = 0;   // 42
	virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0;
	virtual void Fn47() = 0;   // 47
	virtual void Fn48() = 0;   // 48
	virtual void s49() = 0; virtual void s50() = 0;
	virtual void SetG(bool v) = 0;   // 51
	virtual void s52() = 0;
	virtual void SetH(bool v) = 0;   // 53
	virtual void s54() = 0;
	virtual void SetColors(uint32_t c1, uint32_t c2) = 0;   // 55
	virtual void s56() = 0;
	virtual void SetI(int a, int b) = 0;   // 57
	virtual void s58() = 0;
	virtual void SetJ(int a, int b) = 0;   // 59
};

class cTgtM
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void SetCaption(void *text) = 0;   // 11
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 12
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
	virtual void SetA(uint32_t color) = 0;   // 16
	virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0;
	virtual void SetB(bool v) = 0;   // 21
	virtual void SetC(uint32_t color) = 0;   // 22
	virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void AddText(cRZString *text, int a) = 0;   // 27
	virtual void SetD(uint32_t v, int a) = 0;   // 28
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0;
	virtual void SetImage(cImgObj *img, const int *rect) = 0;   // 33
	virtual void s34() = 0;
	virtual void SetE(uint32_t color) = 0;   // 35
	virtual void s36() = 0;
	virtual void SetF(uint32_t v) = 0;   // 37
	virtual void s38() = 0;
	virtual void SetG(int a, int b) = 0;   // 39
};
#pragma code_seg(".text$0094F36D")
void ApplyMProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtM> t;
	if (win->QueryInterface(0x412CE496, t.AsPPVoid()))
	{
		if (apply)
		{
			cBrowserString text;
			text.Construct();
			uint32_t id;
			uint32_t group;
			if (GetPropUInt(bag, 0xF000, &id))
			{
				t->SetCaption(RZGetBtnSvc()->GetText(id));
				SetCaptionId(win, id, 0);
			}
			else if (GetPropString(bag, (cRZString *)&text, 0xF000))
				SetCaptionString(win, (cRZString *)&text, 0);
			cBrowserString imageText;
			imageText.Construct();
			if (GetPropString(bag, (cRZString *)&imageText, 0x800) && sscanf(imageText.Str().c_str(), "{%x,%x}", &group, &id) == 2)
			{
				cImgObj *img = LoadImg(group, id);
				if (img)
				{
					int rect[4];
					if (GetPropInt4(bag, 0x801, rect))
						t->SetImage(img, rect);
					else
						t->SetImage(img, 0);
				}
				SetParamPair(win, group, id, 0);
				if (img)
					img->Release();
			}
			uint32_t v;
			if (GetPropUInt(bag, 0x803, &v))
				t->SetF(v);
			int i1;
			int i2;
			if (GetPropInt2(bag, 0xF004, &i1, &i2))
				t->SetG(i1, i2);
			imageText.Destroy();
			text.Destroy();
		}
		else
		{
			uint32_t b, g, r;
			if (GetPropColor(bag, 0xF00F, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
				t->SetColor(0, RZGetGfxSys()->MakeColor(r, g, b));
			if (GetPropColor(bag, 0xF010, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
				t->SetColor(1, RZGetGfxSys()->MakeColor(r, g, b));
			if (GetPropColor(bag, 0xF011, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
				t->SetColor(2, RZGetGfxSys()->MakeColor(r, g, b));
			if (GetPropColor(bag, 0x408, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
				t->SetA(RZGetGfxSys()->MakeColor(r, g, b));
			if (GetPropColor(bag, 0x40B, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
				t->SetC(RZGetGfxSys()->MakeColor(r, g, b));
			if (GetPropColor(bag, 0x802, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&b))
				t->SetE(RZGetGfxSys()->MakeColor(r, g, b));
			uint32_t v;
			if (GetPropUInt(bag, 0x400, &v))
				t->SetB(v == 1);
			cBrowserString text;
			text.Construct();
			for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0x502 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString((cRZString *)&text);
					t->AddText((cRZString *)&text, -2);
				}
			}
			if (GetPropUInt(bag, 0x501, &v))
				t->SetD(v, 1);
			text.Destroy();
		}
	}
}

struct FlagEnt { uint32_t id; uint32_t mask; };
extern const FlagEnt gFlagTblK[];   // 0x00AD56C8
#pragma code_seg(".text$0094C719")
static __declspec(noinline) uint32_t ApplyFlagTable(const FlagEnt *tbl, PropBag *bag, uint32_t flags)
{
	for (; tbl->id; tbl++)
	{
		uint32_t v = 0;
		if (GetPropUInt(bag, tbl->id, &v))
		{
			flags &= ~tbl->mask;
			if (v == 1)
				flags |= tbl->mask;
		}
	}
	return flags;
}
#pragma code_seg()

// cClassFA450242 slot 3 (inferred: create a window object from a property bag), from dec/f133_create.cpp
template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};
#define SLOTU(name, off, ret, args) struct name : FillB<cIGZUnknown, (off) / 4 - 3> { virtual ret m args = 0; };
struct cICOMLib : public cIGZUnknown
{
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **out);
};
cICOMLib *GZCOM();   // 0x0090DDF1
SLOTU(cWSetParam, 0x1c8, bool, (uint32_t key, void *var))
SLOTU(cWSlot4, 0x10, void, ())
SLOTU(cWSlot23, 0x5c, void, ())
SLOTU(cAttachTo, 0x38, void, (cIGZUnknown *w))
class cBtnMgr : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetSub() = 0;   // 3
};
cBtnMgr *RZGetBtnWinMgr();   // 0x00913C46

struct MapNode { uint32_t color; MapNode *parent; MapNode *left; MapNode *right; uint32_t key; uint32_t value; };
struct IdMap
{
	MapNode *header;
	uint32_t size;
	MapNode *Find(const uint32_t *key);   // game-code find
};
MapNode *MapNext(MapNode *n);   // 0x0040D4C0 (cdecl)
struct FactoryMap
{
	MapNode *header;
	uint32_t size;
	MapNode *Find(const uint32_t *key);   // 0x0098129C
};
extern FactoryMap gFactoryMap;   // 0x00B6358C
extern IdMap gIdMap;        // 0x00B63598
typedef void (__cdecl *tApplyFn)(cIGZUnknown *w, PropBag *bag, bool apply);

struct cHostF72
{
	void *vp0; void *vp4; void *vp8;
	uint32_t refs;
	cIGZUnknown *p10;
	cIGZUnknown *p14;
	cIGZUnknown *p18;
	bool flag1c;
	bool Create(PropBag *bag);   // 0x00957A9B
	void ReleaseRequest(cIGZUnknown *obj, bool request);   // 0x0094C77D
};
class cIGZImgCacheB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual bool GetName(const cResKey3 *key, cRZString *out) = 0; };   // 4
class cIGZImgSvcB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual cIGZImgCacheB *GetCache() = 0; };   // 9
class cIGZResManB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual bool GetResource(const cResKey3 *key, uint32_t iid, void **out, uint32_t a, uint32_t b) = 0; };   // 4
class cStrHolder { public: virtual void s0() = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class cImgSvcPtrB { public: cImgSvcPtrB(); ~cImgSvcPtrB(); operator cIGZImgSvcB *() const { return p; } private: cIGZImgSvcB *p; };   // 0x00449750
class cResManPtrB { public: cResManPtrB(); ~cResManPtrB(); cIGZResManB *operator->() const { return p; } private: cIGZResManB *p; };   // 0x004496C0

// reference-counted vector of strings held by a variant (vtable 0x00AD5420; QI/AddRef shared, Release at 0x0095407A)
struct VecStr133
{
	void *a, *b, *c;
	void push_back(const cRZString &s);   // 0x004522F0
};
class VecHolder93 : public cIGZUnknown
{
public:
	VecHolder93() { vec.a = 0; vec.b = 0; vec.c = 0; refCount = 0; }
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	VecStr133 vec;
	uint32_t refCount;
};
template<int N> struct Idx133 {};
template<int N, class B> struct Pad133 : Pad133<N - 1, B> { virtual void f(Idx133<N>, B *) = 0; };
template<class B> struct Pad133<0, B> : B {};
struct cVarBase133 { virtual void s0() = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct cVarObj133 : Pad133<58, cVarBase133> { virtual void SetUnknown(cIGZUnknown *u) = 0; };   // 61 (0xf4)
struct cVarEmpty { uint8_t data[0x14]; cVarEmpty(); };   // 0x009166D4

#pragma code_seg(".text$0094C58D")
static __declspec(noinline) bool NameOfImage(uint32_t group, uint32_t instance, cRZString *out)
{
	cResKey3 key;
	key.type = 0x2026960B;
	key.group = group;
	key.instance = instance;
	cImgSvcPtrB svcPtr;
	cIGZImgSvcB *svc = svcPtr;
	cIGZImgCacheB *cache = svc ? svc->GetCache() : 0;
	if (cache)
		return cache->GetName(&key, out);
	cRZAutoRefCount<cIGZString> holder;
	cResManPtrB resMan;
	if (resMan->GetResource(&key, 0x089B7DC8, holder.AsPPVoid(), 0, 0))
	{
		*out = *holder.p;
		return true;
	}
	return false;
}

#pragma code_seg()

#pragma code_seg(".text$0095660D")
void __cdecl ApplyProps(cWinObj *win, PropBag *bag, bool apply)
{
	if (apply)
	{
		uint32_t gx, gy;
		uint32_t pair[2];
		cBrowserString text;
		{
		uint32_t v;
		win->SetFlagBit(1, true);
		win->SetFlagBit(0x10000, true);
		win->SetFlagBit(0x800, false);
		win->SetFlagBit(0x20000, true);
		win->SetFlagBit(0x40000, true);
		win->SetFlagBit(4, false);
		win->SetFlagBit(0x8000, true);
		if (GetPropUInt(bag, 0xF01A, &v))
			win->SetFlagBit(1, v != 0);
		if (GetPropUInt(bag, 0xF01C, &v))
			win->SetFlagBit(0x100, v != 0);
		if (GetPropUInt(bag, 0xF01D, &v))
			win->SetFlagBit(0x200, v != 0);
		if (GetPropUInt(bag, 0xF01E, &v))
			win->SetFlagBit(0x800, v != 0);
		if (GetPropUInt(bag, 0xF025, &v))
			win->SetFlagBit(0x8000, v != 0);
		if (GetPropUInt(bag, 0xF026, &v))
			win->SetFlagBit(4, v != 0);
		if (GetPropUInt(bag, 0xF023, &v))
			win->SetFlagBit(0x80000, v != 0);
		if (GetPropUInt(bag, 0xF024, &v))
			win->SetFlagBit(0x200000, v != 0);
		if (GetPropUInt(bag, 0x100, &v))
			win->SetXX(v);
		text.Construct();
		if (GetPropString(bag, (cRZString *)&text, 0x101))
		{
			int rect[4];
			sscanf(text.Str().c_str(), "( %d, %d, %d, %d)", &rect[0], &rect[1], &rect[2], &rect[3]);
			win->SetRect(rect);
		}
		else
		{
			uint32_t g;
			if (GetPropInt2(bag, 0x102, (int *)&g, (int *)&v))
				win->SetPos(g, v);
			if (GetPropInt2(bag, 0x103, (int *)&g, (int *)&v))
				win->SetSize(g, v);
		}
			uint32_t r, g;
			if (GetPropColor(bag, 0x104, (uint8_t *)&r, (uint8_t *)&g, (uint8_t *)&v))
				win->SetRGB(r, g, v);
		}
		if (GetPropString(bag, (cRZString *)&text, 0x105))
			win->SetName((cRZString *)&text);
		{
		gx = 0;
		gy = 0;
		if (GetPropString(bag, (cRZString *)&text, 0x106))
		{
			sscanf(text.Str().c_str(), "{%x,%x}", &gx, &gy);
			cBrowserString name;
			name.Construct();
			if (NameOfImage(gx, gy, (cRZString *)&name))
				win->SetName((cRZString *)&name);
			cResKey3 key;
			key.group = gx;
			key.instance = gy;
			key.type = 0x2026960B;
			SetParamKey(win, 0x0B31771A, &key);
			name.Destroy();
		}
		pair[0] = gx;
		pair[1] = gy;
		win->SetParam(0x3ACA6906, new cVarData(pair, 8, 0x8000));
		if (HasProp(bag, 0x107))
			win->SetFlagBit(0x20000, true);
		cBrowserString item;
		item.Construct();
		{
		VecHolder93 *list = new VecHolder93;
		list->AddRef();
		VecStr133 *vp = &list->vec;
		GetPropString(bag, (cRZString *)&item, 0x108);
		vp->push_back(*(cRZString *)&item);
		GetPropString(bag, (cRZString *)&item, 0x109);
		vp->push_back(*(cRZString *)&item);
		GetPropString(bag, (cRZString *)&item, 0x10A);
		vp->push_back(*(cRZString *)&item);
		GetPropString(bag, (cRZString *)&item, 0x10B);
		vp->push_back(*(cRZString *)&item);
		GetPropString(bag, (cRZString *)&item, 0x10C);
		vp->push_back(*(cRZString *)&item);
		GetPropString(bag, (cRZString *)&item, 0x10D);
		vp->push_back(*(cRZString *)&item);
		GetPropString(bag, (cRZString *)&item, 0x10E);
		vp->push_back(*(cRZString *)&item);
		GetPropString(bag, (cRZString *)&item, 0x10F);
		vp->push_back(*(cRZString *)&item);
		cVarObj133 *var = (cVarObj133 *)new cVarEmpty;
		var->AddRef();
		var->SetUnknown(list);
		win->SetParam(0xBACA6879, var);
		var->Release();
		list->Release();
		}
		item.Destroy();
		}
		text.Destroy();
	}
	else
	{
		uint32_t v;
		if (GetPropUInt(bag, 0xF01B, &v))
			win->SetFlagBit(2, v != 0);
		if (GetPropUInt(bag, 0xF01F, &v))
			win->SetFlagBit(0x10000, v != 0);
		if (GetPropUInt(bag, 0xF020, &v))
			win->SetFlagBit(0x20000, v != 0);
		if (GetPropUInt(bag, 0xF021, &v))
			win->SetFlagBit(0x40000, v != 0);
		if (GetPropUInt(bag, 0xF022, &v))
			win->SetFlagBit(0x100000, v != 0);
	}
}
#pragma code_seg()
#pragma code_seg(".text$00957A9B")
bool cHostF72::Create(PropBag *bag)
{
	uint32_t clsid = 0;
	tApplyFn fn;
	if (GetPropUInt(bag, 0xFFFFFFFF, &clsid) && clsid != 0)
	{
		uint32_t iid = 0;
		if (!GetPropUInt(bag, 0xFFFFFFFE, &iid))
		{
			MapNode *n = gIdMap.Find(&clsid);
			if (n != gIdMap.header)
				iid = n->value;
		}
		cIGZUnknown **pw = &p10;
		p10 = 0;
		if (!GZCOM()->GetClassObject(clsid, 0x22ba0121, (void **)pw))
		{
			MapNode *it;
			for (it = gIdMap.header->left; it != gIdMap.header; it = MapNext(it))
			{
				if (it->value == *(volatile uint32_t *)&iid)
					goto found;
			}
			goto fallback;
found:
			if (GZCOM()->GetClassObject(it->key, 0x22ba0121, (void **)pw))
				goto created;
fallback:
			if (!GZCOM()->GetClassObject(0x478d1e6f, 0x22ba0121, (void **)pw))
				return false;
		}
created:
		((cWSetParam *)*pw)->m(0xE85EEBDE, new cVarUInt(clsid));
		if (iid)
			((cWSetParam *)*pw)->m(0x08D6E462, new cVarUInt(iid));
		flag1c = true;
		fn = 0;
		MapNode *f = gFactoryMap.Find(&iid);
		if (f != gFactoryMap.header)
		{
			fn = (tApplyFn)f->value;
			if (fn)
				fn(*pw, bag, true);
		}
		ApplyProps((cWinObj *)*pw, bag, true);
		ReleaseRequest(*pw, true);
		((cWSlot4 *)*pw)->m();
		if (p14)
		{
			((cAttachTo *)p14)->m(*pw);
			p14->Release();
			p14 = 0;
		}
		else
			((cAttachTo *)RZGetBtnWinMgr()->GetSub())->m(*pw);
		((cWSlot23 *)*pw)->m();
		if (fn)
			fn(*pw, bag, false);
		ApplyProps((cWinObj *)*pw, bag, false);
	}
	return false;
}
#pragma code_seg(".text$009505B6")
void ApplyControlProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtJ> t;
	if (win->QueryInterface(0x21335C59, t.AsPPVoid()))
	{
		if (apply)
		{
			cBrowserString caption;
			caption.Construct();
			uint32_t w;
			if (GetPropUInt(bag, 0xF000, &w))
			{
				t->SetText(RZGetBtnSvc()->GetText(w));
				SetCaptionId(win, w, 0);
			}
			else if (GetPropString(bag, (cRZString *)&caption, 0xF000))
				SetCaptionString(win, (cRZString *)&caption, 0);
			else
			{
				cRZString key("main9");
				uint32_t id = RZGetBtnSvc()->FindId(key);
				t->SetText(RZGetBtnSvc()->GetText(id));
			}
			uint32_t a;
			uint32_t b;
			if (GetPropColor(bag, 0xF00F, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorA(0, RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropColor(bag, 0xF010, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorA(1, RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropColor(bag, 0xF011, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorA(2, RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropColor(bag, 0xE03, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorB(0, RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropColor(bag, 0xE04, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorB(1, RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropColor(bag, 0xE05, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorB(2, RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropColor(bag, 0xE06, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorB(3, RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropColor(bag, 0xE07, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&w))
				t->SetColorC(RZGetGfxSys()->MakeColor(a, b, w));
			if (GetPropUInt(bag, 0xE08, &w))
			{
				uint32_t m = w;
				if (m > 0xFF)
					m = 0xFF;
				w = m;
				t->SetAlpha((float)w * (1.0f / 255.0f));
			}
			w = 0;
			if (GetPropUInt(bag, 0xE00, &w))
				t->SetFlagA(w != 0);
			w = 0;
			if (GetPropUInt(bag, 0xF005, &w))
			{
				switch (w)
				{
				case 0xE01: t->SetStyle(2); break;
				case 0xE02: t->SetStyle(3); break;
				case 0xF00A: t->SetStyle(1); break;
				}
			}
			cBrowserString margins;
			margins.Construct();
			if (GetPropString(bag, (cRZString *)&margins, 0xF004))
			{
				uint32_t commas = 0;
				uint32_t i = 0;
				uint32_t length = ((cRZString *)&margins)->cRZString::Strlen();
				const char *s = margins.Str().c_str();
				for (; i < length; i++)
				{
					if (s[i] == ',')
						commas++;
				}
				if (commas == 1)
				{
					int x;
					int y;
					sscanf(s, "(%d,%d)", &x, &y);
					t->SetInsets(x, y, x, y);
				}
				else if (commas == 3)
				{
					int p;
					int q;
					int r;
					int u;
					sscanf(s, "(%d,%d,%d,%d)", &p, &q, &r, &u);
					t->SetInsets(p, q, r, u);
				}
			}
			margins.Destroy();
			caption.Destroy();
		}
		else
		{
			int lo;
			int hi;
			{
				uint32_t x;
				if (GetPropUInt(bag, 0xE09, &x))
					t->SetX(x);
			}
			{
				uint32_t x;
				if (GetPropUInt(bag, 0x400, &x))
					t->SetFlagB(x != 0);
			}
			{
				uint32_t x;
				if (GetPropUInt(bag, 0xE0A, &x))
					t->SetY(x);
			}
			if (GetPropInt2(bag, 0xE0B, &lo, &hi))
				t->SetSpan(lo, hi - lo);
		}
	}
}
#pragma code_seg()
#pragma code_seg()

// ---- f168 additions ----
class cSndHookF62
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0094C813
	virtual uint32_t AddRef();   // 0x0094C7CE
	virtual uint32_t Release();   // 0x0094C7E5
	virtual bool Slot3(uint32_t a, uint32_t b);   // 0x0062C980
	virtual bool Slot4(uint32_t a, uint32_t message, uint32_t c, uint32_t d, uint32_t e);   // 0x0094C835
	virtual bool Slot5(uint32_t a);   // 0x0094C851
	cSndHookF62() : refCount(0) {}
	uint32_t refCount;
};

struct cRect4F62 { int a, b, c, d; cRect4F62(int a_, int b_, int c_, int d_) : a(a_), b(b_), c(c_), d(d_) {} };
class cTgtN
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0;
	virtual void SetFlag(uint32_t mask, bool value) = 0;   // 6
	virtual void SetHook(cSndHookF62 *hook) = 0;   // 7
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;
	virtual void SetImage(uint32_t mode, cImgObj *img) = 0;   // 13
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void SetValue(uint32_t v) = 0;   // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void SetPair(int a, int b) = 0;   // 26
	virtual void s27() = 0; virtual void s28() = 0;
	virtual void SetRect(uint32_t a, uint32_t b, uint32_t c, const cRect4F62 *rect) = 0;   // 29
	virtual void SetPair2(int a, int b) = 0;   // 30
};

#pragma code_seg(".text$009513BC")
void ApplyFlagProps(cWinObj *win, PropBag *bag, bool apply)
{
	cTgtN *target = 0;
	uint32_t v;
	if (win->QueryInterface(0x5386D516, (void **)&target))
	{
		if (apply)
		{
			int x,y;
			if (GetPropUInt(bag, 0x10004, &v))
				target->SetFlag(1, v != 0);
			if (GetPropUInt(bag, 0x10005, &v))
				target->SetFlag(2, v != 0);
			if (GetPropUInt(bag, 0x10006, &v))
				target->SetFlag(4, v != 0);
			if (GetPropUInt(bag, 0x10007, &v))
				target->SetFlag(0x10, v != 0);
			if (GetPropUInt(bag, 0x10008, &v))
				target->SetFlag(0x20, v != 0);
			if (GetPropUInt(bag, 0x10009, &v))
				target->SetFlag(0x40, v != 0);
			if (GetPropUInt(bag, 0x1000A, &v))
				target->SetFlag(0x100, v != 0);
			if (GetPropUInt(bag, 0x1000B, &v))
				target->SetFlag(0x200, v != 0);
			if (GetPropUInt(bag, 0x1000C, &v))
				target->SetFlag(0x400, v != 0);
			if (GetPropUInt(bag, 0x1000D, &v))
				target->SetFlag(0x1000, v == 0);
			if (GetPropUInt(bag, 0xF00D, &v))
				target->SetFlag(0x2000, v == 0);
			if (GetPropUInt(bag, 0xF019, &v))
				target->SetFlag(0x4000, v == 0);
			if (GetPropUInt(bag, 0x1000E, &v))
				target->SetFlag(0x8000, v == 0);
			if (GetPropUInt(bag, 0x1000F, &v))
				target->SetFlag(0x10000, v != 0);
			{uint32_t w; if (GetPropUInt(bag,0x10000,&w)) target->SetValue(w);}
			cBrowserString text; text.Construct();
			{uint32_t A,B;
			if (GetPropString(bag, (cRZString *)&text, 0xF016) && sscanf(text.Str().c_str(), "{%x,%x}", &A, &B) == 2)
			{
				cImgObj *img = LoadImg(A, B);
				v = 0;
				GetPropUInt(bag, 0x10001, &v);
				if (img)
				{
					uint32_t mode = 1;
					switch (v)
					{
					case 0:
					case 2:
						mode = v;
					}
					target->SetImage(mode, img);
				}
				cResKey3 key;
				key.group = A;
				key.instance = B;
				key.type = 0x856DDBAC;
				SetParamKey(win, 0xAB428C5D, &key);
				SetParamPair(win, A, B, 0);
				if (img)
					img->Release();
			}
}
			if (GetPropInt2(bag, 0xF004, &x, &y))
				target->SetPair(x, y);
			target->SetHook(new cSndHookF62);
			text.Destroy();
		}
		else
		{
			for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				switch (bag->begin[i].id)
				{
				case 0x10002:
					{
						cPropVal *value = bag->begin[i].value;
						if (value && value->GetType() == 0x800E)
						{
							cBrowserString text;
							text.Construct();
							bag->begin[i].value->GetString((cRZString *)&text);
							int p, q;
							if (sscanf(text.Str().c_str(), "(%u,%d)", &p, &q) == 2)
								target->SetPair2(p, q);
							text.Destroy();
						}
					}
					break;
				case 0x10003:
					{
						cPropVal *value = bag->begin[i].value;
						if (value && value->GetType() == 0x800E)
						{
							cBrowserString text;
							text.Construct();
							bag->begin[i].value->GetString((cRZString *)&text);
							int r0, r1, r2, r3;
							if (sscanf(text.Str().c_str(), "(%u,%d,%d,%d,%d)", &v, &r0, &r1, &r2, &r3) == 5)
							{
								cRect4F62 rc(r0, r1, r2, r3);
								target->SetRect(v, 0, 0, &rc);
							}
							text.Destroy();
						}
					}
					break;
				}
			}
		}
	}
	if (target)
		target->Release();
}
#pragma code_seg()

class cTgtO
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0;
	virtual void SetKind(uint32_t v) = 0;   // 4
	virtual void s5() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 6
	virtual void s7() = 0; virtual void s8() = 0;
	virtual void SetS9(int v) = 0;   // 9
	virtual void SetPair10(int a, int b) = 0;   // 10
	virtual void s11() = 0;
	virtual void SetS12(int v) = 0;   // 12
	virtual void s13() = 0;
	virtual void SetImage(cImgObj *img, uint32_t flags) = 0;   // 14
	virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0;
	virtual void SetText(void *text) = 0;   // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void SetMode(uint32_t v) = 0;   // 27
	virtual void s28() = 0;
	virtual void SetPair(int a, int b) = 0;   // 29
	virtual void s30() = 0;
	virtual void SetColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 31
};

#pragma code_seg(".text$00950AF6")
void ApplyOProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtO> t;
	if (win->QueryInterface(0x612CE0C3, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t a;
			uint32_t b;
			uint32_t c;
			{
				uint32_t u;
				if (GetPropUInt(bag, 0x1000, &u))
				{
					switch (u)
					{
					case 0: t->SetKind(0); break;
					case 0xF006: t->SetKind(1); break;
					case 0xF007: t->SetKind(2); break;
					}
				}
			}
			{
				uint32_t f;
				if (GetPropUInt(bag, 0xF019, &f))
					t->SetFlag(1, f != 0);
				if (GetPropUInt(bag, 0xF00D, &f))
					t->SetFlag(2, f != 0);
				if (GetPropUInt(bag, 0x1001, &f))
					t->SetFlag(0x1000, f != 0);
				if (GetPropUInt(bag, 0x1002, &f))
					t->SetFlag(0x2000, f != 0);
				if (GetPropUInt(bag, 0x1003, &f))
					t->SetFlag(0x4000, f != 0);
			}
			cBrowserString caption;
			caption.Construct();
			{
				uint32_t u;
				if (GetPropUInt(bag, 0xF000, &u))
				{
					t->SetText(RZGetBtnSvc()->GetText(u));
					SetCaptionId(win, u, 0);
				}
				else if (GetPropString(bag, (cRZString *)&caption, 0xF000))
					SetCaptionString(win, (cRZString *)&caption, 0);
				else
				{
					cRZString key("main9");
					uint32_t id = RZGetBtnSvc()->FindId(key);
					t->SetText(RZGetBtnSvc()->GetText(id));
				}
			}
			if (GetPropColor(bag, 0xF00F, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(0, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF010, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(2, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF011, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(1, RZGetGfxSys()->MakeColor(a, b, c));
			cBrowserString imageText;
			imageText.Construct();
			if (GetPropString(bag, (cRZString *)&imageText, 0xF016))
			{
				uint32_t u;
				uint32_t g;
				sscanf(imageText.Str().c_str(), "{%x,%x}", &u, &g);
				cImgObj *img = LoadImg(u, g);
				if (img)
					t->SetImage(img, 0);
				cResKey3 key;
				key.group = u;
				key.instance = g;
				key.type = 0x856DDBAC;
				SetParamKey(win, 0x8BD1333A, &key);
				SetParamPair(win, u, g, 0);
				if (img)
					img->Release();
			}
			uint32_t m;
			if (GetPropUInt(bag, 0xF015, &m))
			{
				switch (m)
				{
				case 0xF006: t->SetMode(0); break;
				case 0xF007: t->SetMode(2); break;
				case 0xF008: t->SetMode(1); break;
				}
			}
			int p, q;
			if (GetPropInt2(bag, 0xF004, &p, &q))
				t->SetPair(p, q);
			bool any = false;
			uint32_t c0 = 0, c1 = 0, c2 = 0, c3 = 0;
			if (GetPropColor(bag, 0x1006, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
			{
				c0 = c1 = c2 = c3 = RZGetGfxSys()->MakeColor(a, b, c);
				any = true;
			}
			if (GetPropColor(bag, 0x1007, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
			{
				c0 = RZGetGfxSys()->MakeColor(a, b, c);
				any = true;
			}
			if (GetPropColor(bag, 0x1008, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
			{
				c1 = RZGetGfxSys()->MakeColor(a, b, c);
				any = true;
			}
			if (GetPropColor(bag, 0x1009, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
			{
				c2 = RZGetGfxSys()->MakeColor(a, b, c);
				any = true;
			}
			if (GetPropColor(bag, 0x100A, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
			{
				c3 = RZGetGfxSys()->MakeColor(a, b, c);
				any = true;
			}
			if (any)
				t->SetColors(c0, c1, c2, c3);
			imageText.Destroy();
			caption.Destroy();
		}
		else
		{
			int lo, hi;
			if (GetPropInt2(bag, 0x1004, &lo, &hi))
				t->SetPair10(lo, hi);
			int v1;
			if (GetPropSInt(bag, 0x1005, &v1))
				t->SetS12(v1);
			int v2;
			if (GetPropSInt(bag, 0x40A, &v2))
				t->SetS9(v2);
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0094EE39")
void ApplyLProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtL> t;
	if (win->QueryInterface(0x4132242B, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t x = 0;
			bool b1 = true;
			bool b0 = false;
			if (GetPropUInt(bag, 0x402, &x))
				b1 = x == 1;
			if (GetPropUInt(bag, 0x401, &x))
				b0 = x == 1;
			t->SetE(b1, b0);
			cBrowserString caption;
			caption.Construct();
			{
				uint32_t u;
				if (GetPropUInt(bag, 0xF000, &u))
				{
					t->SetCaption(RZGetBtnSvc()->GetText(u));
					SetCaptionId(win, u, 0);
				}
				else if (GetPropString(bag, (cRZString *)&caption, 0xF000))
					SetCaptionString(win, (cRZString *)&caption, 0);
			}
			uint32_t a;
			uint32_t b;
			uint32_t c;
			if (GetPropColor(bag, 0xF00F, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(0, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF010, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(1, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF011, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(2, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0x408, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetF(RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropUInt(bag, 0xF019, &x))
				t->SetG(x == 1);
			cBrowserString pairText;
			pairText.Construct();
			if (GetPropString(bag, (cRZString *)&pairText, 0x40B))
			{
				int r1, g1, b1_, r2, g2, b2;
				if (sscanf(pairText.Str().c_str(), "(%d,%d,%d)(%d,%d,%d)", &r1, &g1, &b1_, &r2, &g2, &b2) == 6)
					t->SetColors(RZGetGfxSys()->MakeColor(r1, g1, b1_), RZGetGfxSys()->MakeColor(r2, g2, b2));
			}
			if (GetPropUInt(bag, 0xF00B, &x))
				t->SetH(x == 1);
			int lo, hi;
			if (GetPropInt2(bag, 0x500, &lo, &hi))
				t->SetI(lo, hi);
			if (GetPropInt2(bag, 0xF004, &lo, &hi))
				t->SetJ(lo, hi);
			if (GetPropUInt(bag, 0x504, &x))
				t->SetB(x == 1);
			pairText.Destroy();
			caption.Destroy();
		}
		else
		{
			uint32_t i = 0;
			for (uint32_t count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0x502 && bag->begin[i].value->GetType() == 0x800E)
				{
					cBrowserString text;
					text.Construct();
					bag->begin[i].value->GetString((cRZString *)&text);
					t->AddText((cRZString *)&text, -2, 0);
					text.Destroy();
				}
			}
			uint32_t x;
			if (GetPropUInt(bag, 0x503, &x) && x == 1)
			{
				t->Fn14();
				t->Fn16();
			}
			if (GetPropUInt(bag, 0x501, &x))
				t->SetA(x, true);
			if (GetPropUInt(bag, 0x505, &x))
				t->SetC(x);
			if (GetPropUInt(bag, 0x506, &x))
				t->SetD(x);
			if (HasProp(bag, 0x304))
			{
				win->SetParam(0xDACF8F9C, new cVarBool(true));
				t->Fn9();
				t->Fn47();
				t->Fn48();
			}
			else
				win->SetParam(0xDACF8F9C, new cVarBool(false));
		}
	}
}
#pragma code_seg()

class cTgtQ
{
public:
	virtual void s0() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3() = 0; virtual void s4() = 0;
	virtual void SetFlag(uint32_t mask, bool v) = 0;   // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void SetImage(uint32_t mode, cImgObj *img, const int *rect) = 0;   // 12
	virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void SetText(void *text) = 0;   // 19
	virtual void SetTextId(uint32_t id) = 0;   // 20
	virtual void s21() = 0; virtual void s22() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0;
	virtual void SetMode(uint32_t v) = 0;   // 27
	virtual void s28() = 0;
	virtual void SetInsets(int a, int b, int c, int d) = 0;   // 29
	virtual void SetSpan(int a, int b) = 0;   // 30
	virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0;
	virtual void SetName(cRZString *name) = 0;   // 35
	virtual void s36() = 0; virtual void s37() = 0;
	virtual void SetColorX(uint32_t color) = 0;   // 38
	virtual void s39() = 0;
	virtual void SetPairC(int a, int b) = 0;   // 40
	virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0;
	virtual void SetInstance(uint32_t a, uint32_t b) = 0;   // 45
};
struct cRect16 { int v[4]; };

#pragma code_seg(".text$0094F757")
void ApplyQProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtQ> t;
	if (win->QueryInterface(0x8810, t.AsPPVoid()))
	{
		if (apply)
		{
			uint32_t v;
			if (GetPropUInt(bag, 0xA00, &v))
				t->SetFlag(1, v != 0);
			if (GetPropUInt(bag, 0xA01, &v))
				t->SetFlag(2, v != 0);
			if (GetPropUInt(bag, 0xA02, &v))
				t->SetFlag(4, v != 0);
			if (GetPropUInt(bag, 0xF00D, &v))
				t->SetFlag(0x10, v == 0);
			if (GetPropUInt(bag, 0xA03, &v))
				t->SetFlag(0x20, v != 0);
			if (GetPropUInt(bag, 0xA04, &v))
				t->SetFlag(0x40, v != 0);
			if (GetPropUInt(bag, 0xA05, &v))
				t->SetFlag(0x80, v != 0);
			if (GetPropUInt(bag, 0xA06, &v))
				t->SetFlag(0x100, v != 0);
			if (GetPropUInt(bag, 0xA07, &v))
				t->SetFlag(0x200, v == 0);
			if (GetPropUInt(bag, 0xA08, &v))
				t->SetFlag(0x400, v == 0);
			uint32_t w;
			v = 0;
			if (GetPropUInt(bag, 0xF005, &w))
			{
				switch (w)
				{
				case 0xA00: v = 3; break;
				case 0xA09: v = 1; break;
				case 0xA0A: v = 2; break;
				case 0xA0B: v = 2; break;
				case 0xA0C: v = 3; break;
				case 0xA0D: v = 3; break;
				case 0xA0E: v = 4; break;
				case 0xA0F: v = 4; break;
				case 0xA1B: v = 4; break;
				}
			}
			cBrowserString caption;
			caption.Construct();
			{
				uint32_t u;
				if (GetPropUInt(bag, 0xF000, &u))
				{
					t->SetTextId(u);
					SetCaptionId(win, u, 0);
				}
				else if (GetPropString(bag, (cRZString *)&caption, 0xF000))
					SetCaptionString(win, (cRZString *)&caption, 0);
				else
				{
					cRZString key("main9");
					uint32_t id = RZGetBtnSvc()->FindId(key);
					t->SetText(RZGetBtnSvc()->GetText(id));
				}
			}
			uint32_t a;
			uint32_t b;
			uint32_t c;
			if (GetPropColor(bag, 0xF00F, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(0, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF010, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(4, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF011, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(2, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF012, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(1, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF013, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(5, RZGetGfxSys()->MakeColor(a, b, c));
			if (GetPropColor(bag, 0xF014, (uint8_t *)&a, (uint8_t *)&b, (uint8_t *)&c))
				t->SetColor(3, RZGetGfxSys()->MakeColor(a, b, c));
			cBrowserString text;
			text.Construct();
			if (GetPropString(bag, (cRZString *)&text, 0xF004))
			{
				uint32_t commas = 0;
				uint32_t i = 0;
				uint32_t length = ((cRZString *)&text)->cRZString::Strlen();
				const char *s = text.Str().c_str();
				for (; i < length; i++)
				{
					if (s[i] == ',')
						commas++;
				}
				if (commas == 1)
				{
					int x;
					int y;
					sscanf(s, "(%d,%d)", &x, &y);
					t->SetSpan(x, y);
				}
				else if (commas == 3)
				{
					int p;
					int q;
					int r;
					int u;
					sscanf(s, "(%d,%d,%d,%d)", &p, &q, &r, &u);
					t->SetInsets(p, q, r, u);
				}
			}
			if (GetPropString(bag, (cRZString *)&text, 0xF016))
			{
				uint32_t g;
				uint32_t h;
				sscanf(text.Str().c_str(), "{%x,%x}", &g, &h);
				cImgObj *img = LoadImg(g, h);
				if (img)
				{
					cRect16 rc = *(const cRect16 *)img->GetDefaultRect();
					t->SetImage(v, img, rc.v);
				}
				else
					t->SetImage(v, 0, 0);
				{
					cResKey3 key;
					key.group = g;
					key.instance = h;
					key.type = 0x856DDBAC;
					SetParamKey(win, 0x2B343BEC, &key);
				}
				SetParamPair(win, g, h, 0);
				if (img)
					img->Release();
			}
			else
				t->SetImage(v, 0, 0);
			uint32_t md;
			if (GetPropUInt(bag, 0xF015, &md))
			{
				switch (md)
				{
				case 0xF006: t->SetMode(1); break;
				case 0xF007: t->SetMode(2); break;
				case 0xF008: t->SetMode(0); break;
				}
			}
			cBrowserString name1;
			name1.Construct();
			if (GetPropString(bag, (cRZString *)&name1, 0xA10))
				t->SetName((cRZString *)&name1);
			cBrowserString name2;
			name2.Construct();
			if (GetPropString(bag, (cRZString *)&name2, 0xA12))
			{
				uint32_t g2;
				uint32_t h2;
				sscanf(name2.Str().c_str(), "{%x,%x}", &g2, &h2);
				cBrowserString nm;
				nm.Construct();
				if (NameOfImage(g2, h2, (cRZString *)&nm))
					t->SetName((cRZString *)&nm);
				cResKey3 key;
				key.group = g2;
				key.instance = h2;
				key.type = 0x2026960B;
				SetParamKey(win, 0x2B340FFE, &key);
				nm.Destroy();
			}
			int lo, hi;
			if (GetPropInt2(bag, 0xA11, &lo, &hi))
				t->SetPairC(lo, hi);
			uint32_t cx;
			if (GetPropUInt(bag, 0xA18, &cx))
				t->SetColorX(cx);
			else
				t->SetColorX(0x1000000);
			cBrowserString name3;
			name3.Construct();
			if (GetPropString(bag, (cRZString *)&name3, 0xA19))
			{
				uint32_t g3;
				uint32_t h3;
				sscanf(name3.Str().c_str(), "{%x,%x}", &g3, &h3);
				uint32_t pair[2];
				pair[0] = g3;
				pair[1] = h3;
				win->SetParam(0xA5BE39D, new cVarData(pair, 8, 0x8000));
				t->SetInstance(0, h3);
			}
			else
				t->SetInstance(0, 0);
			if (GetPropString(bag, (cRZString *)&name3, 0xA1A))
			{
				uint32_t g4;
				uint32_t h4;
				sscanf(name3.Str().c_str(), "{%x,%x}", &g4, &h4);
				uint32_t pair[2];
				pair[0] = g4;
				pair[1] = h4;
				win->SetParam(0x4A5BE2F8, new cVarData(pair, 8, 0x8000));
				t->SetInstance(1, h4);
			}
			else
				t->SetInstance(1, 0);
			name3.Destroy();
			name2.Destroy();
			name1.Destroy();
			text.Destroy();
			caption.Destroy();
		}
		else
		{
			uint32_t v;
			if (GetPropUInt(bag, 0xA02, &v))
				t->SetFlag(4, v != 0);
		}
	}
}
#pragma code_seg()

// ---- comma separated spec splitter (register argument: the source string in edi) ----
struct cSpecElem
{
	uint8_t data[0x14];
	cSpecElem();   // 0x00578390
	~cSpecElem();   // 0x00414250
	const char *CStr();   // 0x009D7E63
	std::string &Str() { return *reinterpret_cast<std::string *>(data + 4); }
};
struct cSpecDst { void Assign(const cSpecElem &src); };   // 0x00424380 (the destination string, assigned from an element)
int __cdecl SpecAtoi(const char *s);   // 0x0090FE93
uint32_t __cdecl SpecParseFlags(const char *s);   // 0x0090FCEF
void __cdecl SpecSplit(const char *text, uint32_t length, char separator, cSpecElem *out, uint32_t *count);   // 0x00910BD3
#pragma code_seg(".text$00956464")
static __declspec(noinline) bool SplitSpec(cRZString *src, int *o1, int *o2, uint32_t *flags, cRZString *name, uint32_t *o4, int *o5, int *o6, int *o7, int *o8, int *o9)
{
	cSpecElem parts[11];
	uint32_t count = 11;
	SpecSplit(src->data(), src->size(), ',', parts, &count);
	bool ok;
	if (count >= 4)
	{
		*o1 = SpecAtoi(parts[0].CStr());
		*o2 = SpecAtoi(parts[1].CStr());
		*flags = SpecParseFlags(parts[2].CStr());
		uint32_t i = 4;
		if (*flags & 0x40000)
			((cSpecDst *)name)->Assign(parts[3]);
		else
		{
			name->Sprintf("%s,%s", parts[3].Str().c_str(), parts[4].Str().c_str());
			i = 5;
		}
		if (*flags & 0x1000)
		{
			*o4 = RZGetBtnSvc()->FindId(*(cRZString *)&parts[i++]);
			*o5 = SpecAtoi(parts[i++].CStr());
			*o6 = SpecAtoi(parts[i++].CStr());
			*o7 = SpecAtoi(parts[i++].CStr());
			*o8 = SpecAtoi(parts[i].CStr());
			*o9 = SpecAtoi(parts[i + 1].CStr());
		}
		ok = true;
	}
	else
		ok = false;
	return ok;
}
#pragma code_seg()

/// Anchor for the splitter above (its real callers are not matched yet).
template<int N> struct cF168Anchor
{
	static __declspec(noinline) bool Run(cRZString *src, int *a, int *b, uint32_t *f, cRZString *n, uint32_t *c, int *d, int *e, int *g, int *h, int *i)
	{
		return SplitSpec(src, a, b, f, n, c, d, e, g, h, i);
	}
};
template struct cF168Anchor<0>;

/// Anchor: keeps the register-convention statics referenced (their real callers ApplyProps and the 0x94E7C8 reader are not matched yet).
template<int N> struct cF162Anchor
{
	static __declspec(noinline) bool Run(PropBag *bag, cRZString *s)
	{
		NameOfImage(0, 0, s);
		ApplyFlagTable((const FlagEnt *)0, bag, 0);
		return true;
	}
};
template struct cF162Anchor<0>;

#pragma code_seg(".text$0094CE28")
// (reads a label's properties: position 0x1200 / 0x1201, caption 0xF000, two "(r,g,b)" colours and an image name)
void ApplyLabelProps_0094CE28(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cTgtB> label;
	if (win->QueryInterface(0x032F0B3C, label.AsPPVoid()) && apply)
	{
		uint32_t x, y;
		if (GetPropUInt(bag, 0x1200, &x))
			label->SetX(x);
		if (GetPropUInt(bag, 0x1201, &y))
			label->SetY(y);
		uint32_t captionId;
		cRZString caption;
		if (GetPropUInt(bag, 0xF000, &captionId))
		{
			label->SetCaption(RZGetBtnSvc()->GetText(captionId));
			SetCaptionId(win, captionId, 0);
		}
		else if (GetPropString(bag, &caption, 0xF000))
			SetCaptionString(win, &caption, 0);
		else
		{
			cRZString key("main9");
			uint32_t defaultId = RZGetBtnSvc()->FindId(key);
			label->SetCaption(RZGetBtnSvc()->GetText(defaultId));
		}
		uint32_t backColor = 0;
		uint32_t textColor = (uint32_t)-1;
		for (uint32_t i = 0, count = bag->end - bag->begin; i < count; i++)
		{
			switch (bag->begin[i].id)
			{
			case 0x1202:
				{
					cPropVal *property = bag->begin[i].value;
					if (!property || property->GetType() != 0x800E)
						break;
					cRZString *imageText = new cRZString;
					imageText->AddRef();
					bag->begin[i].value->GetString(imageText);
					label->SetBitmap(imageText, textColor, backColor, 0, 0);
					imageText->Release();
				}
				break;
			case 0xF001:
				{
					cPropVal *property = bag->begin[i].value;
					if (!property || property->GetType() != 0x800E)
						break;
					cRZString colorText;
					bag->begin[i].value->GetString(&colorText);
					uint32_t red, green, blue;
					sscanf(colorText.c_str(), "(%d,%d,%d)", &red, &green, &blue);
					backColor = RZGetGfxSys()->MakeColor(red, green, blue);
				}
				break;
			case 0xF002:
				{
					cPropVal *property = bag->begin[i].value;
					if (!property || property->GetType() != 0x800E)
						break;
					cRZString colorText;
					bag->begin[i].value->GetString(&colorText);
					uint32_t red, green, blue;
					sscanf(colorText.c_str(), "(%d,%d,%d)", &red, &green, &blue);
					textColor = RZGetGfxSys()->MakeColor(red, green, blue);
				}
				break;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/o1/cGZLegacyControl/GZWinPropReaders.cpp
// merge-vas: 0094CE28
