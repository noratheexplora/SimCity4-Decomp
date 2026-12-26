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
class cIGZImgCacheB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual bool GetName(const cResKey3 *key, cRZString *out) = 0; };   // 4
class cIGZImgSvcB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0;
	virtual cIGZImgCacheB *GetCache() = 0; };   // 9
class cIGZResManB { public: virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
	virtual bool GetResource(const cResKey3 *key, uint32_t iid, void **out, uint32_t a, uint32_t b) = 0; };   // 4
class cImgSvcPtrB { public: cImgSvcPtrB(); ~cImgSvcPtrB(); operator cIGZImgSvcB *() const { return p; } private: cIGZImgSvcB *p; };   // 0x00449750
class cResManPtrB { public: cResManPtrB(); ~cResManPtrB(); cIGZResManB *operator->() const { return p; } private: cIGZResManB *p; };   // 0x004496C0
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

// the string calls that the shared cRZString above does not declare (the option readers use the
// out-of-line assignment)
class cTokenString : public cRZString
{
public:
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C
	void Assign(const cRZString &src);              // 0x00424380 (out-of-line operator=)
};

// one entry of an option group
class cGroupOption
{
public:
	virtual void vfn_0x00() = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual cWinObj *GetWindow() = 0;   // 0x0C
};

// the option group interface 0xA1336CC0 (names inferred from what the reader passes)
class cIGZWinOptGrp
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual cWinObj *AsIGZWin() = 0;                            // 0x0C
	virtual void vfn_0x10() = 0;
	virtual void SetOptGrpFlag(uint32_t mask, bool value) = 0;         // 0x14
	virtual void SetGutters(int x, int y) = 0;                   // 0x18
	virtual void vfn_0x1C() = 0;
	virtual void SetLabelFont(void *text) = 0;                     // 0x20
	virtual void SetBtnFont(void *text) = 0;                     // 0x24
	virtual void SetFontColor(uint32_t which, uint32_t color) = 0;   // 0x28
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void SetValue(uint32_t index) = 0;               // 0x38
	virtual void OptBtnAdd(uint32_t id, cRZString *name, uint32_t value, cImgObj *image, const int *rect) = 0;   // 0x3C
	virtual void vfn_0x40() = 0;
	virtual void OptBtnMoveTo(uint32_t id, int x, int y) = 0;    // 0x44
	virtual void OptBtnSize(uint32_t id, int x, int y) = 0;  // 0x48
	virtual bool GetOptBtn(uint32_t id, cGroupOption **out) = 0;      // 0x4C
	virtual void SetBackBMP(cImgObj *image) = 0;                   // 0x50
	virtual void SetOutlineColors(uint32_t a, uint32_t b, uint32_t c, uint32_t d) = 0;   // 0x54
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0;
	virtual void SetAutoFillType(uint32_t mode, uint32_t value) = 0;     // 0x70
};






#pragma code_seg(".text$00956C46")
// (reads an option group's properties; without `apply` it reads only the list of options)
void ApplyOptGroupProps(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cIGZWinOptGrp> group;
	if (win->QueryInterface(0xA1336CC0, group.AsPPVoid()))
	{
		if (apply)
		{
			{
				uint32_t value;
				if (GetPropUInt(bag, 0xF00, &value))
					group->SetOptGrpFlag(1, value == 1);
				if (GetPropUInt(bag, 0xF01, &value))
					group->SetOptGrpFlag(2, value == 1);
				if (GetPropUInt(bag, 0xF02, &value))
					group->SetOptGrpFlag(4, value == 1);
				if (GetPropUInt(bag, 0xF019, &value))
					group->SetOptGrpFlag(8, value == 1);
			}
			int spacingX, spacingY;
			if (GetPropInt2(bag, 0xF004, &spacingX, &spacingY))
				group->SetGutters(spacingX, spacingY);
			cRZString caption;
			{
				uint32_t value;
				if (GetPropUInt(bag, 0xF03, &value))
				{
					group->SetLabelFont(RZGetBtnSvc()->GetText(value));
					SetCaptionId(win, value, 0);
				}
				else if (GetPropString(bag, &caption, 0xF03))
					SetCaptionString(win, &caption, 0);
				if (GetPropUInt(bag, 0xF04, &value))
				{
					group->SetBtnFont(RZGetBtnSvc()->GetText(value));
					SetCaptionId(win, value, 1);
				}
				else if (GetPropString(bag, &caption, 0xF04))
					SetCaptionString(win, &caption, 1);
			}
			uint32_t red, green, blue;
			if (GetPropColor(bag, 0xF05, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				group->SetFontColor(0, RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0xF06, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				group->SetFontColor(1, RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0xF07, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				group->SetFontColor(2, RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0xF08, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				group->SetFontColor(3, RZGetGfxSys()->MakeColor(red, green, blue));
			if (GetPropColor(bag, 0xF09, (uint8_t *)&red, (uint8_t *)&green, (uint8_t *)&blue))
				group->SetFontColor(4, RZGetGfxSys()->MakeColor(red, green, blue));
			cRZString fontKey;
			if (GetPropString(bag, &fontKey, 0xF0A))
			{
				uint32_t keyGroup, keyInstance;
				sscanf(fontKey.c_str(), "{%x,%x}", &keyGroup, &keyInstance);
				cRZString fontName;
				if (NameOfImage(keyGroup, keyInstance, &fontName))
					group->AsIGZWin()->SetName(&fontName);
				uint32_t key[2];
				key[0] = keyGroup;
				key[1] = keyInstance;
				win->SetParam(0x4A4AF4AC, new cVarData(key, 8, 0x8000));
			}
			cRZString text;
			if (GetPropString(bag, &text, 0xF0B))
			{
				uint32_t imageGroup, imageInstance;
				if (sscanf(text.c_str(), "{%x,%x}", &imageGroup, &imageInstance) == 2)
				{
					cImgObj *image = LoadImg(imageGroup, imageInstance);
					if (image)
						group->SetBackBMP(image);
					SetParamPair(win, imageGroup, imageInstance, 0);
					if (image)
						image->Release();
				}
			}
			int red1, green1, blue1, red2, green2, blue2, red3, green3, blue3, red4, green4, blue4;
			if (GetPropString(bag, &text, 0x40B))
			{
				if (sscanf(text.c_str(), "(%d,%d,%d)(%d,%d,%d)(%d,%d,%d)(%d,%d,%d)", &red1, &green1, &blue1,
				                      &red2, &green2, &blue2, &red3, &green3, &blue3, &red4, &green4, &blue4) == 12)
				{
					group->SetOutlineColors(RZGetGfxSys()->MakeColor(red1, green1, blue1),
					                      RZGetGfxSys()->MakeColor(red2, green2, blue2),
					                      RZGetGfxSys()->MakeColor(red3, green3, blue3),
					                      RZGetGfxSys()->MakeColor(red4, green4, blue4));
				}
			}
			uint32_t fill;
			if (GetPropUInt(bag, 0xF0C, &fill))
			{
				if (fill == 0xF0E)
				{
					if (GetPropUInt(bag, 0xF10, &fill))
						group->SetAutoFillType(0, fill);
				}
				else
					group->SetAutoFillType(1, 0);
			}
		}
		else
		{
			cRZString text;
			cRZString token;
			cRZString name;
			uint32_t i, count;
			uint32_t id;
			int x, y;
			uint32_t imageGroup = 0, imageInstance = 0;
			for (i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0xF0D && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString(&text);
					static_cast<cTokenString &>(token).Assign(static_cast<cTokenString &>(text).SplitToken(":"));
					sscanf(token.c_str(), "%d", &id);
					static_cast<cTokenString &>(name).Assign(static_cast<cTokenString &>(text).SplitToken(":"));
					static_cast<cTokenString &>(token).Assign(static_cast<cTokenString &>(text).SplitToken(":"));
					uint32_t value;
					sscanf(token.c_str(), "%d", &value);
					cImgObj *image = 0;
					static_cast<cTokenString &>(token).Assign(static_cast<cTokenString &>(text).SplitToken(":"));
					if (sscanf(token.c_str(), "{%x,%x}", &imageGroup, &imageInstance) == 2)
						image = LoadImg(imageGroup, imageInstance);
					int rect[4] = { 0, 0, 1, 1 };
					static_cast<cTokenString &>(token).Assign(text);
					int left, top, right, bottom;
					if (sscanf(token.c_str(), "(%d,%d,%d,%d)", &left, &top, &right, &bottom) == 4)
					{
						rect[0] = left;
						rect[1] = top;
						rect[2] = right;
						rect[3] = bottom;
					}
					group->OptBtnAdd(id, &name, value, image, rect);
					cGroupOption *option = 0;
					if (group->GetOptBtn(id, &option))
					{
						SetParamPair(option->GetWindow(), imageGroup, imageInstance, 0);
						option->Release();
						option = 0;
					}
					if (image)
						image->Release();
				}
			}
			for (i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0xF11 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString(&text);
					static_cast<cTokenString &>(token).Assign(static_cast<cTokenString &>(text).SplitToken(":"));
					sscanf(token.c_str(), "%d", &id);
					if (sscanf(text.c_str(), "(%d,%d)", &x, &y) == 2)
						group->OptBtnMoveTo(id, x, y);
				}
				if (bag->begin[i].id == 0xF12 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString(&text);
					static_cast<cTokenString &>(token).Assign(static_cast<cTokenString &>(text).SplitToken(":"));
					sscanf(token.c_str(), "%d", &id);
					if (sscanf(text.c_str(), "(%d,%d)", &x, &y) == 2)
						group->OptBtnSize(id, x, y);
				}
			}
			uint32_t selected;
			if (GetPropUInt(bag, 0x501, &selected))
				group->SetValue(selected);
			if (HasProp(bag, 0x304))
			{
				win->SetParam(0xDACF8F9C, new cVarBool(true));
				group->vfn_0x60();
			}
			else
				win->SetParam(0xDACF8F9C, new cVarBool(false));
		}
	}
}
#pragma code_seg()









// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft tested the property value pointer for null before GetType in all three option loops; the binary does not
// improves: 00956C46
// needs-merge-with: src/o1/cGZLegacyControl/GZWinPropReaders.cpp
