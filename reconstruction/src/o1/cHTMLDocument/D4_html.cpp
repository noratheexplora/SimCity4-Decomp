// flags: o1
#include <new>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#include <string>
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
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();   // 0x0090EB8E
	void Trim();   // 0x0090E8A6
	bool BeginsWith(const char *p, uint32_t n);   // 0x0090E443
	cRZString SplitToken(const char *delim);   // 0x0090E98C
	cRZString Right(uint32_t count) const;   // 0x0090F4B3
	cRZString Mid(uint32_t pos, uint32_t count) const;   // 0x0090EA57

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

// string temporary whose destructor drops the vptr store (ctor 0x00408480)
struct sStrCD5 { virtual void V0(); std::string s; uint32_t rc; sStrCD5(const char *p); };

// ---- cHtmlParserView model (names inferred) ----
#define FLD(t, o) (*(t *)((char *)this + (o)))
struct sTagSetD4 { char pad[12]; };
extern sTagSetD4 gTS_B624A4, gTS_B624B8, gTS_B624C4, gTS_B624D0, gTS_B624DC, gTS_B624E8, gTS_B624F4, gTS_B62500, gTS_B6250C, gTS_B62518;
bool IsInTagSet(int tag, const sTagSetD4 &set);   // 0x008FEE4A (cdecl)

class cHtmlItem
{
public:
	virtual ~cHtmlItem();
	char body[0x24];
};
class cHtmlSink
{
public:
	virtual ~cHtmlSink();
	virtual void Add(cHtmlItem *item);
};
struct cHtmlItemBlk : public cHtmlItem { cHtmlItemBlk(int kind, int idx); char pad[4]; };   // 0x908704, size 0x2c
struct cHtmlItemY : public cHtmlItem { cHtmlItemY(); };   // 0x8FED34, size 0x28
struct cHtmlItemZ : public cHtmlItem { cHtmlItemZ(); void SetStr(cRZString *s); char pad[0x14]; };   // SetStr 0x8FE68F   // 0x8FEE14, size 0x3c
struct cTagEntry { char pad[0x18]; int id; };
struct cTagMap { cTagEntry *Find(const sStrCD5 *key); };   // 0x8FEAD9
extern cTagMap gTagMap;   // 0xB624A4

template <int N> struct Idx4 {};
template <int N> struct Fill4 : Fill4<N - 1> { virtual void f(Idx4<N>) = 0; };
template <> struct Fill4<0> {};
template <int O> struct VCall0b : Fill4<O / 4> { virtual bool s() = 0; };
struct cColorSvc : Fill4<0x88 / 4> { virtual unsigned MakeColor(long r, long g, long b) = 0; };
cColorSvc *GetColorSvc();   // 0x913C1A
struct cHtmlItemTd : public cHtmlItem { cHtmlItemTd(); void F9083C5(cRZString *s); void F8FE64E(cRZString *s); char pad[0x6c]; };   // ctor 0x908723, size 0x94
struct cURL2
{
	cURL2();   // 0x8216E0
	~cURL2();   // 0x8128A0
	void Resolve(cRZString *rel, void *base);   // 0x823A90
	cRZString *Get();   // 0x8216C0
	char pad[0xc0];
};
struct cDocBg { char pad[0x40]; char flag; void F8FE5D1(unsigned *c); void F9081D2(cRZString *s); void F90820F(cRZString *s); void F90824C(cRZString *s); };
class cHtmlParserView : public Fill4<0x40 / 4>
{
public:
	virtual void M40(cHtmlItem *q, cRZString *bg);
	bool BodyTag();   // 0x907E42
	bool F906ACD();
	bool F905EA7(cHtmlItem *i);
	bool F906C26(cHtmlItem *i);
	bool F906BE1(cHtmlItem *i);
	bool F906B90(cHtmlItem *i);
	void EndTagX(const void *a, const void *b);   // 0x8FF7FD
	void Step(bool flag);
	bool Token(int c);
	bool TokenEx(cHtmlSink *sink, int endTok, int val);
	bool AddChild(cHtmlItem *item);
	bool AddChild2(cHtmlItem *item);
	bool StateB(cHtmlSink *sink);
	bool StateC(cHtmlSink *sink);
	bool Process(cHtmlSink *sink);
	bool FontLike(cHtmlItem *item);   // 0x90727D
	bool F906985(cHtmlItem *item);
	bool F907C3E(cHtmlItem *item);
	bool F906E59(cHtmlItem *item);
	bool F905FED(cHtmlItem *item, int n);
	bool F9063E6(cHtmlItem *item);
	bool F9061DC(cHtmlItem *item);
	bool F906D9B(cHtmlItem *item);
	bool F906C6B(cHtmlItem *item);
	bool F906D32(cHtmlItem *item);
	bool F9066A3(cHtmlItem *item);
	bool F906A5D(cHtmlItem *item);
	bool F90614F(cHtmlItem *item);
	bool F90097A(cHtmlItem *item);
	bool F906754(cHtmlItem *item);
	bool F906F1D(cHtmlItem *item);
	bool F906D22(cHtmlItem *item);
	bool F906F3C(cHtmlItem *item);
	bool F8FFAC2();   // M8FFAC2
	bool F8FFF91();
	cHtmlItem *Lookup(int key);
	void F8FEEFA(cHtmlItem *item);
	void Reset();     // 0x902D28
	void Update();    // 0x900E5F
	void F9056DA();
	bool TryAttr(const void *name, cRZString *out, int flag);   // 0x90072C
};
void __stdcall HtmlAssign(void *dst, cHtmlItem *item);   // 0x8FE6E2
struct sIntVec { int *b; int *e; void PushBack(const int *p); };   // 0x8FF7B6
struct sItemVec { void PushBack(cHtmlItem *const *p); };   // 0x8FF785

// ---- vcall helpers (work/d7/prelude.txt) ----
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define VF(t, o) (*(volatile t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R> struct VT0 : Fill<O / 4> { virtual R s() = 0; };
template <int O, class R, class A> struct VT1 : Fill<O / 4> { virtual R s(A) = 0; };
template <int O, class R, class A, class B> struct VT2 : Fill<O / 4> { virtual R s(A, B) = 0; };
template <int O, class R, class A, class B, class C> struct VT3 : Fill<O / 4> { virtual R s(A, B, C) = 0; };
template <int O, class R, class A, class B, class C, class D> struct VT4 : Fill<O / 4> { virtual R s(A, B, C, D) = 0; };
template <int O, class R, class A, class B, class C, class D, class E> struct VT5 : Fill<O / 4> { virtual R s(A, B, C, D, E) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F> struct VT6 : Fill<O / 4> { virtual R s(A, B, C, D, E, F) = 0; };
template <int O, class R> __forceinline R vcall(void *o) { return ((VT0<O, R> *)o)->s(); }
template <int O, class R, class A> __forceinline R vcall(void *o, A a) { return ((VT1<O, R, A> *)o)->s(a); }
template <int O, class R, class A, class B> __forceinline R vcall(void *o, A a, B b) { return ((VT2<O, R, A, B> *)o)->s(a, b); }
template <int O, class R, class A, class B, class C> __forceinline R vcall(void *o, A a, B b, C c) { return ((VT3<O, R, A, B, C> *)o)->s(a, b, c); }
template <int O, class R, class A, class B, class C, class D> __forceinline R vcall(void *o, A a, B b, C c, D d) { return ((VT4<O, R, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R, class A, class B, class C, class D, class E> __forceinline R vcall(void *o, A a, B b, C c, D d, E e) { return ((VT5<O, R, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R, class A, class B, class C, class D, class E, class F> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f) { return ((VT6<O, R, A, B, C, D, E, F> *)o)->s(a, b, c, d, e, f); }
struct Rect { int l, t, r, b; };
void RZFree(void *);   // 0x005E5620
void *RZSTLAlloc(unsigned int);   // 0x0090CF54
void RZSTLFree(void *);   // 0x0090CF63
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> struct VT7 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> struct VT8 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> struct VT9 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g) { return ((VT7<O, R, A, B, C, D, E, F, G> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h) { return ((VT8<O, R, A, B, C, D, E, F, G, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i) { return ((VT9<O, R, A, B, C, D, E, F, G, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> struct VT10 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> struct VT11 : Fill<O / 4> { virtual R s(A, B, C, D, E, F, G, H, I, J, K) = 0; };
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j) { return ((VT10<O, R, A, B, C, D, E, F, G, H, I, J> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R, class A, class B, class C, class D, class E, class F, class G, class H, class I, class J, class K> __forceinline R vcall(void *o, A a, B b, C c, D d, E e, F f, G g, H h, I i, J j, K k) { return ((VT11<O, R, A, B, C, D, E, F, G, H, I, J, K> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }


#define AT(t, p, o) (*(t *)((char *)(p) + (o)))
#define HAS(i) ((unsigned)(AT(int *, i, 0x20) - AT(int *, i, 0x1c)) > 0)
extern int gStrACE038[], gStrACDF70[], gStrACE080[], gStrACE094[], gStrACE08C[], gStrACD9DC[];
size_t Skip90A947(cRZString *t, size_t pos);   // 0x90A947 (cdecl)
void Parse900138(void *a, void *b);            // cdecl


#pragma code_seg(".text$009064B0")
bool cHtmlParserView::Process(cHtmlSink *sink)
{
	bool r = true;
	cHtmlItemZ *item = new cHtmlItemZ;
	if (AT(char, sink, 0x48)) {
		AT(int, item, 0x34) = AT(int, sink, 0x44);
		AT(char, item, 0x38) = 1;
	}
	cRZString tmp;
	if (TryAttr(gStrACE038, &tmp, 1))
		item->SetStr(&tmp);
	Step(1);
	for (;;) {
		int s = FLD(int, 0xe8);
		if (s == 0x91) r = F9063E6(item);
		else if (s == 0x8f) r = F9061DC(item);
		else break;
		Step(1);
	}
	if (FLD(int, 0xe8) != 0x94) FLD(bool, 0x28) = true;
	if (r && HAS(item)) {
		sink->Add(item);
		{ cHtmlItem *ip = item; ((sItemVec *)((char *)sink + 0x4c))->PushBack(&ip); }
		return true;
	}
	if (item) delete item;
	return false;
}

#pragma code_seg(".text$009065FD")
bool cHtmlParserView::TokenEx(cHtmlSink *sink, int endTok, int val)
{
	cHtmlItemY *p = new cHtmlItemY;
	sink->Add(p);
	int *cur = &FLD(int, 0x158);
	sIntVec *v = (sIntVec *)((char *)this + 0x168);
	v->PushBack(cur);
	*cur = val;
	goto first;
	for (;;) {
		F8FEEFA(p);
first:
		Step(0);
		if (!IsInTagSet(FLD(int, 0xe8), gTS_B62518)) break;
	}
	if (FLD(int, 0xe8) != endTok) Token(endTok);
	if (v->b != v->e) {
		*cur = ((int *)FLD(int, 0x16c))[-1];
		v->e--;
	}
	return true;
}





extern int gStrACE078[], gStrACD9D4[], gStrACE06C[], gStrACE060[], gStrACE054[], gStrACDD3C[];
extern int gStrACE14C[], gStrABFC6C[], gStrACE144[], gStrACE13C[], gStrACE134[], gStrACE124[], gStrACE118[], gStrACDFE8[];
extern int gStrACE14C[];
void Str90A915(cRZString *s, void *dst);   // cdecl
void Str90A9EE(cRZString *s, void *dst);   // cdecl
bool Str90A9AA(cRZString *s, char c);      // cdecl
int Atoi90FE93(const char *s);             // cdecl
void ParseColor90AA54(cRZString *s, unsigned *col);   // cdecl




bool IsSpace90A929(cRZString *t, unsigned i);   // cdecl
unsigned Next90A947(cRZString *t, unsigned i);  // cdecl (shadow of Skip90A947)
bool IsNameChar8FE5B5(unsigned c);              // cdecl
void Trim8FEB74(cRZString *s);                  // cdecl
struct sStrOol { void *vt; std::string s; unsigned rc; ~sStrOol(); };   // dtor 0x414250
struct sPairSS { cRZString a; sStrOol b; sPairSS(const cRZString &x, const cRZString &y); };   // ctor 0x6004B0
struct sAttrMap { void Clear(); void Insert(void *out, const sPairSS *p); };   // 0x8FFDC8, 0x901149


struct sBuf104 { void Append(const std::string *s, unsigned pos, unsigned n); };   // 0x600450


struct sIter { void *node; void *ht; void Next(); };   // 0x8FF7E7
struct sAttrMapIt { void Begin(sIter *out); };   // 0x97C081
cRZString *F90F45F(cRZString *self, cRZString *out, unsigned n, unsigned pos, unsigned cnt);   // thiscall-like helper (0x90F45F)
extern int gStrACD920[], gStrACD914[];


struct sTag16 { int w; int key; int col; void *surf; };
struct sTagVec { sTag16 *b; sTag16 *e; sTag16 *eos; void PushBack(const sTag16 *r); };   // 0x9214A4
extern sTagVec gTags;   // 0xB62524
struct sStrB4 { void *vt; std::string s; unsigned rc; sStrB4(); };   // ctor 0x578390, dtor inline (vptr store 0xA80810)
struct cFmt { cFmt(int k); char b[8]; };   // 0x44A490
struct cHtmlImageItem : public cHtmlItem { cHtmlImageItem(); char pad[0x14]; };   // 0x90850E, size 0x3c
void RefSet(void *r, void *s);
void ColorBox8D6CF0(void *surf, int a, int b, int c, int d, int col, int e);   // cdecl 0x8D6CF0


struct sStrRaw { char b[0x14]; void Ctor(); void Assign(const sStrCD5 &o); };   // 0x578390, 0x424380
struct sM34r { char b[0xc]; void Ctor(); };        // 0x671890
struct cSInitr { char b[8]; void Ctor(); };        // 0x930B91
struct sCVTr { char b[0x14]; void Ctor(); };       // 0x969AD5
struct sBlkr { char b[0xc]; void Ctor(); };        // 0x87B904
extern char gHtmlInit6249A0;
extern int gHtml62494, gHtml62498, gHtml62490, gHtml6249c;
void F902D4F();
void F8FF1B9();
extern int gStrACD4A0[], gStrACE018[], gStrACE00C[];
struct sV3 { int a, b, c; void Z() { a = 0; b = 0; c = 0; } };
struct cHtmlParserViewC
{
	cHtmlParserViewC();
	void F8FEEB8(const void *p, int n);
	void *vt0, *vt1;
	sM34r m8;
	int f14; char f18; int f1c; int f20; int f24; char f28, f29, f2a; int f2c, f30;
	cSInitr s34; void *f3c;
	sStrRaw s40; int f54; sStrRaw s58; int f6c; sStrRaw s70; sStrRaw s84; sStrRaw s98;
	sV3 va; int fb8; sV3 vb; sV3 vc;
	sStrRaw sd4; int fe8; sStrRaw sec; sStrRaw s100; sCVTr s114; int f128, f12c;
	sStrRaw s130; int f144, f148, f14c, f150, f154; int f158; sV3 vd; sV3 ve; sV3 vf;
	sStrRaw s180; int f194; sBlkr s198; int f1a4; int f1a8, f1ac, f1b0, f1b4;
};

#pragma code_seg()

#pragma code_seg(".text$0090689F")
bool cHtmlParserView::StateB(cHtmlSink *sink)
{
	bool r = true;
	cHtmlItemBlk *item = new cHtmlItemBlk(7, FLD(int, 0x128)++);
	int n = 1;
	for (;;) {
		Step(0);
		int t = FLD(int, 0xe8);
		if (t == 0x95) {
			r = F905FED(item, n);
			n++;
		} else if (IsInTagSet(t, gTS_B6250C)) {
			r = AddChild2(item);
		} else if (IsInTagSet(t, gTS_B624E8)) {
			r = AddChild(item);
		} else break;
	}
	if (FLD(int, 0xe8) != 0x6c) Token(0x6c);
	if (r && HAS(item)) {
		sink->Add(item);
		return true;
	}
	if (item) delete item;
	return false;
}

#pragma code_seg(".text$00907135")
bool cHtmlParserView::AddChild2(cHtmlItem *item)
{
	int t = FLD(int, 0xe8);
	switch (t) {
	case 0x77: return F90097A(item);
	case 0x65: return F90614F(item);
	case 0x67: return F906A5D(item);
	case 0x6d: return F9066A3(item);
	case 0x6f: return F906D32(item);
	case 0x71: return Token(0x72);
	case 0x73: return F906C6B(item);
	case 0x75: return F906D9B(item);
	case 0x78: return F906F3C(item);
	case 0x7a: return Token(0x7b);
	case 0x7c: return Token(0x7d);
	case 0x7e: return F906D22(item);
	case 0x80: return Token(0x81);
	case 0x82: return Token(0x83);
	}
	if (IsInTagSet(t, gTS_B624F4)) return F906754(item);
	if (IsInTagSet(t, gTS_B62500)) return F906F1D(item);
	return false;
}

#pragma code_seg(".text$00907D6B")
bool cHtmlParserView::StateC(cHtmlSink *sink)
{
	bool r = true;
	cHtmlItemBlk *item = new cHtmlItemBlk(6, FLD(int, 0x12c)++);
	for (;;) {
		Step(0);
		int t = FLD(int, 0xe8);
		if (t == 0x95) r = F905FED(item, -1);
		else if (IsInTagSet(t, gTS_B6250C)) r = AddChild2(item);
		else if (IsInTagSet(t, gTS_B624E8)) r = AddChild(item);
		else break;
	}
	if (FLD(int, 0xe8) != 0x6a) Token(0x6a);
	if (r && HAS(item)) {
		sink->Add(item);
		return true;
	}
	if (item) delete item;
	return false;
}

#pragma code_seg(".text$0090727D")
bool cHtmlParserView::FontLike(cHtmlItem *item)
{
	bool r = true;
	Reset();
	int t = FLD(int, 0xe8);
	int next = t + 1;
	switch (t) {
	case 0x12:
		FLD(std::string, 0x134).erase(0, (size_t)-1);
		FLD(int, 0x144) = 10;
		break;
	case 0x14: FLD(unsigned, 0x150) |= 2; break;
	case 0x16: FLD(unsigned, 0x150) |= 1; break;
	case 0x18: FLD(unsigned, 0x150) |= 8; break;
	case 0x1a: FLD(int, 0x148) = FLD(int, 0x1b8); break;
	case 0x1c: FLD(int, 0x148) = FLD(int, 0x1b0); break;
	case 0x1e: FLD(unsigned, 0x150) |= 4; break;
	case 0x20:
	{
		cRZString tmp;
		if (TryAttr(gStrACD9DC, &tmp, 1)) {
			int v;
			if (Str90A9AA(&tmp, '+')) {
				v = Atoi90FE93(tmp.c_str() + 1) + 3;
				if (v > 6) v = 6;
			} else if (Str90A9AA(&tmp, '-')) {
				v = 3 - Atoi90FE93(tmp.c_str() + 1);
				if (v < 0) v = 0;
			} else {
				v = Atoi90FE93(tmp.c_str());
				if (v > 6) v = 6;
			}
			FLD(int, 0x148) = FLD(int, v * 4 + 0x1a8);
		}
		if (TryAttr(gStrACE094, &tmp, 1)) {
			unsigned col = 0xff000000;
			ParseColor90AA54(&tmp, &col);
			cColorSvc *svc = GetColorSvc();
			FLD(unsigned, 0x14c) = svc->MakeColor(*(long *)((char *)&col + 2), *(long *)((char *)&col + 1), *(long *)((char *)&col + 0));
			FLD(char, 0x155) = 0;
		}
		if (TryAttr(gStrACE08C, &tmp, 1)) {
			FLD(cRZString, 0x130) = tmp;
			FLD(int, 0x144) = 0;
		}
		EndTagX(gStrACE080, gStrACDF70);
	}
		break;
	default:
		return false;
	}
	Step(0);
	for (;;) {
		int s = FLD(int, 0xe8);
		if (IsInTagSet(s, gTS_B624E8)) AddChild(item);
		else if (IsInTagSet(s, gTS_B6250C)) AddChild2(item);
		else break;
		Step(0);
	}
	if (FLD(int, 0xe8) != next) r = Token(next);
	Update();
	return r;
}

#pragma code_seg(".text$00906F3C")
bool cHtmlParserView::F906F3C(cHtmlItem *sinkItem)
{
	bool r = true;
	cHtmlItemTd *item = new cHtmlItemTd;
	cRZString tmp;
	if (TryAttr(gStrACE078, &tmp, 1)) Str90A915(&tmp, (char *)item + 0x28);
	if (TryAttr(gStrACD9D4, &tmp, 1)) item->F9083C5(&tmp);
	if (TryAttr(gStrACE038, &tmp, 1)) item->F8FE64E(&tmp);
	if (TryAttr(gStrACE06C, &tmp, 1)) Str90A9EE(&tmp, (char *)item + 0x34);
	if (TryAttr(gStrACE060, &tmp, 1)) Str90A9EE(&tmp, (char *)item + 0x3c);
	EndTagX(gStrACE054, gStrACDD3C);
	Step(1);
	if (FLD(int, 0xe8) == 0x84) {
		Token(0x85);
		Step(1);
	}
	for (;;) {
		int t = FLD(int, 0xe8);
		if (t == 0x86) {
			r = true;
			Step(1);
			continue;
		}
		if (t == 0x87) {
			r = F905EA7(item);
			Step(1);
			if (r) continue;
		}
		break;
	}
	if (FLD(int, 0xe8) == 0x89) {
		r = F906C26(item);
		Step(1);
	}
	if (FLD(int, 0xe8) == 0x8d) {
		r = F906BE1(item);
		Step(1);
	}
	for (;;) {
		int t = FLD(int, 0xe8);
		if (t != 0x8b && t != 0x93) break;
		r = F906B90(item);
		Step(1);
	}
	if (FLD(int, 0xe8) != 0x79) r = Token(0x79);
	if (r) ((cHtmlSink *)sinkItem)->Add(item);
	else if (item) delete item;
	return r;
}

#pragma code_seg(".text$00907E42")
bool cHtmlParserView::BodyTag()
{
	bool r = true;
	cRZString bg;
	cRZString tmp;
	if (TryAttr(gStrACE14C, &tmp, 1) && FLD(void *, 0xb8)) {
		cURL2 u;
		u.Resolve(&tmp, FLD(void *, 0xb8));
		bg = *u.Get();
	}
	cDocBg *doc = FLD(cDocBg *, 0x14);
	if (TryAttr(gStrACE038, &tmp, 1)) {
		unsigned col = 0xff000000;
		ParseColor90AA54(&tmp, &col);
		FLD(cDocBg *, 0x14)->F8FE5D1(&col);
	}
	if (TryAttr(gStrABFC6C, &tmp, 1)) FLD(cDocBg *, 0x14)->F9081D2(&tmp);
	if (TryAttr(gStrACE144, &tmp, 1)) FLD(cDocBg *, 0x14)->F90820F(&tmp);
	if (TryAttr(gStrACE13C, &tmp, 1)) FLD(cDocBg *, 0x14)->F90824C(&tmp);
	if (TryAttr(gStrACE134, &tmp, 1)) {
		unsigned col = 0xff000000;
		ParseColor90AA54(&tmp, &col);
		cColorSvc *svc = GetColorSvc();
		FLD(unsigned, 0x14c) = svc->MakeColor(*(long *)((char *)&col + 2), *(long *)((char *)&col + 1), *(long *)((char *)&col + 0));
		FLD(char, 0x155) = 0;
	}
	if (TryAttr(gStrACE124, &tmp, 1)) FLD(cDocBg *, 0x14)->flag = 1;
	EndTagX(gStrACE118, gStrACDFE8);
	if (bg.size() != 0) {
		cDocBg *p = FLD(cDocBg *, 0x14);
		cHtmlItem *q;
		if (p) q = (cHtmlItem *)((char *)p + 0x28);
		else q = 0;
		M40(q, &bg);
	}
	if (FLD(int, 0xe8) == 8) Step(0);
	for (;;) {
		int t = FLD(int, 0xe8);
		if (IsInTagSet(t, gTS_B6250C)) r = AddChild2((cHtmlItem *)FLD(void *, 0x14));
		else if (t == 0x3c) r = F906ACD();
		else if (IsInTagSet(t, gTS_B624E8)) r = AddChild((cHtmlItem *)FLD(void *, 0x14));
		else if (t == 1) break;
		Step(0);
		if (!r) break;
	}
	if (FLD(int, 0xe8) != 9) FLD(bool, 0x28) = true;
	return r;
}
#pragma code_seg()
