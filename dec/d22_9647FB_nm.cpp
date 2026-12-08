// flags: o1
// GZWin window property dump family (names inferred): dumpers, helpers and the real dispatcher in one file.
// Real callers instead of a dummy: the dispatcher DumpWindow (0x965F73) calls the register-convention dumpers; it needs every callee matched.
// Check against the integrated predecessor: tools/dec.sh dec/f105_dump.cpp --src src/o1/GZWinPropDump1.cpp (this file supersedes GZWinPropDump1.cpp).
// Status: see report (GetText/DumpTextIn/DumpCombo/DumpEdit/DumpNumber/DumpWinBase/LookupClass differ; Dump9613EE and Dump963688 are only declared).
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
struct cTextBuf { void *vptr; std::string text; };
// a cRZString copy whose destructor stores no vptr (layout copy; constructors are the original's out-of-line ones)
struct cStrCopy { void *vt; std::string s; uint32_t rc; cStrCopy(const cIGZString &src); cStrCopy(const char *src); ~cStrCopy() {} const char *c_str() const { return s.c_str(); } };


struct cPad_base {};
template<int N> struct Idx {};
template<int N, class B> struct Pad : Pad<N - 1, B> { virtual void f(Idx<N>, B *) = 0; };
template<class B> struct Pad<0, B> : B {};

struct cPV_A { virtual void s0() = 0; virtual void s1() = 0; virtual void Release() = 0; virtual uint32_t GetType() = 0; virtual uint32_t GetKind() = 0; };   // 0-4
struct cPV_B : Pad<50, cPV_A> { virtual void GetText(cRZString *out) = 0; };   // 55 (0xdc)
struct cPV_C : Pad<1, cPV_B> { virtual void GetData(void *out, uint32_t *size) = 0; };   // 57
struct cPV_D : Pad<5, cPV_C> { virtual bool *GetBool() = 0; };   // 63 (0xfc)
struct cPV_E : Pad<9, cPV_D> { virtual uint32_t *GetIdPtr() = 0; };   // 73 (0x124)
struct cPropVal : Pad<29, cPV_E> { virtual int *GetPair() = 0; };   // 103 (0x19c)

struct cDumpProps : Pad<108, cPV_A> { virtual bool GetProp(uint32_t id, cPropVal **out) = 0; };   // 113

struct cNamed { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual const char *GetName() = 0; };   // 5
struct cNameTable : Pad<31, cNamed> { virtual cNamed *Lookup(uint32_t id) = 0; };   // 37 (0x94)
cNameTable *GetNameTable();   // 0x00913C72 (name for ids)
struct cColorTable : Pad<30, cNamed> { virtual void GetRGB(uint32_t id, int *r, int *g, int *b) = 0; };   // 36 (0x90)
cColorTable *GetColorTable();   // 0x00913C1A

struct cWin_A { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual cDumpProps *GetProps() = 0; };   // 3
// image window
struct cDumpWin : cWin_A
{
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0;
	virtual void GetAlpha(bool *ok, float *value) = 0;   // 7
	virtual void s8() = 0;
	virtual void GetRect(int *rect) = 0;   // 9
	virtual bool IsFlag(uint32_t flag) = 0;   // 10
	virtual void GetColor(int idx, uint32_t *r, uint32_t *g, uint32_t *b) = 0;   // 11
	virtual void s12() = 0;
	virtual uint32_t GetStyle() = 0;   // 13
};
// text window
struct cTW_A : cWin_A { virtual void s4() = 0; virtual void s5() = 0; virtual bool IsFlag(int flag) = 0; };   // 6
struct cTW_B : Pad<5, cTW_A> { virtual bool GetColorId(int idx, uint32_t *id) = 0; };   // 12 (0x30)
struct cTW_C : Pad<7, cTW_B> { virtual bool GetFontId(uint32_t *id) = 0; };   // 20 (0x50)
struct cDumpTextWin : cTW_C
{
	virtual void s21() = 0;
	virtual bool GetAlign(uint32_t *a) = 0;   // 22 (0x58)
	virtual void s23() = 0;
	virtual bool GetGutters(int8_t *a, int8_t *b) = 0;   // 24 (0x60)
	virtual void s25() = 0;
	virtual bool GetTextOffsets(int8_t *a, int8_t *b) = 0;   // 26 (0x68)
};

void WP3(cTextBuf *dst, const cRZString &name, int a, int b, int c);   // 0x0095BC92
void WPStr(cTextBuf *dst, const cRZString &name, const cRZString &value);       // 0x0095BF79
void WPInt(cTextBuf *dst, const cRZString &name, int v);                         // 0x0095BDDF
void WPHex(cTextBuf *dst, const cRZString &name, uint32_t v);                    // 0x0095BE2E
void WPHex2(cTextBuf *dst, const cRZString &name, uint32_t a, uint32_t b);       // 0x0095BE7D
void WPInt2(cTextBuf *dst, const cRZString &name, int a, int b);                 // 0x0095BECF
void WPInt4(cTextBuf *dst, const cRZString &name, int a, int b, int c, int d);   // 0x0095BF21
void WPBool(cTextBuf *dst, const cRZString &name, bool v);                       // 0x0095BFCB
void WPQuoted(cTextBuf *dst, const cRZString &name, const cRZString &value);     // 0x0095C028
void WPQuotedC(cTextBuf *dst, const cRZString &name, const cStrCopy &value);   // 0x0095C028 (same function as WPQuoted)
void WPUInt2(cTextBuf *dst, const cRZString &name, uint32_t a, int b, int c);    // 0x0095C130

struct cRect4 { int l, t, r, b; };
struct cDP2_A : Pad<47, cPad_base> { virtual void GetRect(cRect4 *r) = 0; };   // 47 (0xbc)
struct cDumpProps2 : Pad<65, cDP2_A> { virtual bool GetProp(uint32_t id, cPropVal **out) = 0; };   // 113
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);   // 0x0090F574
class cGridVar
{
public:
	virtual void s0() = 0;   // 0 (0x0)
	virtual void s1() = 0;   // 1 (0x4)
	virtual void Release() = 0;   // 2 (0x8)
	virtual uint32_t GetKind() = 0;   // 3 (0xC)
	virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0; virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0; virtual void s59() = 0;   // 4..59
	virtual bool GetHolder(int which, void **out) = 0;   // 60 (0xF0)
};
class cGridProps
{
public:
	virtual void s0() = 0;   // 0 (0x0)
	virtual void s1() = 0;   // 1 (0x4)
	virtual void Release() = 0;   // 2 (0x8)
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0; virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0; virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0; virtual void s63() = 0; virtual void s64() = 0; virtual void s65() = 0; virtual void s66() = 0; virtual void s67() = 0; virtual void s68() = 0; virtual void s69() = 0; virtual void s70() = 0; virtual void s71() = 0; virtual void s72() = 0; virtual void s73() = 0; virtual void s74() = 0; virtual void s75() = 0; virtual void s76() = 0; virtual void s77() = 0; virtual void s78() = 0; virtual void s79() = 0; virtual void s80() = 0; virtual void s81() = 0; virtual void s82() = 0; virtual void s83() = 0; virtual void s84() = 0; virtual void s85() = 0; virtual void s86() = 0; virtual void s87() = 0; virtual void s88() = 0; virtual void s89() = 0; virtual void s90() = 0; virtual void s91() = 0; virtual void s92() = 0; virtual void s93() = 0; virtual void s94() = 0; virtual void s95() = 0; virtual void s96() = 0; virtual void s97() = 0; virtual void s98() = 0; virtual void s99() = 0; virtual void s100() = 0; virtual void s101() = 0; virtual void s102() = 0; virtual void s103() = 0; virtual void s104() = 0; virtual void s105() = 0; virtual void s106() = 0; virtual void s107() = 0; virtual void s108() = 0; virtual void s109() = 0; virtual void s110() = 0; virtual void s111() = 0; virtual void s112() = 0;   // 3..112
	virtual bool GetProp(uint32_t id, cGridVar **out) = 0;   // 113 (0x1C4)
};
class cGridDumpWin
{
public:
	virtual void s0() = 0;   // 0 (0x0)
	virtual void s1() = 0;   // 1 (0x4)
	virtual void Release() = 0;   // 2 (0x8)
	virtual void s3() = 0; virtual void s4() = 0;   // 3..4
	virtual cGridProps *GetProps(int which) = 0;   // 5 (0x14)
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0;   // 6..12
	virtual bool IsFlag(uint32_t mask) = 0;   // 13 (0x34)
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0;   // 14..17
	virtual void GetFontColorId(uint32_t *id, int idx) = 0;   // 18 (0x48)
	virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0;   // 19..21
	virtual bool GetTextWrap() = 0;   // 22 (0x58)
	virtual void GetGutters(int *a, int *b, int *c, int *d) = 0;   // 23 (0x5C)
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0;   // 24..27
	virtual uint32_t GetOutlineColorId() = 0;   // 28 (0x70)
	virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0; virtual void s36() = 0; virtual void s37() = 0;   // 29..37
	virtual void GetSelRule(int *rule, int *maxCount) = 0;   // 38 (0x98)
	virtual void s39() = 0; virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0; virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0; virtual void s48() = 0; virtual void s49() = 0; virtual void s50() = 0; virtual void s51() = 0; virtual void s52() = 0; virtual void s53() = 0; virtual void s54() = 0; virtual void s55() = 0; virtual void s56() = 0; virtual void s57() = 0; virtual void s58() = 0;   // 39..58
	virtual void GetGridColorIds(uint32_t *colId, uint32_t *rowId) = 0;   // 59 (0xEC)
	virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0;   // 60..62
	virtual int GetTextAlign() = 0;   // 63 (0xFC)
	virtual void s64() = 0; virtual void s65() = 0; virtual void s66() = 0; virtual void s67() = 0;   // 64..67
	virtual int GetDefColWidth() = 0;   // 68 (0x110)
	virtual int GetDefRowHeight() = 0;   // 69 (0x114)
	virtual void s70() = 0; virtual void s71() = 0; virtual void s72() = 0; virtual void s73() = 0; virtual void s74() = 0;   // 70..74
	virtual void GetHdrSizes(int *col, int *row) = 0;   // 75 (0x12C)
};

bool DumpGetText(cDumpProps *props, uint32_t idx, cRZString *out);   // 0x0095BB82 (register-arg helper, declared only)
struct cHolderIf { virtual void s0() = 0; virtual void s1() = 0; virtual void Release() = 0; };
class cBtnSvcX;
cBtnSvcX *RZGetBtnSvc2();   // 0x00913C72
struct sStrF2 { uint8_t data[0x14]; };
sStrF2 *__cdecl SprintfF(sStrF2 *out, const char *fmt, ...);   // 0x0090F574
struct sGridCellRec   // one matrix cell (names inferred; fields by offset)
{
	uint8_t pad0[0x14];
	int idx;             // +0x14
	uint32_t id0;        // +0x18
	uint32_t id1;        // +0x1C
	uint32_t flags;      // +0x20 (byte +0x22 bit 4 = 0x40000: text cell)
	uint8_t pad1[4];
	const char *text;    // +0x28
	uint8_t pad2[0xC];
	uint32_t nameId;     // +0x38
	int style[5];        // +0x3C..+0x4C
};
struct sGridCtx { uint8_t pad[0x14]; int curIdx; };   // iterator context (+0x14)
struct cH8Iter   // matrix iterator (0x9A935D begin, ?Advance@cH8Iter@@QAEPAU1@XZ)
{
	void *owner;
	sGridCtx *ctx;
	sGridCellRec *cell;
	cH8Iter *Advance();   // 0x009A903E
};
struct sIterEnd { void *owner; void *head; int zero; };
class cGridMatrixB { public: void Begin(cH8Iter *out); };   // 0x009A935D
bool IterEqual(cH8Iter *a, sIterEnd *b);   // 0x0095BC74 (register-arg helper, declared only)
struct cNamedX { virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0; virtual const char *GetName() = 0; };
class cBtnSvcX
{
public:
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0; virtual void s4() = 0;
	virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;
	virtual void s10() = 0; virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0;
	virtual void s15() = 0; virtual void s16() = 0; virtual void s17() = 0; virtual void s18() = 0; virtual void s19() = 0;
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0; virtual void s23() = 0; virtual void s24() = 0;
	virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0; virtual void s28() = 0; virtual void s29() = 0;
	virtual void s30() = 0; virtual void s31() = 0; virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0;
	virtual void s35() = 0; virtual void s36() = 0;
	virtual cNamedX *GetNamed(uint32_t id) = 0;   // 37 (0x94)
};

#define DFLAG(name, mask) \
	WPStr(dst, cRZString(name), cRZString(win->IsFlag(mask) ? "yes" : "no"));

#pragma code_seg(".text$009647FB")
void DumpGrid(cGridDumpWin *win, cTextBuf *dst)
{
	cBrowserString font;
	font.Construct();
	if (DumpGetText((cDumpProps *)win->GetProps(0), 0, (cRZString *)&font))
		WPStr(dst, cRZString("font"), *(cRZString *)&font);
	uint32_t colorId;
	win->GetFontColorId(&colorId, 0);
	int r, g, b;
	GetColorTable()->GetRGB(colorId, &r, &g, &b);
	WP3(dst, cRZString("fontcolor"), r, g, b);
	WPInt(dst, cRZString("textalign"), win->GetTextAlign());
	WPInt(dst, cRZString("textwrapping"), win->GetTextWrap() ? 1 : 0);
	int gl, gt, gr, gb;
	win->GetGutters(&gl, &gt, &gr, &gb);
	WPInt4(dst, cRZString("gutters"), gl, gt, gr, gb);
	int selRule, maxSel;
	win->GetSelRule(&selRule, &maxSel);
	WPInt(dst, cRZString("selrule"), selRule);
	WPInt(dst, cRZString("maxselcount"), maxSel);
	colorId = win->GetOutlineColorId();
	GetColorTable()->GetRGB(colorId, &r, &g, &b);
	WP3(dst, cRZString("olinecolor"), r, g, b);
	WPInt(dst, cRZString("dcolwidth"), win->GetDefColWidth());
	WPInt(dst, cRZString("drowheight"), win->GetDefRowHeight());
	win->IsFlag(8);
	win->IsFlag(0x10);
	int colHdr = 0, rowHdr = 0;
	win->GetHdrSizes(&colHdr, &rowHdr);
	WPInt(dst, cRZString("colhdrsz"), colHdr);
	WPInt(dst, cRZString("rowhdrsz"), rowHdr);

	DFLAG("fnone", 0)
	DFLAG("fedit", 1)
	DFLAG("fhscroll", 2)
	DFLAG("fvscroll", 4)
	DFLAG("fcolheading", 8)
	DFLAG("frowheading", 0x10)
	DFLAG("fcolgrid", 0x20)
	DFLAG("frowgrid", 0x40)
	DFLAG("finsmode", 0x80)
	DFLAG("fopqbkgnd", 0x100)
	DFLAG("fdoutline", 0x200)
	DFLAG("fdgridoutline", 0x400)
	DFLAG("fcellwrap", 0x800)
	DFLAG("fallownosel", 0x1000)
	DFLAG("ffixcolcnt", 0x2000)
	DFLAG("ffixrowcnt", 0x4000)
	DFLAG("fdpastlastcol", 0x8000)
	DFLAG("fdpastlastrow", 0x10000)
	DFLAG("fcelloverlap", 0x20000)
	DFLAG("fdrpdnmenu", 0x40000)
	DFLAG("fhlcelldata", 0x80000)
	DFLAG("fdefault", 0x19BFF)
	DFLAG("fall", -1)

	uint32_t rowGridId, colGridId;
	win->GetGridColorIds(&colGridId, &rowGridId);
	GetColorTable()->GetRGB(colGridId, &r, &g, &b);
	WP3(dst, cRZString("colgridclr"), r, g, b);
	GetColorTable()->GetRGB(rowGridId, &r, &g, &b);
	WP3(dst, cRZString("rowgridclr"), r, g, b);

	// the matrix of per-cell, per-column and per-row records hangs off three window parameters
	cGridVar *var = 0;
	if (win->GetProps(0)->GetProp(0x287A7136, &var) && (var->GetKind() & 0x10))
	{
		void *holder = 0;
		if (var->GetHolder(1, &holder))
		{
			cGridMatrixB *matrix = ((cGridMatrixB **)holder)[1];
			cH8Iter it;
			matrix->Begin(&it);
			sIterEnd end;
			end.owner = matrix;
			end.head = *(void **)matrix;
			end.zero = 0;
			while (!IterEqual(&it, &end))
			{
				sGridCellRec *cell = it.cell;
				cBrowserString text;
				text.Construct();
				if (cell->flags & 0x40000)
					SprintfF((sStrF2 *)&text, "%s", cell->text);
				else
					SprintfF((sStrF2 *)&text, "%08x,%08x", cell->id0, cell->id1);
				cNamedX *named = RZGetBtnSvc2()->GetNamed(cell->nameId);
				cBrowserString nameStr;
				nameStr.Construct();
				if (!named)
				{
					cRZString noname("NONAME");
					*(cRZString *)&nameStr = noname;
				}
				cBrowserString line;
				line.Construct();
				if (cell->flags & 0x1000)
				{
					SprintfF((sStrF2 *)&line, "%d,%d,%08x,%s,%s,%08x,%08x,%08x,%08x,%08x", cell->idx, it.ctx->curIdx, cell->flags,
					         text.Str().c_str(), named ? named->GetName() : "NONAME", cell->style[0], cell->style[1], cell->style[2], cell->style[3], cell->style[4]);
				}
				else
					SprintfF((sStrF2 *)&line, "%d,%d,%08x,%s", cell->idx, it.ctx->curIdx, cell->flags, text.Str().c_str());
				WPQuoted(dst, cRZString("wingridcell"), *(cRZString *)&line);
				it.Advance();
				line.Destroy();
				nameStr.Destroy();
				text.Destroy();
			}
			((cHolderIf *)holder)->Release();
		}
		var->Release();
		var = 0;
	}
	if (win->GetProps(0)->GetProp(0xC88CCB6D, &var) && (var->GetKind() & 0x10))
	{
		void *holder = 0;
		if (var->GetHolder(1, &holder))
		{
			cGridMatrixB *matrix = ((cGridMatrixB **)holder)[1];
			cH8Iter it;
			matrix->Begin(&it);
			sIterEnd end;
			end.owner = matrix;
			end.head = *(void **)matrix;
			end.zero = 0;
			while (!IterEqual(&it, &end))
			{
				sGridCellRec *cell = it.cell;
				cBrowserString outer;
				outer.Construct();
				cBrowserString line;
				line.Construct();
				SprintfF((sStrF2 *)&line, "%d,%d,%d ", cell->idx, cell->id1, cell->flags);
				WPQuoted(dst, cRZString("wingridcol"), *(cRZString *)&line);
				it.Advance();
				line.Destroy();
				outer.Destroy();
			}
			((cHolderIf *)holder)->Release();
		}
		var->Release();
		var = 0;
	}
	if (win->GetProps(0)->GetProp(0xC88CCB6E, &var) && (var->GetKind() & 0x10))
	{
		void *holder = 0;
		if (var->GetHolder(1, &holder))
		{
			cGridMatrixB *matrix = ((cGridMatrixB **)holder)[1];
			cH8Iter it;
			matrix->Begin(&it);
			sIterEnd end;
			end.owner = matrix;
			end.head = *(void **)matrix;
			end.zero = 0;
			while (!IterEqual(&it, &end))
			{
				sGridCellRec *cell = it.cell;
				cBrowserString outer;
				outer.Construct();
				cBrowserString line;
				line.Construct();
				SprintfF((sStrF2 *)&line, "%d,%d,%d ", it.ctx->curIdx, cell->id1, cell->flags);
				WPQuoted(dst, cRZString("wingridrow"), *(cRZString *)&line);
				it.Advance();
				line.Destroy();
				outer.Destroy();
			}
			((cHolderIf *)holder)->Release();
		}
		var->Release();
		var = 0;
	}
	font.Destroy();
}
#pragma code_seg()
