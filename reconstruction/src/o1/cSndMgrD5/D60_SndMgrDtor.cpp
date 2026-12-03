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
struct IterD5 { ListNodeD5 *n; IterD5() {} IterD5(const IterD5 &o) : n(o.n) {} };
struct ElemRefD5
{
	IElemD5 *p;
	ElemRefD5(IElemD5 *const &o);   // 0x00966956 (copy: AddRef)
	~ElemRefD5() { p->Release(); }
};
struct cF99ListD5
{
	ListNodeD5 *head;
	IterD5 erase(IterD5 pos);   // 0x00968C53
	~cF99ListD5();              // 0x0093BAEF
};
void RZFree(void *p);   // 0x005E5620
struct cLBClearD5 { void Clear(); };   // 0x0050A2A0

struct cAdTreeD5 { void Fini1(); ~cAdTreeD5(); uint32_t d[3]; };   // Fini1 0x939017, dtor 0x939220
struct cHld60D5 { ~cHld60D5(); uint32_t d[3]; };   // 0x00937E22
struct cHld70D5 { ~cHld70D5(); uint32_t d[3]; };   // 0x00938591
struct cHld84D5 { void Fn938263(); ~cHld84D5(); uint32_t d[3]; };   // 0x00938263, 0x009385A8
struct cHldacD5 { void Fn937CB7(); ~cHldacD5(); uint32_t d[3]; };   // 0x00937CB7, 0x00937E39
struct cHldb8D5 { void Fn937CE0(); ~cHldb8D5(); uint32_t d[3]; };   // 0x00937CE0, 0x00937E50
struct cHldc4D5 { void Fn93828C(); ~cHldc4D5(); uint32_t d[3]; };   // 0x0093828C, 0x009385BF
struct cHldd0D5 { ~cHldd0D5(); uint32_t d[3]; };   // 0x00937E67
struct cARefD5 { IElemD5 *p; ~cARefD5() { if (p) p->Release(); } };
struct cLBxD5 { ~cLBxD5(); uint32_t d; };   // 0x005650A0
struct cPtrListD5 { cF99ListD5 list; };
struct tRandomObjD5 { uint32_t d[6]; };
struct cRZStrTailD5 { char d[0x14]; ~cRZStrTailD5(); };   // 0x00414250
struct cPropDescBaseD5
{
	virtual void v0(); virtual void v1();
	int a4; cRZStrTailD5 s8; int a1c;
	~cPropDescBaseD5() {}
};

struct cSndMgrD5 : public SysSvcD5, public IfD5
{
	cSndMgrD5();
	virtual ~cSndMgrD5();
	bool b20, b21;
	cSInitD5 init24; uint32_t pad2c;
	uint32_t u30, u34;
	cAdTreeD5 tree38;
	cARefD5 u44, u48, u4c, u50, u54, u58, u5c;
	cHld60D5 h60;
	cLBxD5 x6c;
	cHld70D5 h70;
	cPtrListD5 l7c;
	uint32_t u80;
	cHld84D5 h84;
	tRandomObjD5 r90;
	uint32_t ua8;
	cHldacD5 hac; cHldb8D5 hb8; cHldc4D5 hc4; cHldd0D5 hd0;
	cPropDescBaseD5 d2;
	cPropDescBaseD5 d3;
};

#pragma code_seg(".text$009397F8")
cSndMgrD5::~cSndMgrD5()
{
	while (l7c.list.head->next != l7c.list.head)
	{
		ListNodeD5 *first = l7c.list.head->next;
		ElemRefD5 tmp(first->elem);
		RZFree(tmp.p->GetPtr());
		IterD5 pos;
		pos.n = first;
		l7c.list.erase(pos);
	}
	if (u30)
		((cLBClearD5 *)u30)->Clear();
	tree38.Fini1();
	((cLBClearD5 *)&x6c)->Clear();
	h84.Fn938263();
	hac.Fn937CB7();
	hb8.Fn937CE0();
	hc4.Fn93828C();
}
#pragma code_seg()
