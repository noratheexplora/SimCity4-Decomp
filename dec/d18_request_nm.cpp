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
struct sStrB7 { void *vt; std::string s; unsigned rc; sStrB7(); };   // 0x578390
struct cRZFileLocalN { cRZFileLocalN(const void *name); ~cRZFileLocalN(); bool Open(unsigned a, unsigned b, unsigned c); bool Write(const void *p, unsigned n); bool Close(); int Length(); bool Read(void *p, unsigned n); char pad[0x80]; };
struct sElemC { char b[0x50]; sElemC(); ~sElemC(); void Assign(const sElemC *o); };   // 0x8F7284, 0x8F729B, 0x8F80F2 (copy-assign)
struct sListIt { void *node; sListIt() {} sListIt(void *n) { node = n; } sListIt(const sListIt &o) { node = o.node; } };
struct sListC { void Erase(sListIt *out, sListIt it); };   // 0x8F7451
void RZCharStringToRZString(const std::string &in, cRZString &out);   // 0x90FBE5 (cdecl)
void RZStringToStd(cRZString *in, std::string *out);   // 0x90F31B (cdecl)
struct cCSn { };

// NM 008F8FFE cBackend::Request(url, req, mode, extra, allowCache): cache hit (read file/path from the cache service at +0x4C), duplicate pending request merge (list +0x44), or new network request via 0x81CDA0 queued in list +0x40; draft, flow approximate
struct sListLocalD18b { char b[0x10]; };
bool ElemMatchD18(const void *a, const void *b);   // 0x43AB70 (cdecl)
struct sStrF172d { virtual void V0(); std::string s; unsigned rc; sStrF172d(const cRZString &src, unsigned pos, unsigned cnt); };   // 0x408BE0
struct sHdrVecD18 { void Init(); void Assign(const std::string &s); };   // 0x588A40 (array element init) approximate
struct cNetSvcD18 { void SetBusy(bool b); void *Create(int kind, const void *path, int a, int b, void *hdrs, int n, int extra, int x); };   // 0x817A70 / 0x81CDA0 (approximate)
extern "C" long __cdecl time(long *);
void *RZAllocD18(unsigned n);                      // 0x5E55E0
void ArrayInitD18(void *p, unsigned size, int count, void (__fastcall *ctor)(void *));   // 0x41D490 (stdcall)
void ArrayDelD18(void *p, int flags);              // 0x8F714A (see d18_vecdel.cpp)
struct cURLD18 { cRZString *Get(unsigned pos, unsigned cnt); };   // 0x8216C0
struct cBackendQ
{
	int Request(cURLD18 *url, void *req, int mode, int extra, bool allowCache);   // 0x8F8FFE
	char pad[0x80];
};
#pragma code_seg(".text$008F8FFE")
int cBackendQ::Request(cURLD18 *url, void *req, int mode, int extra, bool allowCache)
{
	int result = 0;
	long ts = time(0);
	if (!req)
		return 0;
	sStrF172d path(*url->Get(0, (unsigned)-1), 0, (unsigned)-1);
	sElemC e;
	void *cs = &FLD(char, 0x30);
	vcall<4, void>(cs);
	void *cache = FLD(void *, 0x4c);
	if (FLD(char, 0x49) && allowCache && vcall<0x30, char>(cache, &path)) {
		sElemC e2;
		bool done = false;
		AT(char, &e2, 0x2c) = 0;
		unsigned len = vcall<0x50, unsigned>(cache, &path);
		void *pvec;
		if (mode <= 2 && (len < 0x7a120 || (mode == 1 && len < 0x1e8480) || mode == 0) && vcall<0x3c, char>(cache, &path, &pvec)) {
			AT(std::string, &e2, 0x30).assign(*(char **)pvec, *(char **)pvec + ((int *)pvec)[1]);
			RZFree(pvec);
			AT(char, &e2, 0x2c) = 0;
		} else {
			sStrB7 s;
			if (vcall<0x40, char>(cache, &path, &s)) {
				RZStringToStd((cRZString *)&s, &AT(std::string, &e2, 0x30));
				AT(char, &e2, 0x2c) = 1;
				done = true;
			}
		}
		if (done) {
			AT(int, &e2, 0) = ++FLD(int, 0x2c);
			AT(int, &e2, 0x1c) = 1;
			AT(int, &e2, 0x24) = 100;
			AT(int, &e2, 0x20) = ts;
			AT(int, &e2, 0x28) = mode;
			AT(void *, &e2, 0x48) = req;
			AT(int, &e2, 0x4c) = extra;
			vcall<8, void>(cs);
			vcall<0x3c, void>(this, req, &e2);
			vcall<8, void>(req);
			return AT(int, &e2, 0);
		}
	}
	// merge with a pending identical request
	char *hdr = AT(char *, &FLD(char, 0x40), 0);
	for (char *n = AT(char *, hdr, 0); n != hdr; n = AT(char *, n, 0)) {
		if (ElemMatchD18(n + 0x10 ? n + 0x14 : 0, &path)) {
			AT(int, &e, 0) = ++FLD(int, 0x2c);
			AT(int, &e, 4) = 1;
			*(cRZString *)((char *)&e + 8) = *(cRZString *)&path;
			AT(int, &e, 0x20) = ts;
			AT(int, &e, 0x28) = mode;
			AT(void *, &e, 0x48) = req;
			AT(int, &e, 0x4c) = FLD(int, 0x50);
			AT(int, &e, 0x40) = 0;
			AT(int, &e, 0x44) = 0;
			((sListC *)&FLD(char, 0x44))->Erase((sListIt *)&result, sListIt(&e));
			vcall<8, void>(cs);
			return AT(int, &e, 0);
		}
	}
	vcall<8, void>(cs);
	int count = 0;
	void *hdrs = 0;
	if (FLD(char, 0x48)) {
		std::string hv;
		if (vcall<0x30, char>(FLD(void *, 0x58), &path)) {
			count = 1;
			char *arr = (char *)RZAllocD18(0x1c);
			if (arr) {
				*(int *)arr = 1;
				hdrs = arr + 4;
				ArrayInitD18(hdrs, 0x18, 1, 0);
			}
			if (hdrs)
				((sHdrVecD18 *)hdrs)->Assign(hv);
		}
	}
	cNetSvcD18 *net = FLD(cNetSvcD18 *, 0x50);
	net->SetBusy(true);
	void *h = net->Create(2, &path, 0, 0, hdrs, count, 0, 0);
	if (h) {
		AT(int, &e, 4) = 1;
		AT(int, &e, 0xc) = mode;
		AT(void *, &e, 0x20) = h;
		AT(void *, &e, 0x28) = net;
		AT(int, &e, 0x2c) = extra;
		vcall<4, void>(cs);
		result = ++FLD(int, 0x2c);
		((sListC *)&FLD(char, 0x40))->Erase((sListIt *)&result, sListIt(&e));
		vcall<8, void>(cs);
	}
	net->SetBusy(false);
	if (hdrs)
		ArrayDelD18(hdrs, 3);
	return result;
}
#pragma code_seg()
