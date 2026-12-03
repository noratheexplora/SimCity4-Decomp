// flags: o1
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}
	void MakeLower();
	void MakeUpper();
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
template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> {};
struct cSubF90 : Fill<19> { virtual void Do(const cRZString &s) = 0; };
struct cObjF90 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
extern int gHtml62494;
struct cElemF90
{
	cRZString s;
	int a, b, c, d;
	char e, f;
	cElemF90 &operator=(const cElemF90 &o);
	~cElemF90() {}
};
struct VecF90 { cElemF90 *vb, *ve; };
struct sStrF90 { void *vp; std::string s; unsigned rc; sStrF90(); sStrF90(const sStrF90 &o, unsigned pos = 0, unsigned cnt = (unsigned)-1); sStrF90 &operator=(const sStrF90 &o); };
struct cSinkF90 { virtual void v0(); virtual void Add(void *item); };
struct cAreaItemF90 { cAreaItemF90(); int pad[10]; int shape; };   // ctor 0x8FECE0
struct cImgItemF90 { cImgItemF90(); int pad[7]; int align, size, width; char pct; };   // ctor 0x8FE60D
struct cImageItemF90 { cImageItemF90(); int pad[8]; char sub[8]; cRZString *caption; int w, h, align, x; };   // ctor 0x90850E
struct cLinkItemF90 { cLinkItemF90(); int pad[7]; cRZString *title; char rev; cRZString *href; cRZString *url; };   // ctor 0x90856D
struct cMetaItemF90
{
	cMetaItemF90();   // ctor 0x9085A7
	virtual ~cMetaItemF90();
	char pad[0x18];
	cRZString *s1c, *s20, *s24;
	cRZString &Set1C(const sStrF90 &s);
	cRZString &Set20(const sStrF90 &s);
	cRZString &Set24(const sStrF90 &s);
};
struct cSetF90 { cRZString &Set28(const cRZString &s); };   // 0x900519
struct cURLF90
{
	char b[0xc0];
	cURLF90();   // 0x8216E0
	~cURLF90();   // 0x8128A0
	void Resolve(cRZString *s, cRZString *base);   // 0x823A90
	cRZString *Get();   // 0x8216C0
};
struct cScopeVecF90 { void PushBack(void *const &p); };   // 0x8FF785
int RZAlignValue(cRZString *s);   // 0x8FE92B (cdecl)
unsigned int RZStringToULong(const char *s);   // 0x90FE93 (cdecl)
#define FLD(T, off) (*(T *)((char *)this + (off)))
struct cViewF90 : Fill<16>
{
	virtual void V16(void *p, cRZString *s) = 0;
	char pad[0x10];
	void *p14;
	char act;
	char pad2[0x2c - 0x19];
	cObjF90 *p2c;
	cObjF90 *p30;
	char pad3[0x130 - 0x34];
	cElemF90 e130;
	char pad4[0x15c - 0x158];
	VecF90 v;
	bool SetBase(const cRZString &s);
	bool Init(cObjF90 *a, cObjF90 *b, const cRZString &s);
	void Update();
	bool TryAttr(const char *name, void *out, bool flag);
	void EndTagX(const char *a, const char *b);   // 0x8FF7FD
	bool ParseArea(cSinkF90 *sink);
	bool ParseHref();
	bool ParseImg(cSinkF90 *sink);
	bool ParseImage(cSinkF90 *sink);
	bool ParseLink();
	bool ParseMeta();
};
struct sKeyF90 { void *vp; std::string s; unsigned rc; sKeyF90(const char *p); };   // 0x408480
struct ItF90 { void *n; void *c; ItF90(void *a, void *b) : n(a), c(b) {} ItF90(const ItF90 &o) : n(o.n), c(o.c) {} };
struct cTreeF90 { void *Find(const sKeyF90 &k); void Erase(ItF90 it); };  // 0x8FEAD9, 0x9001C9
#pragma code_seg(".text$009002C9")
cElemF90 &cElemF90::operator=(const cElemF90 &o)
{
	s = o.s;
	a = o.a;
	b = o.b;
	c = o.c;
	d = o.d;
	e = o.e;
	f = o.f;
	return *this;
}
#pragma code_seg(".text$0090072C")
bool cViewF90::TryAttr(const char *name, void *out, bool flag)
{
	cTreeF90 *tree;
	void *n;
	{
		sKeyF90 key(name);
		tree = (cTreeF90 *)((char *)this + 0x114);
		n = tree->Find(key);
	}
	if (n) {
		*(sStrF90 *)out = *(sStrF90 *)((char *)n + 0x18);
		if (flag)
			tree->Erase(ItF90(n, tree));
		return true;
	}
	((sStrF90 *)out)->s.erase(0, std::string::npos);
	return false;
}
#pragma code_seg(".text$00900E5F")
void cViewF90::Update()
{
	VecF90 *p = &v;
	if (p->vb != p->ve) {
		e130 = v.ve[-1];
		--p->ve;
		p->ve->~cElemF90();
	}
}
#pragma code_seg()
