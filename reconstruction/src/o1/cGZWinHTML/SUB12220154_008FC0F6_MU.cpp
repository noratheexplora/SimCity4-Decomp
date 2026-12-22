// flags: o1
// NM 008FBC38 cHWTop_008FC0F6::cHWTop_008FC0F6: orig 361 B, ours 361 B, 4 diff lines; one vptr store scheduled before lea ecx (same size)
// NM 008FB3F5 cHWTop_008FC0F6::Draw_008FC0F6: orig 496 B, ours 500 B, 26 diff lines; register allocation
// NM 008FB168 cHWTop_008FC0F6::LoadURL_008FC0F6: orig 434 B, ours 412 B, 25 diff lines; branch layout, 5% short
// NM 008FBDE4 cHWTop_008FC0F6::CreateView_008FC0F6: orig 399 B, ours 395 B, 21 diff lines; register allocation
// NM 008FBFE5 cHWTop_008FC0F6::OnMsg_008FC0F6: orig 224 B, ours 215 B, 19 diff lines; branch layout, 4% short
// NM 008FFBFC cPVQ_008FC0F6::SaveTempFile: orig 305 B, ours 283 B, 31 diff lines; 7% short; temp/holder lifetimes
// NM 008FC0F6 cHWTop_008FC0F6::Init: orig 455 B, ours 464 B, 15 diff lines; early vptr load into esi and ctor-return use of the service ref
// NM 008FDB0D ParseCacheLine: orig 556 B, ours 466 B, 29 diff lines; 16% short: the original builds the cache path and key differently (semantics partly guessed)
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
	void MakeUpper_008FC0F6();   // 0x0090EB8E
	void Trim_008FC0F6();   // 0x0090E8A6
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
struct sStrCD5_008FC0F6 { virtual void V0_008FC0F6(); std::string s; uint32_t rc; sStrCD5_008FC0F6(const char *p); };

// ---- cHtmlParserView_008FC0F6 model (names inferred) ----
#define FLD_008FC0F6(t, o) (*(t *)((char *)this + (o)))
struct sTagSetD4_008FC0F6 { char pad[12]; };
extern sTagSetD4_008FC0F6 gTS_B624A4, gTS_B624B8, gTS_B624C4, gTS_B624D0, gTS_B624DC, gTS_B624E8, gTS_B624F4, gTS_B62500, gTS_B6250C, gTS_B62518_008FC0F6;
bool IsInTagSet_008FC0F6(int tag, const sTagSetD4_008FC0F6 &set);   // 0x008FEE4A (cdecl)

class cHtmlItem_008FC0F6
{
public:
	virtual ~cHtmlItem_008FC0F6();
	char body[0x24];
};
class cHtmlSink_008FC0F6
{
public:
	virtual ~cHtmlSink_008FC0F6();
	virtual void Add(cHtmlItem_008FC0F6 *item);
};
struct cHtmlItemBlk_008FC0F6 : public cHtmlItem_008FC0F6 { cHtmlItemBlk_008FC0F6(int kind, int idx); char pad[4]; };   // 0x908704, size 0x2c
struct cHtmlItemY_008FC0F6 : public cHtmlItem_008FC0F6 { cHtmlItemY_008FC0F6(); };   // 0x8FED34, size 0x28
struct cHtmlItemZ_008FC0F6 : public cHtmlItem_008FC0F6 { cHtmlItemZ_008FC0F6(); void SetStr_008FC0F6(cRZString *s); char pad[0x14]; };   // SetStr_008FC0F6 0x8FE68F   // 0x8FEE14, size 0x3c
struct cTagEntry_008FC0F6 { char pad[0x18]; int id; };
struct cTagMap_008FC0F6 { cTagEntry_008FC0F6 *Find(const sStrCD5_008FC0F6 *key); };   // 0x8FEAD9
extern cTagMap_008FC0F6 gTagMap_008FC0F6;   // 0xB624A4

template <int N> struct Idx4_008FC0F6 {};
template <int N> struct Fill4_008FC0F6 : Fill4_008FC0F6<N - 1> { virtual void f(Idx4_008FC0F6<N>) = 0; };
template <> struct Fill4_008FC0F6<0> {};
template <int O> struct VCall0b_008FC0F6 : Fill4_008FC0F6<O / 4> { virtual bool s() = 0; };
struct cColorSvc_008FC0F6 : Fill4_008FC0F6<0x88 / 4> { virtual unsigned MakeColor(long r, long g, long b) = 0; };
cColorSvc_008FC0F6 *GetColorSvc_008FC0F6();   // 0x913C1A
struct cHtmlItemTd_008FC0F6 : public cHtmlItem_008FC0F6 { cHtmlItemTd_008FC0F6(); void F9083C5_008FC0F6(cRZString *s); void F8FE64E_008FC0F6(cRZString *s); char pad[0x6c]; };   // ctor 0x908723, size 0x94
struct cURL2_008FC0F6
{
	cURL2_008FC0F6();   // 0x8216E0
	~cURL2_008FC0F6();   // 0x8128A0
	void Resolve_008FC0F6(cRZString *rel, void *base);   // 0x823A90
	cRZString *Get();   // 0x8216C0
	char pad[0xc0];
};
struct cDocBg_008FC0F6 { char pad[0x40]; char flag; void F8FE5D1_008FC0F6(unsigned *c); void F9081D2_008FC0F6(cRZString *s); void F90820F_008FC0F6(cRZString *s); void F90824C_008FC0F6(cRZString *s); };
class cHtmlParserView_008FC0F6 : public Fill4_008FC0F6<0x40 / 4>
{
public:
	virtual void M40_008FC0F6(cHtmlItem_008FC0F6 *q, cRZString *bg);
	bool BodyTag_008FC0F6();   // 0x907E42
	bool F906ACD_008FC0F6();
	bool F905EA7_008FC0F6(cHtmlItem_008FC0F6 *i);
	bool F906C26_008FC0F6(cHtmlItem_008FC0F6 *i);
	bool F906BE1_008FC0F6(cHtmlItem_008FC0F6 *i);
	bool F906B90_008FC0F6(cHtmlItem_008FC0F6 *i);
	void EndTagX_008FC0F6(const void *a, const void *b);   // 0x8FF7FD
	void Step_008FC0F6(bool flag);
	bool Token_008FC0F6(int c);
	bool TokenEx_008FC0F6(cHtmlSink_008FC0F6 *sink, int endTok, int val);
	bool AddChild(cHtmlItem_008FC0F6 *item);
	bool AddChild2_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool StateB_008FC0F6(cHtmlSink_008FC0F6 *sink);
	bool StateC_008FC0F6(cHtmlSink_008FC0F6 *sink);
	bool Process(cHtmlSink_008FC0F6 *sink);
	bool FontLike_008FC0F6(cHtmlItem_008FC0F6 *item);   // 0x90727D
	bool F906985_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F907C3E_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906E59_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F905FED_008FC0F6(cHtmlItem_008FC0F6 *item, int n);
	bool F9063E6_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F9061DC_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906D9B_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906C6B_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906D32_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F9066A3_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906A5D_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F90614F_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F90097A_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906754_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906F1D_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906D22_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F906F3C_008FC0F6(cHtmlItem_008FC0F6 *item);
	bool F8FFAC2_008FC0F6();   // M8FFAC2
	bool F8FFF91_008FC0F6();
	cHtmlItem_008FC0F6 *Lookup(int key);
	void F8FEEFA_008FC0F6(cHtmlItem_008FC0F6 *item);
	void Reset();     // 0x902D28
	void Update_008FC0F6();    // 0x900E5F
	void F9056DA_008FC0F6();
	bool TryAttr_008FC0F6(const void *name, cRZString *out, int flag);   // 0x90072C
};
void __stdcall HtmlAssign_008FC0F6(void *dst, cHtmlItem_008FC0F6 *item);   // 0x8FE6E2
struct sIntVec_008FC0F6 { int *b; int *e; void PushBack_008FC0F6(const int *p); };   // 0x8FF7B6
struct sItemVec_008FC0F6 { void PushBack_008FC0F6(cHtmlItem_008FC0F6 *const *p); };   // 0x8FF785

// ---- vcall_008FC0F6 helpers (work/d7/prelude.txt) ----
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

template <int N> struct Idx_008FC0F6 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008FC0F6<N>) = 0; };
template <> struct Fill<0> {};
template <int O, class R_008FC0F6> struct VT0_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s() = 0; };
template <int O, class R_008FC0F6, class A> struct VT1_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A) = 0; };
template <int O, class R_008FC0F6, class A, class B> struct VT2_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C> struct VT3_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D> struct VT4_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E> struct VT5_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D, E) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6> struct VT6_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D, E, F_008FC0F6) = 0; };
template <int O, class R_008FC0F6> __forceinline R_008FC0F6 vcall_008FC0F6(void *o) { return ((VT0_008FC0F6<O, R_008FC0F6> *)o)->s(); }
template <int O, class R_008FC0F6, class A> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a) { return ((VT1_008FC0F6<O, R_008FC0F6, A> *)o)->s(a); }
template <int O, class R_008FC0F6, class A, class B> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b) { return ((VT2_008FC0F6<O, R_008FC0F6, A, B> *)o)->s(a, b); }
template <int O, class R_008FC0F6, class A, class B, class C> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c) { return ((VT3_008FC0F6<O, R_008FC0F6, A, B, C> *)o)->s(a, b, c); }
template <int O, class R_008FC0F6, class A, class B, class C, class D> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d) { return ((VT4_008FC0F6<O, R_008FC0F6, A, B, C, D> *)o)->s(a, b, c, d); }
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d, E e) { return ((VT5_008FC0F6<O, R_008FC0F6, A, B, C, D, E> *)o)->s(a, b, c, d, e); }
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d, E e, F_008FC0F6 f) { return ((VT6_008FC0F6<O, R_008FC0F6, A, B, C, D, E, F_008FC0F6> *)o)->s(a, b, c, d, e, f); }
struct Rect_008FC0F6 { int l, t, r, b; };
void RZFree_008FC0F6(void *);   // 0x005E5620
void *RZSTLAlloc_008FC0F6(unsigned int);   // 0x0090CF54
void RZSTLFree_008FC0F6(void *);   // 0x0090CF63
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6> struct VT7_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D, E, F_008FC0F6, G_008FC0F6) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H> struct VT8_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D, E, F_008FC0F6, G_008FC0F6, H) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H, class I> struct VT9_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D, E, F_008FC0F6, G_008FC0F6, H, I) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d, E e, F_008FC0F6 f, G_008FC0F6 g) { return ((VT7_008FC0F6<O, R_008FC0F6, A, B, C, D, E, F_008FC0F6, G_008FC0F6> *)o)->s(a, b, c, d, e, f, g); }
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d, E e, F_008FC0F6 f, G_008FC0F6 g, H h) { return ((VT8_008FC0F6<O, R_008FC0F6, A, B, C, D, E, F_008FC0F6, G_008FC0F6, H> *)o)->s(a, b, c, d, e, f, g, h); }
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H, class I> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d, E e, F_008FC0F6 f, G_008FC0F6 g, H h, I i) { return ((VT9_008FC0F6<O, R_008FC0F6, A, B, C, D, E, F_008FC0F6, G_008FC0F6, H, I> *)o)->s(a, b, c, d, e, f, g, h, i); }
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H, class I, class J_008FC0F6> struct VT10_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D, E, F_008FC0F6, G_008FC0F6, H, I, J_008FC0F6) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H, class I, class J_008FC0F6, class K_008FC0F6> struct VT11_008FC0F6 : Fill<O / 4> { virtual R_008FC0F6 s(A, B, C, D, E, F_008FC0F6, G_008FC0F6, H, I, J_008FC0F6, K_008FC0F6) = 0; };
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H, class I, class J_008FC0F6> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d, E e, F_008FC0F6 f, G_008FC0F6 g, H h, I i, J_008FC0F6 j) { return ((VT10_008FC0F6<O, R_008FC0F6, A, B, C, D, E, F_008FC0F6, G_008FC0F6, H, I, J_008FC0F6> *)o)->s(a, b, c, d, e, f, g, h, i, j); }
template <int O, class R_008FC0F6, class A, class B, class C, class D, class E, class F_008FC0F6, class G_008FC0F6, class H, class I, class J_008FC0F6, class K_008FC0F6> __forceinline R_008FC0F6 vcall_008FC0F6(void *o, A a, B b, C c, D d, E e, F_008FC0F6 f, G_008FC0F6 g, H h, I i, J_008FC0F6 j, K_008FC0F6 k) { return ((VT11_008FC0F6<O, R_008FC0F6, A, B, C, D, E, F_008FC0F6, G_008FC0F6, H, I, J_008FC0F6, K_008FC0F6> *)o)->s(a, b, c, d, e, f, g, h, i, j, k); }


#define AT(t, p, o) (*(t *)((char *)(p) + (o)))

struct sStrRaw_008FC0F6 { char b[0x14]; void Ctor_008FC0F6(); };   // 0x578390
struct cSInitr_008FC0F6 { char b[8]; void Ctor_008FC0F6(); };      // 0x930B91
struct cFaderr_008FC0F6 { char b[0x44]; void Ctor_008FC0F6(); };   // 0x932C23
struct cURL2r_008FC0F6 { char b[0xc0]; void Ctor_008FC0F6(); };    // 0x8216E0
struct sSub8FE2C6_008FC0F6 { void Ctor_008FC0F6(); };              // 0x8FE2C6

struct cHWTop_008FC0F6
{
	cHWTop_008FC0F6();
	void CtorWin_008FC0F6();     // 0x99D938 (Obj::ctorWin)
	void F8FA62A_008FC0F6(int a, int b, int c);   // thiscall, 3 args
	char pad[0x468];
};


struct cHtmlViewD_008FC0F6 { cHtmlViewD_008FC0F6(); void F9007CA_008FC0F6(void *top, int a, int b); void Release900357_008FC0F6(); char pad[0x1c4]; };   // ctor 0x905AC5 (see d4_html_nm.cpp)
struct sStrR1_008FC0F6 { void *vt; std::string s; unsigned rc; sStrR1_008FC0F6(const std::string &x); };   // 0x408B90
struct sRectN_008FC0F6 { int l, t, r, b; void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; } };
void F8FA31D_008FC0F6();   // callback (0x8FA31D)
struct cURLn_008FC0F6 { cRZString *Get(); };   // 0x8216C0
struct cObj148n_008FC0F6 { void F821E20_008FC0F6(void *url); };   // 0x821E20

struct sEvN_008FC0F6 { unsigned id; void *top; int st; int one; };
struct cHWTop2_008FC0F6
{
	bool CreateView_008FC0F6(const std::string &name, int flag);
	bool OnMsg_008FC0F6(void *msg);   // this = top + 0xdc
	void F8FA6F3_008FC0F6(bool a, bool b);
	char pad[0x468];
};



struct sStrR2_008FC0F6 { void *vt; std::string s; unsigned rc; sStrR2_008FC0F6(); };   // 0x578390 (dtor: free only)
struct sStrKey_008FC0F6 { void *vt; std::string s; unsigned rc; sStrKey_008FC0F6(const std::string &x); ~sStrKey_008FC0F6(); };   // 0x408B90, dtor with vptr store (cRZString)
struct cCSH_008FC0F6 { void *vt; void *cs; cCSH_008FC0F6(void *cs); ~cCSH_008FC0F6() { vcall_008FC0F6<8, void>(cs); } };   // 0x48C9F0
struct sMapNode_008FC0F6 { char pad[0x24]; };
struct sMapT_008FC0F6 { char *header; sMapNode_008FC0F6 *Find(const void *key); };   // 0x8FEB1E (_M_find)
struct sSwapStr_008FC0F6 { void swap(std::string &o); };   // 0x96EDF7 (vector<void*>::swap on the string body)
struct cRZFileLocalN_008FC0F6 { cRZFileLocalN_008FC0F6(const void *name); ~cRZFileLocalN_008FC0F6(); bool Open(unsigned a, unsigned b, unsigned c); bool Write(const void *p, unsigned n); bool Close(); char pad[0x38]; };
bool MakeTempPathName(void *name, const void *dir);   // 0x91A497 (static, cdecl)
bool RZFileRemove_008FC0F6(void *name);                        // 0x91A1A6 (static, cdecl)
struct sBytes_008FC0F6 { char *b; char *e; char *eos; char *erase(char *f, char *l); };   // 0x9A1ADD

struct cPVQ_008FC0F6
{
	void F8FFBFC_008FC0F6(void *p);
	void F8FE71C_008FC0F6(void *key, void *val);
	char pad[0x1a0];
};


struct cURL2n_008FC0F6 { cRZString *Get(); char pad[0xc0]; };   // 0x8216C0
struct cObj148m_008FC0F6 { void F821E20_008FC0F6(void *url); void F823ED0_008FC0F6(cRZString *s, void *out); };   // 0x821E20, 0x823ED0
struct cTEOuter_008FC0F6 { bool IsInit(); };   // 0x99BC31

struct cHWTop3_008FC0F6
{
	bool LoadURL_008FC0F6(cURL2n_008FC0F6 *url, bool force);
	char pad[0x400];
};


struct cIGZCOMn_008FC0F6 { };
cIGZCOMn_008FC0F6 *GZCOM();   // 0x90DDF1
struct sSvcRef_008FC0F6 { sSvcRef_008FC0F6(); ~sSvcRef_008FC0F6(); void *p; };   // 0x8FA948, 0x8FA96D
extern int gStrACD340[], gStrACD334_008FC0F6[];

struct cHWTop4_008FC0F6
{
	bool Init();
	bool BaseInit_008FC0F6();    // 0x99C2C3 (cGZWin::Init)
	void F8FAC01_008FC0F6();
	char pad[0x470];
};

#pragma code_seg(".text$008FC0F6")
bool cHWTop4_008FC0F6::Init()
{
	if (((cTEOuter_008FC0F6 *)this)->IsInit()) return true;
	bool ok = BaseInit_008FC0F6();
	void *w = vcall_008FC0F6<0x80, void *>(vcall_008FC0F6<0x18, void *>(this));
	FLD_008FC0F6(void *, 0x164) = vcall_008FC0F6<0x24, void *>(w, 0x12);
	if (!FLD_008FC0F6(void *, 0x164)) FLD_008FC0F6(void *, 0x164) = vcall_008FC0F6<0x24, void *>(w, 0x11);
	if (!FLD_008FC0F6(void *, 0x164)) FLD_008FC0F6(void *, 0x164) = vcall_008FC0F6<0x24, void *>(w, 1);
	if (FLD_008FC0F6(void *, 0x164)) vcall_008FC0F6<4, void>(FLD_008FC0F6(void *, 0x164));
	FLD_008FC0F6(void *, 0x168) = vcall_008FC0F6<0x24, void *>(w, 1);
	if (FLD_008FC0F6(void *, 0x168)) vcall_008FC0F6<4, void>(FLD_008FC0F6(void *, 0x168));
	{
		sStrCD5_008FC0F6 t((const char *)gStrACD340);
		sStrR2_008FC0F6 *dst = (sStrR2_008FC0F6 *)&FLD_008FC0F6(char, 0x16c);
		*(cRZString *)dst = *(cRZString *)&t;
	}
	void **cf = &FLD_008FC0F6(void *, 0x1d8);
	if (!*cf) vcall_008FC0F6<0xc, void>(GZCOM(), 0xa2ffb5d3u, 0x2ffbb60u, cf);
	((VT1_008FC0F6<0x128, void, const cRZString &> *)this)->s(cRZString((const char *)gStrACD334_008FC0F6));
	void **svc = &FLD_008FC0F6(void *, 0x460);
	if (!*svc) {
		*svc = sSvcRef_008FC0F6().p;
		if (*svc) vcall_008FC0F6<4, void>(*svc);
		else vcall_008FC0F6<0xc, void>(GZCOM(), 0x849b190au, 0x449b1912u, svc);
	}
	FLD_008FC0F6(void *, 0xe0) = this;
	FLD_008FC0F6(int, 0xe8) = FLD_008FC0F6(int, 0x68);
	F8FAC01_008FC0F6();
	cURL2n_008FC0F6 *u = (cURL2n_008FC0F6 *)&FLD_008FC0F6(char, 0x2e0);
	if (u->Get()->size() != 0 && vcall_008FC0F6<0x44, bool>(&FLD_008FC0F6(char, 0xd8), u, 0)) {
		FLD_008FC0F6(sRectN_008FC0F6, 0xfc) = FLD_008FC0F6(sRectN_008FC0F6, 0xec);
		FLD_008FC0F6(sRectN_008FC0F6, 0xfc).Offset(-FLD_008FC0F6(sRectN_008FC0F6, 0xec).l, -FLD_008FC0F6(sRectN_008FC0F6, 0xec).t);
	}
	return ok;
}

struct cHtmlCtxn_008FC0F6 { void Op62_008FC0F6(); };   // 0x8FDE62
void DrawBg8D8BC0_008FC0F6(void *canvas, void *img, int a, const void *rc, int b, int c, int d);   // cdecl 0x8D8BC0
void Frame931180_008FC0F6(void *canvas, const void *rc, int a, int b);   // cdecl 0x931180

struct cHWTop5_008FC0F6
{
	bool Draw_008FC0F6();
	bool F8FAC01_008FC0F6();
	void F8FB31A_008FC0F6();
	void SetFillColorCall(unsigned c);   // 0x99BF5E
	char pad[0x470];
};


struct sStrB6_008FC0F6 { virtual void V0_008FC0F6(); std::string s; unsigned rc; sStrB6_008FC0F6(); };   // ctor 0x578390
struct sStrF172_008FC0F6 { virtual void V0_008FC0F6(); std::string s; unsigned rc; sStrF172_008FC0F6(const cRZString &src, unsigned pos, unsigned cnt); };   // 0x408BE0
struct sStrBuf48_008FC0F6 { void *vt; std::string s; unsigned rc; sStrBuf48_008FC0F6(); ~sStrBuf48_008FC0F6(); };   // 0x578390 / 0x414250
struct sEntryD4_008FC0F6 { sStrB6_008FC0F6 name; int e30, e2c, e28, e24, e20, e1c, e18; };
extern "C" int __cdecl atoi(const char *);
extern "C" long __cdecl time(long *);
bool RZFileExists_008FC0F6(const void *name);   // 0x919E96 (cdecl)
struct cNetCacheD4_008FC0F6
{
	char pad[0x34];
	void RemoveFile_008FC0F6(const void *entry);   // 0x8FC669
	void F8FD705_008FC0F6(void *key, void *v);     // 0x8FD705
};
void *F8FCB5D_008FC0F6(void *tmp, void *a, void *b);   // thiscall-style helper returning a string key (0x8FCB5D)
std::string operator_plus8FDB_008FC0F6(const std::string &a, const std::string &b);

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 008FC0F6

// submitted: noratheexplora; model Claude Opus 5.5
