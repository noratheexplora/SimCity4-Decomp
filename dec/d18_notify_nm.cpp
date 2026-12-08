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

// NM 008F8C5A cBackend::OnNotify: like OnReply (0x8F815F) but for an in-memory/cached result: finds the pending request by id, stores or reloads the payload (mode 3 = write to a cache file, else read file back under size limits), notifies the requester, then flushes the second pending list; draft, flow approximate
struct sInfoD18 { char pad[0x1c]; char url[0x4c]; bool cached; char pad2[3]; std::string data; };   // +0x1C url, +0x64 cached, +0x68 data (approximate)
struct sListLocalD18 { char b[0x10]; sListLocalD18(); ~sListLocalD18(); void PushBack(const sElemC *e); };
struct cRZFileD18 { cRZFileD18(const void *name); ~cRZFileD18(); bool Open(unsigned a, unsigned b, unsigned c); bool Write(const void *p, unsigned n); bool Close(); int Length(); bool Read(void *p, unsigned n); char pad[0x80]; };
bool ElemMatchD18(const void *a, const void *b);   // 0x43AB70 (cdecl)
struct cBackendN
{
	bool OnNotify(void *msg);      // 0x8F8C5A
	char pad[0x80];
};
#pragma code_seg(".text$008F8C5A")
bool cBackendN::OnNotify(void *msg)
{
	sElemC e;
	sListIt out;
	bool found = false;
	vcall<0x28, void>(msg);
	void *data = vcall<0x50, void *>(msg);
	bool flag = vcall<0x38, int>(msg) != 0;
	sInfoD18 *info = data ? AT(sInfoD18 *, data, 0x18) : 0;
	if (data) {
		void *cs = &FLD(char, 0x30);
		vcall<4, void>(cs);
		char *hdr = AT(char *, &FLD(char, 0x40), 0);
		char *node = AT(char *, hdr, 0);
		for (; node != hdr; node = AT(char *, node, 0)) {
			sElemC *nv = (sElemC *)(node + 8);
			if (AT(int, nv, 0x3c) == *(int *)data) {
				e.Assign(nv);
				found = true;
				((sListC *)&FLD(char, 0x40))->Erase(&out, sListIt(node));
				break;
			}
		}
		vcall<8, void>(cs);
		if (found && AT(void *, &e, 0x48)) {
			if (flag && info) {
				if (AT(int, &e, 0x28) == 3) {
					if (!info->cached) {
						sStrB7 path;
						sStrB7 *pp = &path;
						if (vcall<0x6c, char>(FLD(void *, 0x4c), info->url, pp, 0)) {
							cRZFileD18 f(pp);
							if (f.Open(2, 3, 1)) {
								if (f.Write(info->data.data(), info->data.size())) {
									info->cached = true;
									RZStringToStd((cRZString *)pp, &info->data);
								}
								f.Close();
							}
						}
					}
				} else if (info->cached) {
					cRZString path;
					RZCharStringToRZString(info->data, path);
					cRZFileD18 f(&path);
					if (f.Open(1, 2, 1)) {
						unsigned len = f.Length();
						int mode = AT(int, &e, 0x28);
						if (mode == 0 || (mode == 1 && len < 0x1e8480) || (mode == 2 && len < 0x7a120)) {
							info->data.resize(len, 0);
							if (f.Read((void *)info->data.data(), len))
								info->cached = false;
							else
								RZStringToStd(&path, &info->data);
						}
						f.Close();
					}
				}
				AT(int, &e, 0x1c) = 1;
				AT(int, &e, 0x24) = 100;
				AT(char, &e, 0x2c) = info->cached;
				AT(std::string, &e, 0x30) = info->data;
				AT(void *, &e, 0x40) = data;
				vcall<0x20, void>(this, &e, data);
				vcall<0x28, void>(this, info);
			} else {
				AT(int, &e, 0x1c) = 0;
				AT(int, &e, 0x24) = 0;
				AT(void *, &e, 0x40) = data;
			}
			vcall<0x3c, void>(this, AT(void *, &e, 0x48), &e);
			vcall<8, void>(AT(void *, &e, 0x48));
			AT(void *, &e, 0x48) = 0;
			void *cs2 = &FLD(char, 0x30);
			vcall<4, void>(cs2);
			char *h2 = AT(char *, &FLD(char, 0x44), 0);
			if (AT(char *, h2, 0) != h2) {
				sListLocalD18 pend;
				char *n2 = AT(char *, h2, 0);
				while (n2 != h2) {
					char *nx = AT(char *, n2, 0);
					if (ElemMatchD18(&e, n2 + 0x10 ? n2 + 0x14 : 0)) {
						pend.PushBack((sElemC *)(n2 + 8));
						sListIt o2;
						((sListC *)&FLD(char, 0x44))->Erase(&o2, sListIt(n2));
					}
					n2 = nx;
				}
				vcall<8, void>(cs2);
				for (char *n3 = AT(char *, pend.b, 0); n3 != pend.b; n3 = AT(char *, n3, 0)) {
					sElemC *pe = (sElemC *)(n3 + 8);
					AT(void *, &e, 0) = 0;
					AT(void *, &e, 0x40) = data;
					AT(void *, &e, 0x48) = AT(void *, pe, 0x48);
					vcall<0x3c, void>(this, AT(void *, &e, 0x48), &e);
					vcall<8, void>(AT(void *, &e, 0x48));
					AT(void *, &e, 0x48) = 0;
				}
			} else {
				vcall<8, void>(cs2);
			}
			if (info) {
				info->cached = false;
				info->data.erase(0, (size_t)-1);
			}
		}
	}
	return true;
}
#pragma code_seg()
