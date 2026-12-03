// flags: o1
// Logger service pieces (inferred names): the two allocator-singleton getters,
// and methods of the log interface at +0x1C (vtable 0xAD20D0): ClearBackends
// (slot 5), CreateBackend (slot 7), Dump (slot 14).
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

typedef unsigned int u32;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cF99AllocI
{
	virtual void a0() = 0;
	virtual void a1() = 0;
	virtual void a2() = 0;
	virtual void a3() = 0;
	virtual void Free(void *p) = 0;
};

struct cF99SvcRef
{
	cF99AllocI *p;
	cF99SvcRef();     // 0x00411840
	~cF99SvcRef();    // 0x00411870
};

extern cF99AllocI *g_f99AllocA;   // 0x00B63308
extern cF99AllocI *g_f99AllocB;   // 0x00B6330C

#pragma code_seg(".text$00933CE3")
cF99AllocI *F99AllocA()
{
	if (g_f99AllocA == 0)
	{
		cF99SvcRef r;
		g_f99AllocA = r.p;
	}
	return g_f99AllocA;
}

#pragma code_seg(".text$00933D0F")
cF99AllocI *F99AllocB()
{
	if (g_f99AllocB == 0)
	{
		cF99SvcRef r;
		g_f99AllocB = r.p;
	}
	return g_f99AllocB;
}

struct cF99LockI
{
	virtual void v0() = 0;
	virtual u32 Lock() = 0;
	virtual u32 Unlock() = 0;
};
struct cF99LockObj { const void *vp; void *data; operator cF99LockI &() { return *(cF99LockI *)this; } };
struct cF99Guard
{
	const void *vtable;
	cF99LockI *cs;
	cF99Guard(cF99LockI &c);   // 0x0048C9F0
	~cF99Guard() { cs->Unlock(); }
};

struct cF99ListB { unsigned *hdr; void Clear(); };   // 0x009677E6

// output sink: Write(const char*) at slot 0xE, Write(cRZString&) at 0xF
struct cF99Out : Fill<14> { virtual void WriteC(const char *s) = 0; virtual void WriteS(const cRZString &s) = 0; };
// a backend (cAdBase-like): Release slot 2, Dump(stream) slot 6, name slot 9
struct cF99Be { virtual bool QueryInterface(u32 iid, void **out) = 0; virtual u32 AddRef() = 0; virtual u32 Release() = 0;
	virtual void s3() = 0; virtual void s4() = 0; virtual void s5() = 0;
	virtual void Dump(cF99Out *out) = 0; virtual void s7() = 0; virtual void s8() = 0; virtual const char *GetName() = 0; };
struct cIFxAd;
struct cF99BeD { unsigned char d[0x44]; cF99BeD(const char *name, cIFxAd *sink, bool flag); };   // 0x00935361

template <class T> struct cF99Ref
{
	cF99Ref(T *q);   // 0x004F20C0
	~cF99Ref() { if (p) p->Release(); }
	T *p;
};

void *__cdecl F99RbInc(void *node);                                     // 0x0040D4C0
struct cF99LogIfX;
void __cdecl F99Fmt(cF99LogIfX *log, int value, cRZString *out);        // 0x00933BA6

struct cF99LogBaseD { virtual void bv(); unsigned char data[0x18]; };

struct cF99LogIfX
{
	virtual void v0();
	void ClearBackends();      // 0x00933E24 (vtable slot 5)
	void Add(const char *name, cF99Be *be);   // slot 3 (0x00934D4B), bound by address
	void Dump(cF99Out *out);   // 0x00933FAA

	unsigned char pad4[8];
	cF99ListB backends;        // +0x0C
	void *treeHeader;          // +0x10
	unsigned char treeRest[8];
	int defLevel;              // +0x1C
	unsigned char pad20[0x2C - 0x20];
	cF99LockObj lock;          // +0x2C
};
struct cF99LogD : public cF99LogBaseD, public cF99LogIfX {};

#pragma code_seg(".text$00933E24")
void cF99LogIfX::ClearBackends()
{
	cF99Guard g(lock);
	backends.Clear();
}


#pragma code_seg(".text$00933FAA")
void cF99LogIfX::Dump(cF99Out *out)
{
	out->WriteC("All Backends:\n");
	out->WriteC("-------------\n");
	cRZString tmp;
	cF99LogIfX *self = ((char *)this - 0x1C) ? this : 0;
	F99Fmt(self, defLevel, &tmp);
	out->WriteC("All unspecified groups showing ");
	out->WriteS(tmp);
	out->WriteC("\n");
	for (void *n = *(void **)((char *)treeHeader + 8); n != treeHeader; n = F99RbInc(n))
	{
		F99Fmt(self, *(int *)((char *)n + 0x24), &tmp);
		out->WriteC("Group '");
		out->WriteS(*(cRZString *)((char *)n + 0x10));
		out->WriteC("' showing ");
		out->WriteS(tmp);
		out->WriteC("\n");
	}
	out->WriteC("-------------\n");
	cF99Guard g(lock);
	for (unsigned *it = (unsigned *)*backends.hdr; it != backends.hdr; it = (unsigned *)*it)
		((cF99Be *)it[2])->Dump(out);
}

#pragma code_seg()
