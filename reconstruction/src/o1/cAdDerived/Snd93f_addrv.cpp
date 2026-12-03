// flags: o1
// cAdDerived (vtable 0x00AD2164, names inferred; the "BackEnd%d" log backend):
// constructors, Slot7 (timestamped message writer) and the base-class dump
// Slot6. Base layout copied from h2_adbase.cpp.
#include <string.h>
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
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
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

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

// output sink (stream-like): Write(const char*) at slot 0xE, Write(cRZString&) at 0xF
struct cAdOutBase : Fill<14> { virtual void WriteC(const char *s) = 0; virtual void WriteS(const cRZString &s) = 0; };
struct cIFxAd
{
	virtual void Slot0() = 0;
	virtual void Slot1() = 0;
	virtual uint32_t Release() = 0;
	virtual void Flush() = 0;
	virtual void P4() = 0; virtual void P5() = 0; virtual void P6() = 0; virtual void P7() = 0;
	virtual void P8() = 0; virtual void P9() = 0; virtual void P10() = 0; virtual void P11() = 0;
	virtual void P12() = 0; virtual void P13() = 0;
	virtual void WriteC(const char *s) = 0;
};

struct cF99Svc { int p; cF99Svc(); ~cF99Svc(); };                       // 0x5C3E80 / 0x5C3EE0
struct cF99Time { unsigned t; cF99Time(); int Hour(); int Minute(); };  // 0x470B50 / 0x417870 / 0x4178B0
void *__cdecl F99RbInc(void *node);                                     // 0x0040D4C0
void __cdecl F99Fmt(int svc, int value, cRZString *out);           // 0x00933BA6
extern const char *g_f99Time;   // 0xB169CC
extern const char *g_f99Sep;    // 0xB169D0
struct cF99Mgr : Fill<31> { virtual cIFxAd *GetBackend() = 0; };
cF99Mgr *F99GetSvc();            // 0x008793EC
extern int g_f99Count;  // 0xB63314

struct cAdIns { void *it; bool inserted; cAdIns(); cAdIns(const cAdIns &o); };
struct cAdPair { cRZString key; int value; cAdPair(const cRZString &k, int v) : key(k, 0, (uint32_t)-1), value(v) {} };
struct cAdTree { cAdTree(); void *header; unsigned char rest[8]; ~cAdTree(); void Clear(); void *Find(const cRZString &key); cAdIns Insert(const cAdPair &p); };
template <class T> struct cAdSP { T *p; cAdSP() : p(0) {} ~cAdSP() { if (p) p->Release(); } void Assign(T *q); };  // Assign 0x005447B0

class cAdBase
{
public:
	cAdBase();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Slot3(const char *key, int value);
	virtual bool Slot4(const char *key, int value);
	virtual int Slot5(const char *key);
	virtual void Slot6(cAdOutBase *out);
	virtual void Slot7(const char *a, int b, const char *c) = 0;
	virtual void Slot8(const char *key);
	virtual void Slot9(uint32_t a);
	virtual ~cAdBase();

protected:
	cAdTree tree;               // +4
	int refCount;               // +0x10
	int defaultValue;           // +0x14
	cAdSP<cIFxAd> ptr;          // +0x18
	cRZString name;             // +0x1C
};

class cAdDerived : public cAdBase
{
public:
	cAdDerived();
	cAdDerived(const char *n, cIFxAd *p, bool flag);
	virtual void Slot7(const char *a, int b, const char *c);
	virtual ~cAdDerived() {}
protected:
	bool flag;                  // +0x30
	char ts[11];                // +0x31
	int period;                 // +0x3C
	int counter;                // +0x40
};

void __cdecl F99Two(char *dst, unsigned n);  // 0x009352C0 (bound)


#pragma code_seg(".text$009352E7")
cAdDerived::cAdDerived()
{
	flag = false;
	ptr.Assign(F99GetSvc()->GetBackend());
	name.Sprintf("BackEnd%d", g_f99Count++);
	counter = 0;
	ts[0] = 0;
	period = 1;
}

#pragma code_seg(".text$00935361")
cAdDerived::cAdDerived(const char *n, cIFxAd *p, bool f)
{
	flag = f;
	name.FromChar(n, strlen(n));
	ptr.Assign(p);
	if (flag)
		strcpy(ts, g_f99Time);
	else
		ts[0] = 0;
	counter = 0;
	period = 1;
}

#pragma code_seg(".text$009353CC")
void cAdDerived::Slot7(const char *a, int b, const char *c)
{
	if (ptr.p)
	{
		static size_t sepLen = strlen(g_f99Sep);
		int extra = 0;
		if (flag)
		{
			cF99Time t;
			F99Two(ts, t.Hour());
			F99Two(ts + 3, t.Minute());
			F99Two(ts + 6, t.t % 60);
			extra = 9;
		}
		size_t la = strlen(a);
		size_t lc = strlen(c);
		size_t total = sepLen + lc + la + extra;
		if (total < 0xf80)
		{
			char buf[0xf80];
			memcpy(buf, ts, extra);
			char *d = buf + extra;
			memcpy(d, a, la);
			d += la;
			memcpy(d, g_f99Sep, sepLen);
			d += sepLen;
			memcpy(d, c, lc);
			buf[total] = 0;
			ptr.p->WriteC(buf);
		}
		else
		{
			cIFxAd *s = ptr.p;
			s->WriteC(ts);
			s->WriteC(a);
			s->WriteC(": ");
			s->WriteC(c);
		}
		if (counter++ % period == 0)
			ptr.p->Flush();
	}
}

#pragma code_seg(".text$009355DA")
void cAdBase::Slot6(cAdOutBase *out)
{
	cF99Svc svc;
	out->WriteC("Backend ");
	out->WriteS(name);
	out->WriteC(":\n");
	out->WriteC("-------------\n");
	cRZString tmp;
	F99Fmt(svc.p, defaultValue, &tmp);
	out->WriteC("All unspecified groups showing ");
	out->WriteS(tmp);
	out->WriteC("\n");
	for (void *n = *(void **)((char *)tree.header + 8); n != tree.header; n = F99RbInc(n))
	{
		F99Fmt(svc.p, *(int *)((char *)n + 0x24), &tmp);
		out->WriteC("Group '");
		out->WriteS(*(cRZString *)((char *)n + 0x10));
		out->WriteC("' showing ");
		out->WriteS(tmp);
		out->WriteC("\n");
	}
	out->WriteC("-------------\n");
}
#pragma code_seg()
