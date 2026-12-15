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
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();   // 0x0090EB8E
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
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

struct cBrowserString_00946039
{
	uint8_t data[0x14];
	void Construct();   // 0x00578390
	void Destroy() { reinterpret_cast<cRZString *>(this)->cRZString::~cRZString(); }
	std::string &Str_00946039() { return *reinterpret_cast<std::string *>(data + 4); }
};

#include <stdio.h>
#include "cRZAutoRefCount.h"
struct cResKey3_00946039 { uint32_t type; uint32_t group; uint32_t instance; };
class cPropVal_00946039;
class cWinObj_00946039;
class cIGZBtnSvc_00946039;
class cIGZGfxSys_00946039;
class cImgObj_00946039;
class cImgHolder_00946039;
class cIGZImgCache_00946039;
class cIGZImgSvc_00946039;
class cIGZResMan3_00946039;
class cTgtA_00946039;
class cTgtB_00946039;
class cTgtD_00946039;
class cTgtE_00946039;
class cTgtF_00946039;
class cTgtG_00946039;
class cTgtH_00946039;
class cTgtI_00946039;
class cTgtJ_00946039;
class cTgtC_00946039;
class cPropVal_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual void Release() = 0;   // 2
	virtual uint32_t GetType_00946039() = 0;   // 3
	virtual void s4_00946039() = 0; virtual void s5_00946039() = 0; virtual void s6_00946039() = 0; virtual void s7_00946039() = 0; virtual void s8_00946039() = 0;
	virtual void s9_00946039() = 0; virtual void s10_00946039() = 0; virtual void s11_00946039() = 0; virtual void s12_00946039() = 0; virtual void s13_00946039() = 0;
	virtual void s14_00946039() = 0; virtual void s15_00946039() = 0; virtual void s16_00946039() = 0; virtual void s17_00946039() = 0; virtual void s18_00946039() = 0;
	virtual void s19_00946039() = 0; virtual void s20_00946039() = 0; virtual void s21_00946039() = 0; virtual void s22_00946039() = 0; virtual void s23_00946039() = 0;
	virtual void s24_00946039() = 0; virtual void s25_00946039() = 0; virtual void s26_00946039() = 0; virtual void s27_00946039() = 0; virtual void s28_00946039() = 0;
	virtual void s29_00946039() = 0; virtual void s30_00946039() = 0; virtual void s31_00946039() = 0; virtual void s32_00946039() = 0; virtual void s33_00946039() = 0;
	virtual void s34_00946039() = 0; virtual void s35_00946039() = 0; virtual void s36_00946039() = 0; virtual void s37_00946039() = 0; virtual void s38_00946039() = 0;
	virtual void s39_00946039() = 0; virtual void s40_00946039() = 0; virtual void s41_00946039() = 0; virtual void s42_00946039() = 0; virtual void s43_00946039() = 0;
	virtual void s44_00946039() = 0; virtual void s45_00946039() = 0; virtual void s46_00946039() = 0; virtual void s47_00946039() = 0; virtual void s48_00946039() = 0;
	virtual void s49_00946039() = 0; virtual void s50_00946039() = 0; virtual void s51_00946039() = 0; virtual void s52_00946039() = 0; virtual void s53_00946039() = 0;
	virtual void s54_00946039() = 0;
	virtual bool GetString_00946039(cRZString *out) = 0;   // 55
	virtual void s56_00946039() = 0; virtual void s57_00946039() = 0; virtual void s58_00946039() = 0; virtual void s59_00946039() = 0; virtual void s60_00946039() = 0;
	virtual void s61_00946039() = 0; virtual void s62_00946039() = 0; virtual void s63_00946039() = 0; virtual void s64_00946039() = 0; virtual void s65_00946039() = 0;
	virtual void s66_00946039() = 0; virtual void s67_00946039() = 0; virtual void s68_00946039() = 0; virtual void s69_00946039() = 0; virtual void s70_00946039() = 0;
	virtual void s71_00946039() = 0; virtual void s72_00946039() = 0;
	virtual uint32_t *GetUIntPtr_00946039() = 0;   // 73
	virtual void s74_00946039() = 0;
	virtual int *GetSIntPtr_00946039() = 0;   // 75
};

class cWinObj_00946039
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3_00946039() = 0; virtual void s4_00946039() = 0; virtual void s5_00946039() = 0; virtual void s6_00946039() = 0; virtual void s7_00946039() = 0;
	virtual void s8_00946039() = 0; virtual void s9_00946039() = 0; virtual void s10_00946039() = 0; virtual void s11_00946039() = 0; virtual void s12_00946039() = 0;
	virtual void s13_00946039() = 0; virtual void s14_00946039() = 0; virtual void s15_00946039() = 0; virtual void s16_00946039() = 0; virtual void s17_00946039() = 0;
	virtual void s18_00946039() = 0; virtual void s19_00946039() = 0; virtual void s20_00946039() = 0; virtual void s21_00946039() = 0; virtual void s22_00946039() = 0;
	virtual void s23_00946039() = 0; virtual void s24_00946039() = 0; virtual void s25_00946039() = 0; virtual void s26_00946039() = 0; virtual void s27_00946039() = 0;
	virtual void s28_00946039() = 0; virtual void s29_00946039() = 0; virtual void s30_00946039() = 0; virtual void s31_00946039() = 0; virtual void s32_00946039() = 0;
	virtual void s33_00946039() = 0; virtual void s34_00946039() = 0; virtual void s35_00946039() = 0; virtual void s36_00946039() = 0; virtual void s37_00946039() = 0;
	virtual void s38_00946039() = 0; virtual void s39_00946039() = 0; virtual void s40_00946039() = 0; virtual void s41_00946039() = 0; virtual void s42_00946039() = 0;
	virtual void s43_00946039() = 0; virtual void s44_00946039() = 0; virtual void s45_00946039() = 0; virtual void s46_00946039() = 0; virtual void s47_00946039() = 0;
	virtual void s48_00946039() = 0; virtual void s49_00946039() = 0; virtual void s50_00946039() = 0; virtual void s51_00946039() = 0; virtual void s52_00946039() = 0;
	virtual void SetSize(uint32_t w, uint32_t h) = 0;   // 53
	virtual void SetRect_00946039(int *r) = 0; virtual void s55_00946039() = 0; virtual void SetPos(int a, int b) = 0; virtual void s57_00946039() = 0; virtual void s58_00946039() = 0;
	virtual void s59_00946039() = 0; virtual void s60_00946039() = 0; virtual void s61_00946039() = 0; virtual void s62_00946039() = 0; virtual void s63_00946039() = 0;
	virtual void SetXX_00946039(uint32_t v) = 0; virtual void s65_00946039() = 0; virtual void s66_00946039() = 0; virtual void s67_00946039() = 0;
	virtual void SetFlagBit_00946039(uint32_t mask, bool v) = 0;   // 68
	virtual void s69_00946039() = 0; virtual void s70_00946039() = 0; virtual void s71_00946039() = 0; virtual void s72_00946039() = 0; virtual void s73_00946039() = 0;
	virtual void SetName_00946039(cRZString *s) = 0; virtual void s75_00946039() = 0; virtual void s76_00946039() = 0; virtual void s77_00946039() = 0; virtual void s78_00946039() = 0;
	virtual void s79_00946039() = 0; virtual void s80_00946039() = 0; virtual void s81_00946039() = 0; virtual void s82_00946039() = 0; virtual void s83_00946039() = 0;
	virtual void s84_00946039() = 0; virtual void s85_00946039() = 0; virtual void s86_00946039() = 0; virtual void s87_00946039() = 0; virtual void s88_00946039() = 0;
	virtual void s89_00946039() = 0; virtual void s90_00946039() = 0; virtual void s91_00946039() = 0; virtual void s92_00946039() = 0; virtual void s93_00946039() = 0;
	virtual void s94_00946039() = 0; virtual void s95_00946039() = 0; virtual void s96_00946039() = 0; virtual void s97_00946039() = 0; virtual void s98_00946039() = 0;
	virtual void s99_00946039() = 0; virtual void s100_00946039() = 0; virtual void s101_00946039() = 0; virtual void s102_00946039() = 0; virtual void s103_00946039() = 0;
	virtual void s104_00946039() = 0; virtual void s105_00946039() = 0; virtual void s106_00946039() = 0; virtual void SetRGB_00946039(uint32_t r, uint32_t g, uint32_t b) = 0; virtual void s108_00946039() = 0;
	virtual void s109_00946039() = 0; virtual void s110_00946039() = 0; virtual void s111_00946039() = 0; virtual void s112_00946039() = 0;
	virtual bool GetParam(uint32_t key, void **variant) = 0;   // 113
	virtual bool SetParam(uint32_t key, void *variant) = 0;   // 114
};

class cIGZBtnSvc_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3_00946039() = 0; virtual void s4_00946039() = 0;
	virtual void *GetText_00946039(uint32_t id) = 0;   // 5
	virtual void s6_00946039() = 0; virtual void s7_00946039() = 0; virtual void s8_00946039() = 0; virtual void s9_00946039() = 0; virtual void s10_00946039() = 0;
	virtual void s11_00946039() = 0; virtual void s12_00946039() = 0; virtual void s13_00946039() = 0; virtual void s14_00946039() = 0; virtual void s15_00946039() = 0;
	virtual void s16_00946039() = 0; virtual void s17_00946039() = 0; virtual void s18_00946039() = 0; virtual void s19_00946039() = 0; virtual void s20_00946039() = 0;
	virtual void s21_00946039() = 0; virtual void s22_00946039() = 0; virtual void s23_00946039() = 0; virtual void s24_00946039() = 0; virtual void s25_00946039() = 0;
	virtual void s26_00946039() = 0; virtual void s27_00946039() = 0; virtual void s28_00946039() = 0; virtual void s29_00946039() = 0; virtual void s30_00946039() = 0;
	virtual void s31_00946039() = 0; virtual void s32_00946039() = 0; virtual void s33_00946039() = 0; virtual void s34_00946039() = 0; virtual void s35_00946039() = 0;
	virtual void s36_00946039() = 0;
	virtual void *GetItem_00946039(uint32_t id) = 0;   // 37
	virtual uint32_t FindId_00946039(const cRZString &name) = 0;   // 38
};

class cIGZGfxSys_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3_00946039() = 0; virtual void s4_00946039() = 0;
	virtual void s5_00946039() = 0; virtual void s6_00946039() = 0; virtual void s7_00946039() = 0; virtual void s8_00946039() = 0; virtual void s9_00946039() = 0;
	virtual void s10_00946039() = 0; virtual void s11_00946039() = 0; virtual void s12_00946039() = 0; virtual void s13_00946039() = 0; virtual void s14_00946039() = 0;
	virtual void s15_00946039() = 0; virtual void s16_00946039() = 0; virtual void s17_00946039() = 0; virtual void s18_00946039() = 0; virtual void s19_00946039() = 0;
	virtual void s20_00946039() = 0; virtual void s21_00946039() = 0; virtual void s22_00946039() = 0; virtual void s23_00946039() = 0; virtual void s24_00946039() = 0;
	virtual void s25_00946039() = 0; virtual void s26_00946039() = 0; virtual void s27_00946039() = 0; virtual void s28_00946039() = 0; virtual void s29_00946039() = 0;
	virtual void s30_00946039() = 0; virtual void s31_00946039() = 0; virtual void s32_00946039() = 0; virtual void s33_00946039() = 0;
	virtual uint32_t MakeColor(uint32_t r, uint32_t g, uint32_t b) = 0;   // 34
};

class cImgObj_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3_00946039() = 0; virtual void s4_00946039() = 0; virtual void s5_00946039() = 0; virtual void s6_00946039() = 0; virtual void s7_00946039() = 0;
	virtual void s8_00946039() = 0;
	virtual uint32_t GetW() = 0;   // 9
	virtual uint32_t GetH() = 0;   // 10
	virtual void s11_00946039() = 0;
	virtual int *GetDefaultRect_00946039() = 0;   // 12
};

class cImgHolder_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual cImgObj_00946039 *Get() = 0;   // 3
};

class cIGZImgCache_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual cImgObj_00946039 *Find(const cResKey3_00946039 *key) = 0;   // 3
};

class cIGZImgSvc_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3_00946039() = 0; virtual void s4_00946039() = 0;
	virtual void s5_00946039() = 0; virtual void s6_00946039() = 0; virtual void s7_00946039() = 0; virtual void s8_00946039() = 0;
	virtual cIGZImgCache_00946039 *GetCache_00946039() = 0;   // 9
};

class cIGZResMan3_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual bool GetResource_00946039(const cResKey3_00946039 *key, uint32_t iid, void **out, uint32_t a, uint32_t b) = 0;   // 3
};

class cTgtA_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3_00946039() = 0; virtual void s4_00946039() = 0; virtual void s5_00946039() = 0; virtual void s6_00946039() = 0;
	virtual void SetCaption(void *text) = 0;   // 7
	virtual void SetX_00946039(uint32_t v) = 0;   // 8
	virtual void SetY_00946039(uint32_t v) = 0;   // 9
	virtual void SetText_00946039(void *t) = 0;   // 10
};

class cTgtB_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void SetBitmap_00946039(cRZString *path, uint32_t b, uint32_t a, uint32_t c, uint32_t d) = 0;   // 3
	virtual void s4_00946039() = 0; virtual void s5_00946039() = 0; virtual void s6_00946039() = 0;
	virtual void SetCaption(void *text) = 0;   // 7
	virtual void SetX_00946039(uint32_t v) = 0;   // 8
	virtual void SetY_00946039(uint32_t v) = 0;   // 9
};

class cTgtD_00946039
{
public:
	virtual void s0_00946039() = 0; virtual void s1() = 0;
	virtual void Release() = 0;   // 2
	virtual void s3_00946039() = 0; virtual void s4_00946039() = 0; virtual void s5_00946039() = 0; virtual void s6_00946039() = 0; virtual void s7_00946039() = 0;
	virtual void s8_00946039() = 0; virtual void s9_00946039() = 0;
	virtual void SetColor(uint32_t which, uint32_t r, uint32_t g, uint32_t b) = 0;   // 10
	virtual void s11_00946039() = 0;
	virtual void SetMask_00946039(uint32_t mask) = 0;   // 12
};

class cTgtE_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3_00946039() = 0; virtual void s4_00946039() = 0;
	virtual void Reset(uint32_t a, uint32_t b) = 0;   // 5
	virtual void s6_00946039() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 7
	virtual void s8_00946039() = 0;
	virtual void SetColor(uint32_t which, uint32_t color) = 0;   // 9
	virtual void s10_00946039() = 0; virtual void s11_00946039() = 0; virtual void s12_00946039() = 0; virtual void s13_00946039() = 0; virtual void s14_00946039() = 0;
	virtual void s15_00946039() = 0; virtual void s16_00946039() = 0; virtual void s17_00946039() = 0; virtual void s18_00946039() = 0;
	virtual void SetTextId_00946039(uint32_t id) = 0;   // 19
	virtual void s20_00946039() = 0;
	virtual void SetMode_00946039(uint32_t m) = 0;   // 21
	virtual void s22_00946039() = 0;
	virtual void SetRange_00946039(int a, int b) = 0;   // 23
	virtual void s24_00946039() = 0;
	virtual void SetRange2_00946039(int a, int b) = 0;   // 25
};

class cTgtF_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void SetMask_00946039(uint32_t m) = 0;   // 3
	virtual void s4_00946039() = 0;
	virtual void SetColor(uint32_t which, uint32_t r, uint32_t g, uint32_t b) = 0;   // 5
	virtual void s6_00946039() = 0; virtual void s7_00946039() = 0; virtual void s8_00946039() = 0; virtual void s9_00946039() = 0; virtual void s10_00946039() = 0;
	virtual void s11_00946039() = 0; virtual void s12_00946039() = 0;
	virtual void SetPairs_00946039(uint32_t n, int *p, uint32_t a, uint32_t b) = 0;   // 13
};

class cTgtG_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3_00946039() = 0;
	virtual void SetImage_00946039(cImgObj_00946039 *img) = 0;   // 4
	virtual void s5_00946039() = 0;
	virtual void SetAlpha(uint32_t which, float a) = 0;   // 6
	virtual void s7_00946039() = 0;
	virtual void SetRect_00946039(int *r) = 0;   // 8
	virtual void s9_00946039() = 0; virtual void s10_00946039() = 0;
	virtual void SetFlag(uint32_t which, bool v) = 0;   // 11
};

class cTgtH_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3_00946039() = 0; virtual void s4_00946039() = 0;
	virtual void SetPage_00946039(int v) = 0;   // 5
	virtual void SetMin_00946039(int v) = 0;   // 6
	virtual void s7_00946039() = 0;
	virtual void SetMax_00946039(int v) = 0;   // 8
	virtual void s9_00946039() = 0;
	virtual void SetOrientation(uint32_t v) = 0;   // 10
	virtual void s11_00946039() = 0;
	virtual void SetImage_00946039(cImgObj_00946039 *img, int *rect) = 0;   // 12
};

class cTgtI_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3_00946039() = 0; virtual void s4_00946039() = 0;
	virtual void SetMode_00946039(int v) = 0;   // 5
	virtual void s6_00946039() = 0;
	virtual void SetRange_00946039(int lo, int hi) = 0;   // 7
	virtual void s8_00946039() = 0;
	virtual void SetOrientation(uint32_t v) = 0;   // 9
	virtual void s10_00946039() = 0;
	virtual void SetLine_00946039(uint32_t v) = 0;   // 11
	virtual void s12_00946039() = 0;
	virtual void SetPage_00946039(uint32_t v) = 0;   // 13
	virtual void s14_00946039() = 0;
	virtual void SetThumb_00946039(int a, int b) = 0;   // 15
	virtual void s16_00946039() = 0;
	virtual void SetImage_00946039(int *rect, cImgObj_00946039 *img, uint32_t flags) = 0;   // 17
};

class cTgtJ_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3_00946039() = 0;
	virtual void SetText_00946039(void *text) = 0;   // 4
	virtual void SetColorA_00946039(uint32_t which, uint32_t color) = 0;   // 5
	virtual void s6_00946039() = 0; virtual void s7_00946039() = 0; virtual void s8_00946039() = 0;
	virtual void SetFlagA_00946039(bool v) = 0;   // 9
	virtual void s10_00946039() = 0;
	virtual void SetStyle_00946039(uint32_t v) = 0;   // 11
	virtual void s12_00946039() = 0; virtual void s13_00946039() = 0;
	virtual void SetColorB_00946039(uint32_t which, uint32_t color) = 0;   // 14
	virtual void s15_00946039() = 0; virtual void s16_00946039() = 0;
	virtual void SetColorC(uint32_t color) = 0;   // 17
	virtual void s18_00946039() = 0;
	virtual void SetAlpha(float a) = 0;   // 19
	virtual void s20_00946039() = 0; virtual void s21_00946039() = 0; virtual void s22_00946039() = 0; virtual void s23_00946039() = 0; virtual void s24_00946039() = 0;
	virtual void SetX_00946039(uint32_t v) = 0;   // 25
	virtual void s26_00946039() = 0; virtual void s27_00946039() = 0;
	virtual void SetFlagB_00946039(bool v) = 0;   // 28
	virtual void SetY_00946039(uint32_t v) = 0;   // 29
	virtual void s30_00946039() = 0;
	virtual void SetSpan_00946039(int a, int b) = 0;   // 31
	virtual void s32_00946039() = 0;
	virtual void SetInsets_00946039(int a, int b, int c, int d) = 0;   // 33
};

class cTgtC_00946039
{
public:
	virtual void s0_00946039() = 0;
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual void s3_00946039() = 0;
	virtual void AddText_00946039(cRZString *text, uint32_t flags) = 0;   // 4
	virtual void s5_00946039() = 0; virtual void s6_00946039() = 0;
	virtual void Clear() = 0;   // 7
	virtual void s8_00946039() = 0; virtual void s9_00946039() = 0;
	virtual void SetText_00946039(void *t) = 0;   // 10
	virtual void SetImage_00946039(cImgObj_00946039 *img) = 0;   // 11
};


struct PropEntry_00946039 { uint32_t id; cPropVal_00946039 *value; };
struct PropBag_00946039 { PropEntry_00946039 *begin; PropEntry_00946039 *end; };
// (variant objects of 0x14 bytes, by what they hold; constructors only called)
struct cVarUInt_00946039 { uint8_t data[0x14]; cVarUInt_00946039(uint32_t value); };                                  // 0x00915D6D
struct cVarBool_00946039 { uint8_t data[0x14]; cVarBool_00946039(bool value); };   // 0x00915E8E
struct cVarString_00946039 { uint8_t data[0x14]; cVarString_00946039(const cRZString *text); };                        // 0x00915CDE
struct cVarData_00946039 { uint8_t data[0x14]; cVarData_00946039(const void *data, uint32_t size, uint32_t flags); };  // 0x00915E53
cIGZBtnSvc_00946039 *RZGetBtnSvc_00946039();   // 0x00913C72
cIGZGfxSys_00946039 *RZGetGfxSys_00946039();   // 0x00913C1A
class cImgSvcPtr_00946039 { public: cImgSvcPtr_00946039(); ~cImgSvcPtr_00946039(); operator cIGZImgSvc_00946039 *() const { return p; } private: cIGZImgSvc_00946039 *p; };   // 0x00449750
class cResMan3Ptr_00946039 { public: cResMan3Ptr_00946039(); ~cResMan3Ptr_00946039(); cIGZResMan3_00946039 *operator->() const { return p; } private: cIGZResMan3_00946039 *p; };   // 0x004496C0
struct cBrowserStringN_00946039 { uint8_t data[0x14]; cBrowserStringN_00946039(); };   // 0x00578390


#pragma code_seg()





#pragma code_seg()
#pragma code_seg()

unsigned long __cdecl RZStringToULong_00946039(const char *s);   // 0x0090FE93
void *__cdecl memset(void *, int, unsigned int);

struct sPoint2_00946039 { long x, y; };
class cPointVec_00946039   // list of (x, y) pairs (one node pointer)
{
public:
	void PushBack(const sPoint2_00946039 &p);   // 0x0089408D
	void *head_00946039;
};
struct cSkinCell_00946039   // one cell record (0x68 bytes; names inferred)
{
	uint8_t pad0[0xC];
	cBrowserString_00946039 name;   // +0x0C
	bool b20;              // +0x20
	uint8_t pad1[3];
	long f24, f28, f2c;
	bool b30, b31;
	uint8_t pad2[2];
	long f34, f38, f3c, f40;
	bool b44;
	uint8_t pad3[3];
	long f48, f4c;
	bool b50;
	uint8_t pad4[3];
	long f54, f58, f5c;
	bool b60;
	uint8_t pad5[3];
	cPointVec_00946039 points;      // +0x64 (object size 0x68)
	cSkinCell_00946039();           // 0x00945DCC
	~cSkinCell_00946039();          // 0x00945F24
};
class cSkinSheet_00946039   // names inferred
{
public:
	uint8_t pad_0x0[8];
	long f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c;
	uint8_t pad_0x40[8];
	cSkinCell_00946039 *cells[16][64];   // +0x48, 0x100 bytes per row
	bool Parse(cRZString *text);
};

#define SKIN_CELL_NAME_00946039(cellptr, rowptr, buf, text, tok) \
	{ \
		bool more = true; \
		cRZString first; \
		cRZString head_00946039(tok.SplitToken("(")); \
		while (more) \
		{ \
			if (head_00946039.size()) \
			{ \
				first.Assign(tok.SplitToken(")")); \
				sPoint2_00946039 pt; \
				sscanf(first.c_str(), "%ld,%ld", &pt.x, &pt.y); \
				cellptr->points.PushBack(pt); \
				head_00946039.Assign(tok.SplitToken("(")); \
			} \
			else \
				more = false; \
		} \
		cRZString name(buf); \
		((cRZString *)&cellptr->name)->Assign(name); \
		name.MakeUpper(); \
		more = (std::string &)name == (std::string &)cRZString("NONE"); \
		if (more) \
		{ \
			cellptr->~cSkinCell_00946039(); \
			operator delete(cellptr); \
			*rowptr = 0; \
		} \
		else \
			*rowptr = cellptr; \
	}

#pragma code_seg(".text$00946039")
bool cSkinSheet_00946039::Parse(cRZString *textIn)
{
	cRZString tok;
	cRZString &text = *textIn;
	if (text.BeginsWith("version", 7))
	{
		tok.Assign(text.SplitToken("version"));
		tok.Assign(text.SplitToken("\n"));
		unsigned long version = RZStringToULong_00946039(tok.ToChar());
		if (version == 7)
		{
			tok.Assign(text.SplitToken("\n"));
			tok.Assign(text.SplitToken("\n"));
			sscanf(tok.c_str(), "\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\n",
			       &f08, &f0c, &f10, &f14, &f28, &f2c, &f30, &f34, &f24, &f20, &f38, &f3c, &f18, &f1c);
			tok.Assign(text.SplitToken("\n"));
			for (long r = 0; r < f28; r++)
			{
				for (long c = 0; c < f2c; c++)
				{
					cSkinCell_00946039 *cell = new cSkinCell_00946039();
					tok.Assign(text.SplitToken("\n"));
					char buf[0x104];
					memset(buf, 0, sizeof(buf));
					long a, b, d, e, g, h;
					sscanf(tok.c_str(), "\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%s",
					       &cell->f24, &a, &cell->f28, &cell->f2c, &b, &cell->f34, &cell->f38, &cell->f3c, &d,
					       &cell->f48, &e, &cell->f4c, &cell->f40, &cell->f54, &cell->f58, &g, &cell->f5c, &h, buf);
					cell->b31 = b != 0;
					cell->b30 = a != 0;
					cell->b44 = d != 0;
					cell->b50 = e != 0;
					cell->b20 = g != 0;
					cell->b60 = h != 0;
					SKIN_CELL_NAME_00946039(cell, (&cells[r][c]), buf, text, tok)
				}
			}
		}
		else if (version == 6 || version == 5)
		{
			tok.Assign(text.SplitToken("\n"));
			tok.Assign(text.SplitToken("\n"));
			sscanf(tok.c_str(), "\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\n",
			       &f08, &f0c, &f10, &f14, &f28, &f2c, &f30, &f34, &f24, &f20, &f38, &f3c, &f18, &f1c);
			tok.Assign(text.SplitToken("\n"));
			for (long r = 0; r < f28; r++)
			{
				for (long c = 0; c < f2c; c++)
				{
					cSkinCell_00946039 *cell = new cSkinCell_00946039();
					tok.Assign(text.SplitToken("\n"));
					char buf[0x104];
					memset(buf, 0, sizeof(buf));
					long a, b, d, e, g;
					sscanf(tok.c_str(), "\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%ld\t%s",
					       &cell->f24, &a, &cell->f28, &cell->f2c, &b, &cell->f34, &cell->f38, &cell->f3c, &d,
					       &cell->f48, &e, &cell->f4c, &cell->f40, &cell->f54, &cell->f58, &g, &cell->f5c, buf);
					cell->b31 = b != 0;
					cell->b30 = a != 0;
					cell->b44 = d != 0;
					cell->b50 = e != 0;
					cell->b20 = g != 0;
					cell->b60 = 0;
					SKIN_CELL_NAME_00946039(cell, (&cells[r][c]), buf, text, tok)
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
