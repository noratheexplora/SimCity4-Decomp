// flags: o1
// MATCH 00933BA6: orig 81 B, ours 81 B; byte-identical
// MATCH 00939623: orig 72 B, ours 72 B; byte-identical
// MATCH 00939690: orig 72 B, ours 72 B; byte-identical
// MATCH 009396D8: orig 55 B, ours 55 B; byte-identical
// NM 00939750: orig 66 B, ours 66 B; store order of vptrs/zero
// MATCH 009446E4: orig 38 B, ours 38 B; byte-identical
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

struct cF99LogIfD5
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12();
	virtual const char *GetLevelName(int level);   // slot 13
};


struct cPropMapImplD5
{
	cPropMapImplD5();   // 0x00939237
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	char pad[0x14];
};
struct cIKeyed2D5
{
	virtual void k0();
};
struct Triple { uint32_t a, b, c; };

struct cPropMapKeyed3A : public cPropMapImplD5, public cIKeyed2D5
{
	cPropMapKeyed3A(const Triple *t);
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void k0();
	uint32_t x, y, z;
};

struct TripleZD38 { uint32_t a, b, c; TripleZD38() : a(0), b(0), c(0) {} };
struct cPropMapKeyed3B : public cPropMapImplD5, public cIKeyed2D5
{
	cPropMapKeyed3B(const Triple *t);
	virtual void p0();
	virtual void p1();
	virtual void p2();
	virtual void p3();
	virtual void k0();
	TripleZD38 v;
};


#pragma code_seg(".text$00939750")
cPropMapKeyed3B::cPropMapKeyed3B(const Triple *t)
{
	v.a = t->a;
	v.b = t->b;
	v.c = t->c;
}

struct cPropDescBaseD5
{
	cPropDescBaseD5();   // 0x009385D6
	virtual void d0();
	virtual void d1();
	virtual void d2();
	char pad0[4];
	cRZString name;   // +8
	uint32_t id;   // +0x1c
};

struct cPropDesc2D : public cPropDescBaseD5
{
	cPropDesc2D();
	virtual void d0();
	virtual ~cPropDesc2D();
};

struct cPropDesc3D : public cPropDescBaseD5
{
	cPropDesc3D();
	virtual void d0();
};



struct cChildVecD5
{
	uint32_t a, b, c, d;
	struct cOwnerD5 *owner;   // +0x10
	void Destroy();
};
struct cOwnerD5
{
	virtual void o0();
	virtual void o1();
	virtual void Release();   // slot 2
	virtual void o3();
	virtual void Free(uint32_t p);   // slot 4
};

#pragma code_seg()
