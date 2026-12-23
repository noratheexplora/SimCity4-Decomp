// flags: o1
// GZWin script-property readers (names inferred): one per window class, each applies a property bag (id -> value) to the window; they share file-static helpers that take the bag in edi and the output string in ebx (register arguments).
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	// (the body is visible: the unused string of the grid reader is destroyed without a vtable store; a declared-only constructor adds it)
	cRZString() : refCount(0) {}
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


#define CATX(a, b) CATX2(a, b)
#define CATX2(a, b) a##b
#define PAD virtual void CATX(pad, __COUNTER__)();
#define PAD4 PAD PAD PAD PAD

// the grid's window (only the slots used here)
class cGridWindow
{
public:
	PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4
	PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4
	PAD4 PAD4 PAD4
	virtual void InvalidateSelfAndParents();                                                // +0x170
	PAD4 PAD4 PAD4 PAD PAD PAD
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue);     // +0x1b0
};

// how one cell is drawn (0x24 bytes)
struct cGridCellFormat
{
	cGridCellFormat();   // 0x009A5BF2
	void *font;           // +0x00
	int fontStyle;        // +0x04
	uint32_t colors[5];   // +0x08
	int8_t mode;          // +0x1C (1 or -1)
	uint8_t alignX;       // +0x1D
	uint8_t alignY;       // +0x1E
	uint8_t wrap;         // +0x1F
	int color;            // +0x20
};

// interface 0xDAA6B9BE of the grid window (slot names as in the integrated cIGZWinGrid)
class cIGZWinGrid
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	PAD PAD
	virtual cGridWindow *AsIGZWin();                                          // +0x14
	PAD4
	virtual void SetFlagBits(uint32_t flag);                                  // +0x28
	PAD
	virtual void ClearFlagBits(uint32_t flag);                                // +0x30
	PAD PAD
	virtual void SetDefaultFont(void *font);                                  // +0x3c
	PAD
	virtual bool SetDefaultFontColor(uint32_t color, uint32_t index);         // +0x44
	PAD PAD PAD
	virtual bool SetDefaultTextWrapping(bool wrap);                           // +0x54
	PAD PAD
	virtual bool SetGutters(int left, int top, int right, int bottom);        // +0x60
	PAD PAD
	virtual void SetOutlineUse(bool use, uint32_t color);                     // +0x6c
	PAD4 PAD4 PAD PAD PAD
	virtual bool SetSelectionRules(int columns, int rule);                    // +0x9c
	PAD4 PAD4 PAD4 PAD4 PAD PAD
	virtual bool SetGridColors(uint32_t first, uint32_t second);              // +0xe8
	PAD
	virtual bool SetDefaultTextAlignment(int alignment);                      // +0xf0
	PAD PAD PAD
	virtual void SetDefaultColumnWidth(int width);                            // +0x100
	virtual bool SetColumnWidth(int first, int count, int width);             // +0x104
	virtual void SetDefaultRowHeight(int height);                             // +0x108
	virtual bool SetRowHeight(int first, int count, int height);              // +0x10c
	PAD4 PAD PAD
	virtual bool EnableHeaders(bool columns, bool rows);                      // +0x128
	PAD
	virtual bool SetHeaderSizes(int columns, int rows);                       // +0x130
	PAD4 PAD4
	virtual bool SetCellFormat(int column, int row, const cGridCellFormat *format);   // +0x154
	PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD PAD
	virtual bool SetCellText(int column, int row, const char *text, uint32_t length, int copy, bool flag);   // +0x1c0
	PAD
	virtual bool SetCellImage(int column, int row, cImgObj *image, int count);   // +0x1c8
};

// a variant that holds an interface
class cObjectVariant
{
public:
	cObjectVariant();   // 0x009166D4
	PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4 PAD4
	PAD4 PAD4 PAD4 PAD4 PAD4 PAD
	virtual void SetUnknown(cIGZUnknown *object);   // +0xf4
	uint8_t data[0x10];
};

// one cell of the property 0x1625: "column,row,flags,image or text,..."
struct cGridCellSpec
{
	cGridCellSpec();     // 0x0094D490
	uint32_t group;      // +0x00
	uint32_t instance;   // +0x04
	uint32_t flags;      // +0x08
	cRZString text;      // +0x0C
	uint32_t font;       // +0x20
	int fontStyle;       // +0x24
	int alignX;          // +0x28
	int alignY;          // +0x2C
	int wrap;            // +0x30
	int color;           // +0x34
};

// one column width or row height: "first,last,size"
struct cGridSizeSpec
{
	int first;
	int last;
	int size;
};

// the sparse matrices that keep the specs (0x24 bytes, the same constructor for all of them); the
// two size matrices are separate types in the binary
template <class T, int K> struct cGridMatrix
{
	cGridMatrix();   // 0x009ABB63
	bool Set(int column, int row, const T *value, T *old);
	uint8_t rows[0x0C];   // +0x00 (a map)
	int count;            // +0x0C
	int rowMin, rowMax;   // +0x10
	int columnMin, columnMax;
	bool inUse;           // +0x20
};
typedef cGridMatrix<cGridSizeSpec, 1> cGridColumnMatrix;   // Set at 0x009583C5
typedef cGridMatrix<cGridSizeSpec, 2> cGridRowMatrix;      // Set at 0x009584E0
typedef cGridMatrix<cGridCellSpec, 3> cGridCellMatrix;     // Set at 0x0095A0F3

// reference-counted owner of a matrix (vtables 0x00AD538C, 0x00AD5398, 0x00AD53A4)
template <class T> class cGridMatrixHolder : public cIGZUnknown
{
public:
	cGridMatrixHolder(T *object) : ptr(object), refCount(0), owned(object != 0) {}
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	T *ptr;              // +0x04
	uint32_t refCount;   // +0x08
	bool owned;          // +0x0C
};

// sets or clears one grid flag from a yes/no property (`value` stays in scope: the cell loop reads it again)
#define APPLY_FLAG(id, flag) \
	{ \
		if (GetPropSInt(bag, id, &value)) \
		{ \
			if (value) \
				grid->SetFlagBits(flag); \
			else \
				grid->ClearFlagBits(flag); \
		} \
	}

#pragma code_seg(".text$0095A250")
void InterpretPropertiesGZWinGrid(cWinObj *win, PropBag *bag, bool apply)
{
	cRZAutoRefCount<cIGZWinGrid> grid;
	if (win->QueryInterface(0xDAA6B9BE, grid.AsPPVoid()))
	{
		if (apply)
		{
			{
				uint8_t red, green, blue;
				if (GetPropColor(bag, 0x1601, &red, &green, &blue))
					grid->SetDefaultFontColor(grid->AsIGZWin()->MakeColor(red, green, blue), 0);
			}
			cRZString fontName;
			uint32_t fontId;
			if (GetPropUInt(bag, 0xF000, &fontId))
			{
				grid->SetDefaultFont(RZGetBtnSvc()->GetText(fontId));
				SetCaptionId(win, fontId, 0);
			}
			else if (GetPropString(bag, &fontName, 0xF000))
				SetCaptionString(win, &fontName, 0);
			else
				grid->SetDefaultFont(RZGetBtnSvc()->GetText(0x68963C4C));
			int alignment;
			if (GetPropSInt(bag, 0x1602, &alignment))
				grid->SetDefaultTextAlignment(alignment);
			uint32_t wrap = 0;
			if (GetPropUInt(bag, 0x1603, &wrap))
			{
				if (wrap)
					grid->SetDefaultTextWrapping(true);
				else
					grid->SetDefaultTextWrapping(false);
			}
			else
				grid->SetDefaultTextWrapping(false);
			int gutters[4];
			if (GetPropInt4(bag, 0xF004, gutters))
				grid->SetGutters(gutters[0], gutters[1], gutters[2], gutters[3]);
			else
				grid->SetGutters(0, 0, 0, 0);
			int selectionColumns = 2;
			GetPropSInt(bag, 0x1605, &selectionColumns);
			int selectionRule = 1;
			GetPropSInt(bag, 0x1606, &selectionRule);
			grid->SetSelectionRules(selectionColumns, selectionRule);
			uint32_t outline = 0;
			GetPropUInt(bag, 0x1616, &outline);
			uint8_t red = 0, green = 0, blue = 0;
			GetPropColor(bag, 0x1604, &red, &green, &blue);
			grid->SetOutlineUse(outline == 1, grid->AsIGZWin()->MakeColor(red, green, blue));
			int columnWidth = 100;
			int rowHeight = 20;
			GetPropSInt(bag, 0x1607, &columnWidth);
			grid->SetDefaultColumnWidth(columnWidth);
			GetPropSInt(bag, 0x1608, &rowHeight);
			grid->SetDefaultRowHeight(rowHeight);
			uint32_t headers;
			GetPropUInt(bag, 0x1609, &headers);
			switch (headers)
			{
			case 0: grid->EnableHeaders(true, true); break;
			case 1: grid->EnableHeaders(true, false); break;
			case 2: grid->EnableHeaders(false, true); break;
			default: grid->EnableHeaders(false, false); break;
			}
			int columnHeader = 0;
			int rowHeader = 0;
			GetPropSInt(bag, 0x160A, &columnHeader);
			GetPropSInt(bag, 0x160B, &rowHeader);
			grid->SetHeaderSizes(columnHeader, rowHeader);
			int value;
			APPLY_FLAG(0x160C, 0)
			APPLY_FLAG(0x160D, 1)
			APPLY_FLAG(0x160E, 2)
			if (GetPropSInt(bag, 0x160F, &value))
			{
				if (value)
					grid->SetFlagBits(4);
				else
				{
					grid->ClearFlagBits(4);
					grid->AsIGZWin()->InvalidateSelfAndParents();
				}
			}
			APPLY_FLAG(0x1610, 8)
			APPLY_FLAG(0x1611, 0x10)
			APPLY_FLAG(0x1612, 0x20)
			APPLY_FLAG(0x1613, 0x40)
			APPLY_FLAG(0x1614, 0x80)
			APPLY_FLAG(0x1615, 0x100)
			APPLY_FLAG(0x1616, 0x200)
			APPLY_FLAG(0x1617, 0x400)
			APPLY_FLAG(0x1618, 0x800)
			APPLY_FLAG(0x1619, 0x1000)
			APPLY_FLAG(0x161A, 0x2000)
			APPLY_FLAG(0x161B, 0x4000)
			APPLY_FLAG(0x161C, 0x8000)
			APPLY_FLAG(0x161D, 0x10000)
			APPLY_FLAG(0x161E, 0x20000)
			APPLY_FLAG(0x161F, 0x40000)
			APPLY_FLAG(0x1620, 0x80000)
			APPLY_FLAG(0x1621, 0x19BFF)
			APPLY_FLAG(0x1622, 0xFFFFFFFF)

			cRZString text;
			cRZString name;
			cRZString unusedText;   // (constructed and destroyed, never used)
			uint32_t i, count;
			cGridCellMatrix *cells = 0;
			for (i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0x1625 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString(&text);
					cGridCellSpec cell;
					int column, row;
					uint32_t flags;
					if (SplitSpec(&text, &column, &row, &flags, &name, &cell.font, &cell.fontStyle, &cell.alignX, &cell.alignY, &cell.wrap, &cell.color))
					{
						uint32_t group, instance;
						// (the binary tests the last grid flag property here, not the cell's own flags)
						if (!(value & 0x40000))
							sscanf(name.ToChar(), "%08x,%08x", &group, &instance);
						if (!cells)
						{
							cells = new cGridCellMatrix;
							cGridMatrixHolder<cGridCellMatrix> *holder = new cGridMatrixHolder<cGridCellMatrix>(cells);
							holder->AddRef();
							cObjectVariant *variant = new cObjectVariant;
							variant->SetUnknown(holder);
							win->SetParam(0x287A7136, variant);
							holder->Release();
						}
						cell.flags = flags;
						if (flags & 0x40000)
						{
							cell.text.Sprintf("%s", name.c_str());
							if (flags & 0x80000)
								grid->SetCellText(column, row, cell.text.ToChar(), cell.text.size(), 1, true);
							else
								grid->SetCellText(column, row, cell.text.ToChar(), cell.text.size(), 1, false);
						}
						else
						{
							cell.group = group;
							cell.instance = instance;
							if (flags & 0x2000)
							{
								cImgObj *image = LoadImg(cell.group, cell.instance);
								if (image)
								{
									grid->SetCellImage(column, row, image, 1);
									image->Release();
								}
							}
							else if (flags & 0x10000)
							{
								cRZString imageName;
								if (NameOfImage(cell.group, cell.instance, &imageName))
								{
									if (flags & 0x80000)
										grid->SetCellText(column, row, imageName.ToChar(), imageName.Strlen(), 1, true);
									else
										grid->SetCellText(column, row, imageName.ToChar(), imageName.Strlen(), 1, false);
								}
							}
						}
						if (cell.flags & 0x1000)
						{
							cGridCellFormat format;
							if (cell.font)
								format.font = RZGetBtnSvc()->GetText(cell.font);
							format.fontStyle = cell.fontStyle;
							format.alignX = cell.alignX;
							format.alignY = cell.alignY;
							format.mode = (cell.flags & 0x100000) ? 1 : -1;
							format.wrap = cell.wrap;
							format.color = cell.color;
							grid->SetCellFormat(column, row, &format);
						}
						cells->Set(column, row, &cell, 0);
					}
				}
			}
			cGridColumnMatrix *columns = 0;
			for (i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0x1626 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString(&text);
					cGridSizeSpec spec;
					spec.first = 0xDEADBEEF;
					spec.last = 0xDEADBEEF;
					spec.size = 0;
					if (sscanf(text.c_str(), "%d,%d,%d", &spec.first, &spec.last, &spec.size) == 3)
					{
						if (!columns)
						{
							columns = new cGridColumnMatrix;
							cGridMatrixHolder<cGridColumnMatrix> *holder = new cGridMatrixHolder<cGridColumnMatrix>(columns);
							holder->AddRef();
							cObjectVariant *variant = new cObjectVariant;
							variant->SetUnknown(holder);
							win->SetParam(0xC88CCB6D, variant);
							holder->Release();
						}
						columns->Set(spec.first, 0, &spec, 0);
						grid->SetColumnWidth(spec.first, 1, spec.size);
					}
				}
			}
			cGridRowMatrix *rows = 0;
			for (i = 0, count = bag->end - bag->begin; i < count; i++)
			{
				if (bag->begin[i].id == 0x1627 && bag->begin[i].value->GetType() == 0x800E)
				{
					bag->begin[i].value->GetString(&text);
					cGridSizeSpec spec;
					spec.first = 0xDEADBEEF;
					spec.last = 0xDEADBEEF;
					spec.size = 0;
					if (sscanf(text.c_str(), "%d,%d,%d", &spec.first, &spec.last, &spec.size) == 3)
					{
						if (!rows)
						{
							rows = new cGridRowMatrix;
							cGridMatrixHolder<cGridRowMatrix> *holder = new cGridMatrixHolder<cGridRowMatrix>(rows);
							holder->AddRef();
							cObjectVariant *variant = new cObjectVariant;
							variant->SetUnknown(holder);
							win->SetParam(0xC88CCB6E, variant);
							holder->Release();
						}
						rows->Set(0, spec.first, &spec, 0);
						grid->SetRowHeight(spec.first, spec.last - spec.first + 1, spec.size);
					}
				}
			}
		}
		else
		{
			uint8_t red, green, blue;
			red = green = blue = 0;
			GetPropColor(bag, 0x1623, &red, &green, &blue);
			uint32_t firstColor = grid->AsIGZWin()->MakeColor(red, green, blue);
			red = green = blue = 0;
			GetPropColor(bag, 0x1624, &red, &green, &blue);
			// (made before the grid pointer is read again for the last call)
			uint32_t secondColor = grid->AsIGZWin()->MakeColor(red, green, blue);
			grid->SetGridColors(firstColor, secondColor);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0095A250
// needs-merge-with: src/o1/cGZLegacyControl/GZWinPropReaders.cpp
