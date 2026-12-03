// flags: o1
// MATCH 0092E298: orig 51 B, ours 51 B; byte-identical
// NM 0092E714: orig 73 B, ours 73 B; vptr store/p20 order
// NM 009397F8: orig 401 B, ours 404 B; cSndMgr dtor
// NM 00939EA4: orig 253 B, ours 253 B; one lea scheduled differently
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
	void Trim();   // 0x0090E8A6
	cRZString SplitToken(const char *delim, int a, int b);   // 0x0090E98C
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

struct SvcAD5 { virtual void a0(); virtual void a1(); virtual void a2(); };
struct SvcBD5 { virtual void b0(); virtual void b1(); };
struct SysSvcD5 : public SvcAD5, public SvcBD5
{
	SysSvcD5(uint32_t iid, int n);   // 0x0091DE0F
	~SysSvcD5();                      // 0x0091DD53
	char d[0x14];
};
struct cSInitD5
{
	cSInitD5();                       // 0x00930B91
	void Init();                      // 0x00930B91 (same code, called by name)
	virtual ~cSInitD5();              // 0x00930B02
	uint32_t d;
};
struct tHoleSetD5
{
	tHoleSetD5();                     // 0x0092E6C9
	void Init();                      // 0x0092E6C9 (same code)
	~tHoleSetD5();                    // 0x0092E103
	uint32_t d[3];
};
struct IfD5 { virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4(); };
struct IfSD5 { virtual void i0() = 0; virtual void i1() = 0; virtual void i2() = 0; virtual void i3() = 0; virtual void i4() = 0; };

struct cQM158D5 : public IfD5, public SysSvcD5
{
	cQM158D5();
	virtual ~cQM158D5();
	void *p20;
	cSInitD5 init24;    // +0x24
	tHoleSetD5 set2c;   // +0x2c
};



struct IElemD5 { virtual void e0(); virtual void e1(); virtual void Release(); virtual void *GetPtr(); };
struct ListNodeD5 { ListNodeD5 *next, *prev; IElemD5 *elem; };
struct IterD5 { ListNodeD5 *n; };
struct ElemRefD5
{
	IElemD5 *p;
	ElemRefD5(IElemD5 *const &o);   // 0x00966956 (copy: AddRef)
	~ElemRefD5() { if (p) p->Release(); }
};
struct cF99ListD5
{
	ListNodeD5 *head;
	IterD5 erase(IterD5 pos);   // 0x00968C53
	~cF99ListD5();              // 0x0093BAEF
};
void RZFree(void *p);   // 0x005E5620
struct cLBClearD5 { void Clear(); };   // 0x0050A2A0

struct cAdTreeD5 { void Init(); void Fini1(); void Fini2(); uint32_t d[3]; };   // 0x939D41, 0x939017, 0x939220
struct cHFnD5
{
	void Fn938263(); void Fn937CB7(); void Fn937CE0(); void Fn93828C(); void Fn937E67(); void Fn9385BF();
	void Fn937E50(); void Fn937E39(); void Fn9385A8(); void Fn938591(); void Fn937E22();
};            // 0x00939D41
struct cLBxD5 { cLBxD5 &Init(const char &a); ~cLBxD5(); uint32_t d; };   // 0x004F5A00
struct cPtrListD5 { void Init(const char &a); cF99ListD5 list; };   // 0x0093F7EB
struct tRandomObjD5 { void Init(int seed); uint32_t d[6]; };    // 0x00913A5C
struct cPropDesc2DD5 { void Init(); void Destroy(); uint32_t d[8]; };   // 0x00939623
struct cPropDesc3DD5 { void Init(); void Destroy(); uint32_t d[8]; };   // 0x00939690

struct cSndMgrD5 : public SysSvcD5, public IfSD5
{
	cSndMgrD5();
	virtual ~cSndMgrD5();
	virtual void i0(); virtual void i1(); virtual void i2(); virtual void i3(); virtual void i4();
	virtual void a0(); virtual void a1(); virtual void a2(); virtual void b0(); virtual void b1();
	bool b20, b21;
	uint32_t init24[3];
	uint32_t u30, u34;
	cAdTreeD5 tree38;
	uint32_t u44, u48, u4c, u50, u54, u58, u5c;
	uint32_t h60[3];
	cLBxD5 x6c;
	uint32_t h70[3];
	cPtrListD5 l7c;
	uint32_t u80;
	uint32_t h84[3];
	tRandomObjD5 r90;
	uint32_t ua8;
	uint32_t hac[3], hb8[3], hc4[3], hd0[3];
	cPropDesc2DD5 d2;
	cPropDesc3DD5 d3;
};

void Fn9377DD();   // 0x009377DD

#pragma code_seg(".text$00939EA4")
cSndMgrD5::cSndMgrD5() : SysSvcD5(0x1b2ce671, 0x7a116)
{
	char a;
	b20 = false;
	b21 = false;
	((cSInitD5 *)init24)->Init();
	u30 = 0;
	u34 = 0;
	tree38.Init();
	u44 = 0; u48 = 0; u4c = 0; u50 = 0; u54 = 0; u58 = 0; { uint32_t *p = &u5c; *p = 0; }
	((tHoleSetD5 *)h60)->Init();
	x6c.Init(a);
	((tHoleSetD5 *)h70)->Init();
	l7c.Init(a);
	u80 = 0;
	((tHoleSetD5 *)h84)->Init();
	r90.Init(-1);
	ua8 = (uint32_t)Fn9377DD;
	((tHoleSetD5 *)hac)->Init();
	((tHoleSetD5 *)hb8)->Init();
	((tHoleSetD5 *)hc4)->Init();
	((tHoleSetD5 *)hd0)->Init();
	d2.Init();
	d3.Init();
}

struct HoleFnD5
{
	void FnA();   // see the comments at each use
};
struct PDInlineD5 { void *vt; char pad[4]; };

#pragma code_seg()

